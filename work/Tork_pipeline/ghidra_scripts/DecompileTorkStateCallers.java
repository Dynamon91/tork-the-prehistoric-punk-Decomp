// Compare the shared 0x38-byte state object's non-resource construction paths.
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class DecompileTorkStateCallers extends GhidraScript {

    private static final long[] TARGETS = {
        0x000261A0L, // small factory/update path using the shared state object
        0x000DB5A0L, // object registration/association helper
        0x000DD9E0L, // wrapper around the common state factory
        0x000DDA40L, // shared state copy/update helper
        0x0001BB50L, // allocate an extended 0x1C2F child-request context
        0x0001BBD0L, // clone/copy that request context and its table pointers
        0x0001C400L, // build the request context and set its table count
        0x0001C520L, // populate the request context and queue its lookup-table selectors
        0x0001C790L, // completion callback for context-owned selector requests
        0x0001C820L, // completion callback for lookup-table selector requests
        0x000932D0L, // flag-controlled state/context updater used before selector requests
        0x00093B00L, // 1C2F substate parser and selector requester
        0x000E8EB0L, // larger state-object construction path
        0x000E9030L, // state-object construction with matrix initialization
        0x000E9310L, // caller/helper around the shared factory
        0x000E93E0L  // minimal state-object factory
    };

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: DecompileTorkStateCallers.java <output-file>");
            return;
        }

        File output = new File(args[0]);
        File parent = output.getParentFile();
        if (parent != null) {
            parent.mkdirs();
        }

        DecompInterface decompiler = new DecompInterface();
        decompiler.openProgram(currentProgram);
        int completed = 0;
        try (PrintWriter writer = new PrintWriter(new FileWriter(output))) {
            writer.println("Tork shared-state caller decompilation");
            writer.println("Program: " + currentProgram.getName());
            writer.println("Image base: " + currentProgram.getImageBase());

            for (long value : TARGETS) {
                Address address = toAddr(value);
                Function function = currentProgram.getFunctionManager().getFunctionAt(address);
                if (function == null) {
                    function = currentProgram.getFunctionManager().getFunctionContaining(address);
                }
                if (function == null && value == 0x000261A0L) {
                    function = createFunction(address, "FUN_000261A0");
                }
                if (function == null && value == 0x000E93E0L) {
                    function = createFunction(address, "FUN_000E93E0");
                }
                if (function == null && value == 0x0001C400L) {
                    function = createFunction(address, "FUN_0001C400");
                }
                if (function == null && value == 0x0001C790L) {
                    function = createFunction(address, "FUN_0001C790");
                }
                if (function == null && value == 0x0001C820L) {
                    function = createFunction(address, "FUN_0001C820");
                }

                writer.println();
                writer.println("/* Requested address: " + address + " */");
                if (function == null) {
                    writer.println("/* No Ghidra function covers this address. */");
                    println("No function at or containing " + address);
                    continue;
                }

                writer.println("/* Function: " + function.getName() + " @ "
                        + function.getEntryPoint() + " */");
                DecompileResults result = decompiler.decompileFunction(function, 60, monitor);
                if (result != null && result.decompileCompleted()
                        && result.getDecompiledFunction() != null) {
                    writer.println(result.getDecompiledFunction().getC());
                    completed++;
                    println("Decompiled " + function.getName() + " @ "
                            + function.getEntryPoint());
                }
                else {
                    writer.println("/* Decompiler did not complete: "
                            + (result == null ? "no result" : result.getErrorMessage()) + " */");
                    println("Decompilation incomplete for " + function.getEntryPoint());
                }
            }
        }
        finally {
            decompiler.dispose();
        }
        println("Wrote " + completed + " decompilations to " + output.getAbsolutePath());
    }
}
