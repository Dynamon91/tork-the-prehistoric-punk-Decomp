import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceManager;
import ghidra.program.model.symbol.ReferenceIterator;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.LinkedHashMap;
import java.util.Map;

public class TraceTorkResourceDispatch extends GhidraScript {
    private void dumpReferences(PrintWriter out, DecompInterface decompiler,
            long value, String label) {
        Address target = toAddr(value);
        ReferenceManager refs = currentProgram.getReferenceManager();
        FunctionManagerShim functions = new FunctionManagerShim();
        Map<String, Function> callers = new LinkedHashMap<>();
        out.println("\n== References to " + label + " @ " + target + " ==");
        ReferenceIterator iterator = refs.getReferencesTo(target);
        while (iterator.hasNext()) {
            Reference reference = iterator.next();
            Address from = reference.getFromAddress();
            Function caller = functions.containing(from);
            out.println(reference.getReferenceType() + " from " + from + " in "
                    + (caller == null ? "<no function>" : caller.getName() + " @ "
                    + caller.getEntryPoint()));
            if (caller != null) {
                callers.put(caller.getEntryPoint().toString(), caller);
            }
        }
        for (Function caller : callers.values()) {
            DecompileResults result = decompiler.decompileFunction(caller, 60, monitor);
            if (result != null && result.decompileCompleted()
                    && result.getDecompiledFunction() != null) {
                out.println("\n/* Function: " + caller.getName() + " @ "
                        + caller.getEntryPoint() + " */");
                out.println(result.getDecompiledFunction().getC());
            }
        }
    }

    private class FunctionManagerShim {
        Function containing(Address address) {
            return currentProgram.getFunctionManager().getFunctionContaining(address);
        }
    }

    private void dumpCallSites(PrintWriter out, long value, String label) {
        Address target = toAddr(value);
        Listing listing = currentProgram.getListing();
        ReferenceIterator refs = currentProgram.getReferenceManager().getReferencesTo(target);
        out.println("\n== Call sites for " + label + " @ " + target + " ==");
        while (refs.hasNext()) {
            Reference reference = refs.next();
            Address callAddress = reference.getFromAddress();
            Instruction instruction = listing.getInstructionAt(callAddress);
            if (instruction == null) continue;
            Function caller = currentProgram.getFunctionManager().getFunctionContaining(callAddress);
            out.println("\n" + (caller == null ? "<no function>" : caller.getName() + " @ "
                    + caller.getEntryPoint()) + " calls from " + callAddress);
            Instruction[] previous = new Instruction[8];
            int count = 0;
            Instruction cursor = instruction;
            while (count < previous.length && cursor != null) {
                previous[count++] = cursor;
                cursor = listing.getInstructionBefore(cursor.getAddress());
            }
            for (int i = count - 1; i >= 0; --i) out.println(previous[i]);
        }
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: TraceTorkResourceDispatch.java <output-file>");
            return;
        }
        File output = new File(args[0]);
        File parent = output.getParentFile();
        if (parent != null) parent.mkdirs();

        DecompInterface decompiler = new DecompInterface();
        decompiler.openProgram(currentProgram);
        try (PrintWriter writer = new PrintWriter(new FileWriter(output))) {
            writer.println("Tork resource dispatch references");
            writer.println("Program: " + currentProgram.getName());
            Memory memory = currentProgram.getMemory();
            Address tableGlobal = toAddr(0x0022d4c8L);
            if (memory.contains(tableGlobal)) {
                writer.printf("DAT_0022d4c8 raw dword: 0x%08X%n", memory.getInt(tableGlobal));
            }
            dumpReferences(writer, decompiler, 0x0005bf70L, "handler hash lookup");
            dumpReferences(writer, decompiler, 0x0005ef70L, "selector resolver");
            dumpReferences(writer, decompiler, 0x0022d4c8L, "handler table global");
            dumpCallSites(writer, 0x000612c0L, "primary handler registration");
            dumpCallSites(writer, 0x00061310L, "secondary handler registration");

            writer.println("\n== Instructions referencing handler table global ==");
            Listing listing = currentProgram.getListing();
            ReferenceIterator refs = currentProgram.getReferenceManager()
                    .getReferencesTo(tableGlobal);
            while (refs.hasNext()) {
                Address from = refs.next().getFromAddress();
                Instruction instruction = listing.getInstructionAt(from);
                if (instruction != null) writer.println(instruction);
            }
        }
        finally {
            decompiler.dispose();
        }
        println("Wrote resource dispatch trace to " + output.getAbsolutePath());
    }
}
