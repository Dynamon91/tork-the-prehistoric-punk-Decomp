// Export the queue/timer routines seen on the guest stack at the boot watchdog.
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class DecompileTorkStartupWait extends GhidraScript {

    private static final long[] TARGETS = {
        0x00011170L, 0x000117A0L,
        0x0005D635L, // asynchronous archive-read completion path seen at runtime
        0x0013DBB4L, // XDK thread-notification routine containing 0x0013DBF0
        0x0012C134L  // kernel/IO callback boundary on that worker stack
    };

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: DecompileTorkStartupWait.java <output-file>");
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
            writer.println("Tork startup wait-path decompilation");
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
