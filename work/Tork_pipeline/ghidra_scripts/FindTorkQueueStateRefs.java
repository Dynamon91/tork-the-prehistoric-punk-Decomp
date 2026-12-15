// Find instructions using the archive manager's outstanding/error/retry offsets.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.scalar.Scalar;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class FindTorkQueueStateRefs extends GhidraScript {
    private static final long[] OFFSETS = { 0x2838L, 0x2840L, 0x2841L };

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: FindTorkQueueStateRefs.java <output-file>");
            return;
        }

        File output = new File(args[0]);
        File parent = output.getParentFile();
        if (parent != null) {
            parent.mkdirs();
        }

        int matches = 0;
        try (PrintWriter writer = new PrintWriter(new FileWriter(output))) {
            writer.println("address,function,offset,instruction");
            for (Instruction instruction : currentProgram.getListing().getInstructions(true)) {
                for (int operand = 0; operand < instruction.getNumOperands(); operand++) {
                    for (Object object : instruction.getOpObjects(operand)) {
                        if (!(object instanceof Scalar)) {
                            continue;
                        }
                        long value = ((Scalar) object).getUnsignedValue();
                        for (long offset : OFFSETS) {
                            if (value == offset) {
                                Function function = currentProgram.getFunctionManager()
                                        .getFunctionContaining(instruction.getAddress());
                                writer.printf("%s,%s,0x%X,%s%n",
                                        instruction.getAddress(),
                                        function == null ? "<no-function>" : function.getEntryPoint(),
                                        offset,
                                        instruction.toString().replace(',', ';'));
                                matches++;
                            }
                        }
                    }
                }
            }
        }
        println("Wrote " + matches + " queue-state offset references to "
                + output.getAbsolutePath());
    }
}
