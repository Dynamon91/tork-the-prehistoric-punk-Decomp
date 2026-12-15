import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.listing.Listing;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class ExportTorkListing extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: ExportTorkListing.java <output-file>");
            return;
        }
        File output = new File(args[0]);
        File parent = output.getParentFile();
        if (parent != null) parent.mkdirs();
        Listing listing = currentProgram.getListing();
        long[][] ranges = {
            {0x0005AE80L, 0x0005AF50L},
            {0x0005C450L, 0x0005C4B0L},
            {0x000612C0L, 0x00061360L},
            {0x000DC4A0L, 0x000DC5D0L},
            {0x0010F730L, 0x0010F8A0L},
            {0x000112C0L, 0x00011360L},
            {0x00118930L, 0x001189E0L},
            {0x00119300L, 0x00119380L},
            {0x00011B20L, 0x00011C20L},
            {0x00060B10L, 0x00060B80L},
            {0x0001BB50L, 0x0001BCC0L},
            {0x0001C400L, 0x0001C790L},
            {0x0001C790L, 0x0001C850L},
            {0x000932D0L, 0x00093550L},
            {0x00093B00L, 0x00093D70L},
            {0x0001C850L, 0x0001C900L},
            {0x0001D120L, 0x0001D2A0L}
        };
        try (PrintWriter writer = new PrintWriter(new FileWriter(output))) {
            for (long[] range : ranges) {
                Address start = toAddr(range[0]);
                Address end = toAddr(range[1]);
                writer.printf("\n; Range %08X-%08X%n", range[0], range[1]);
                InstructionIterator instructions = listing.getInstructions(
                        new AddressSet(start, end), true);
                while (instructions.hasNext()) {
                    Instruction instruction = instructions.next();
                    writer.printf("%08X: %s%n", instruction.getAddress().getOffset(),
                            instruction.toString());
                }
            }
        }
        println("Wrote listing to " + output.getAbsolutePath());
    }
}
