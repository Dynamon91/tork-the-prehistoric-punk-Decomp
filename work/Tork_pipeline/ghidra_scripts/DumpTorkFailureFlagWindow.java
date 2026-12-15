// Dump code around the one otherwise-unmapped read of archive-manager +0x2840.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class DumpTorkFailureFlagWindow extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: DumpTorkFailureFlagWindow.java <output-file>");
            return;
        }
        File output = new File(args[0]);
        File parent = output.getParentFile();
        if (parent != null) {
            parent.mkdirs();
        }
        try (PrintWriter writer = new PrintWriter(new FileWriter(output))) {
            Address start = toAddr(0x49600);
            Address end = toAddr(0x49720);
            for (Instruction instruction : currentProgram.getListing().getInstructions(start, true)) {
                if (instruction.getAddress().compareTo(end) > 0) {
                    break;
                }
                Function function = currentProgram.getFunctionManager()
                        .getFunctionContaining(instruction.getAddress());
                writer.printf("%s  %-12s  %s%n", instruction.getAddress(),
                        function == null ? "<none>" : function.getEntryPoint(), instruction);
            }
            writer.println();
            writer.println("References to 0x00049650:");
            ReferenceIterator references = currentProgram.getReferenceManager()
                    .getReferencesTo(toAddr(0x49650));
            while (references.hasNext()) {
                Reference reference = references.next();
                Function function = currentProgram.getFunctionManager()
                        .getFunctionContaining(reference.getFromAddress());
                writer.println(reference + " in "
                        + (function == null ? "<no-function>" : function.getEntryPoint()));
            }
        }
        println("Wrote failure-flag instruction window to " + output.getAbsolutePath());
    }
}
