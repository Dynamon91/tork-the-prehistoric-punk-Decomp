// Inspect the data reference to BIG_HasArchiveError and nearby table entries.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class InspectTorkErrorGetterTable extends GhidraScript {
    private void writeReferences(PrintWriter writer, long target) {
        Address address = toAddr(target);
        ReferenceIterator references = currentProgram.getReferenceManager()
                .getReferencesTo(address);
        writer.println("References to " + address + ":");
        while (references.hasNext()) {
            Reference reference = references.next();
            Function function = currentProgram.getFunctionManager()
                    .getFunctionContaining(reference.getFromAddress());
            writer.println(reference + " sourceFunction="
                    + (function == null ? "<none>" : function.getEntryPoint()));
        }
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: InspectTorkErrorGetterTable.java <output-file>");
            return;
        }
        File output = new File(args[0]);
        File parent = output.getParentFile();
        if (parent != null) {
            parent.mkdirs();
        }
        try (PrintWriter writer = new PrintWriter(new FileWriter(output))) {
            Function getter = currentProgram.getFunctionManager().getFunctionAt(toAddr(0x49650));
            Function owner = currentProgram.getFunctionManager().getFunctionContaining(toAddr(0x1657c));
            writer.println("Getter function: " + getter);
            writer.println("Owner at reference site 0x1657c: " + owner);
            Data data = currentProgram.getListing().getDataContaining(toAddr(0x1657c));
            writer.println("Data containing site: " + data);
            writeReferences(writer, 0x49650);
            writer.println();
            writeReferences(writer, 0x1657c);
            writer.println();

            Address start = toAddr(0x16540);
            byte[] bytes = new byte[0x80];
            currentProgram.getMemory().getBytes(start, bytes);
            writer.println("Bytes 0x16540..0x165BF:");
            for (int i = 0; i < bytes.length; i += 16) {
                writer.printf("%08X:", 0x16540 + i);
                for (int j = 0; j < 16; j++) {
                    writer.printf(" %02X", bytes[i + j] & 0xff);
                }
                writer.println();
            }
            writer.println("Dwords:");
            for (int i = 0; i < bytes.length; i += 4) {
                long value = (bytes[i] & 0xffL)
                        | ((bytes[i + 1] & 0xffL) << 8)
                        | ((bytes[i + 2] & 0xffL) << 16)
                        | ((bytes[i + 3] & 0xffL) << 24);
                writer.printf("%08X: %08X%n", 0x16540 + i, value);
            }
        }
        println("Wrote getter-table inspection to " + output.getAbsolutePath());
    }
}
