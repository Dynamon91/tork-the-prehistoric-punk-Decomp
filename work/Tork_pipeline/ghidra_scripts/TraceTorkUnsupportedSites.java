import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class TraceTorkUnsupportedSites extends GhidraScript {
    private static final long[] SITES = {
        0x00086F8CL, 0x00086F8DL, 0x000870A8L,
        0x000B5290L, 0x000B52A8L, 0x000E0ED4L,
        0x0010F3C9L, 0x0010F3CDL, 0x0010F3D9L, 0x0010F3DDL,
        0x0010F3E8L, 0x0010F3EDL, 0x0010F408L,
        0x0012C097L, 0x0012C09EL,
        0x0013313CL, 0x00133145L, 0x0013314CL, 0x0013314DL
    };

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: TraceTorkUnsupportedSites.java <output-file>");
            return;
        }
        File output = new File(args[0]);
        File parent = output.getParentFile();
        if (parent != null) parent.mkdirs();
        Listing listing = currentProgram.getListing();
        Memory memory = currentProgram.getMemory();
        try (PrintWriter writer = new PrintWriter(new FileWriter(output))) {
            writer.println("Unsupported instructions in the XBE .text section");
            writer.println("Six instructions before and after each reported site.");
            for (long value : SITES) {
                Address address = toAddr(value);
                Instruction site = listing.getInstructionContaining(address);
                Function function = currentProgram.getFunctionManager().getFunctionContaining(address);
                writer.printf("\n== %08X: %s in %s ==%n", value,
                        site == null ? "<no instruction>" : site.toString(),
                        function == null ? "<no function>" : function.getName() + " @ "
                                + function.getEntryPoint());
                if (site == null) {
                    MemoryBlock block = memory.getBlock(address);
                    writer.printf("Block: %s; executable=%s; bytes=", block == null ? "<none>" : block.getName(),
                            block != null && block.isExecute());
                    for (int i = 0; i < 12; ++i) {
                        byte[] one = new byte[1];
                        try {
                            memory.getBytes(address.add(i), one);
                            writer.printf("%02X ", one[0] & 0xFF);
                        }
                        catch (Exception exception) {
                            writer.print("?? ");
                        }
                    }
                    writer.println();
                    if (block != null && block.isExecute()) {
                        disassemble(address);
                        site = listing.getInstructionContaining(address);
                    }
                    if (site == null) continue;
                }

                Instruction[] previous = new Instruction[6];
                int count = 0;
                Instruction cursor = site;
                while (count < previous.length) {
                    cursor = listing.getInstructionBefore(cursor.getAddress());
                    if (cursor == null) break;
                    previous[count++] = cursor;
                }
                for (int i = count - 1; i >= 0; --i) {
                    writer.printf("%08X: %s%n", previous[i].getAddress().getOffset(), previous[i]);
                }
                writer.printf("%08X: %s  <unsupported site>%n", site.getAddress().getOffset(), site);
                cursor = site;
                for (int i = 0; i < 6; ++i) {
                    cursor = listing.getInstructionAfter(cursor.getAddress());
                    if (cursor == null) break;
                    writer.printf("%08X: %s%n", cursor.getAddress().getOffset(), cursor);
                }
            }
        }
        println("Wrote unsupported-site context to " + output.getAbsolutePath());
    }
}
