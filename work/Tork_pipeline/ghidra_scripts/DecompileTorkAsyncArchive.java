// Export the archive scheduler, queued-read setup, and completion callbacks.
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class DecompileTorkAsyncArchive extends GhidraScript {

    private static final long[] TARGETS = {
        0x0005BB10L, // asynchronous work-queue submission
        0x000601D0L, // publish/wake a queued work item
        0x000602A0L, // worker queue drain path
        0x0005CCF0L, // BIG file scheduler
        0x0005D0C0L, // selector resolver / async request setup
        0x0005D660L, // request route using 0x0005F120
        0x0005D810L, // caller-provided completion route
        0x000593D0L, // archive-manager worker vtable method (selected at runtime)
        0x00058AC0L, // worker queue/job selection helper
        0x00058C30L, // worker state helper
        0x00058C80L, // worker job completion helper
        0x000590B0L, // worker job executor
        0x00060620L, // sorted queue insertion helper
        0x000606F0L, // sorted queue insertion helper
        0x000607B0L, // queue slot helper
        0x0005F1F0L, // file read completion and retry bridge
        0x0005F120L, // async completion
        0x0005F310L, // retry/failure path
        0x0005F490L, // per-archive request state helper
        0x0005F840L, // async completion and selector resolve path
        0x0012A951L, // Xbox thread start routine passed to system-thread wrapper
        0x0012C541L  // XDK system-thread wrapper
    };

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: DecompileTorkAsyncArchive.java <output-file>");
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
            writer.println("Tork asynchronous archive path decompilation");
            writer.println("Program: " + currentProgram.getName());
            writer.println("Image base: " + currentProgram.getImageBase());

            for (long value : TARGETS) {
                Address address = toAddr(value);
                Function function = currentProgram.getFunctionManager().getFunctionAt(address);
                if (function == null) {
                    function = currentProgram.getFunctionManager().getFunctionContaining(address);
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
