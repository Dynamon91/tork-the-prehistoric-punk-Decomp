// Export Ghidra pseudocode for the BGL loader and .text instruction-gap functions.
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class DecompileTorkTargets extends GhidraScript {

    private static final long[] TARGETS = {
        0x000113D6L, // reference to /bgl D:\\TORK.bgl
        0x0001143FL, // second reference to /bgl D:\\TORK.bgl
        0x000116B7L, // third reference to /bgl D:\\TORK.bgl
        0x00012240L, // callback initializer containing the archive-error getter
        0x00011480L, // BGL startup/dispatch routine called after path setup
        0x000115B0L, // startup caller of the archive manager
        0x0005C1BBL, // reference to .big
        0x0005C6FBL, // second reference to .big
        0x0005A730L, // helper used by the archive manager
        0x00049500L, // neighboring handler in the 0x043A-0x043D callback table
        0x000495E0L, // handler for callback ID 0x043A
        0x00049600L, // handler for callback ID 0x043B
        0x00049640L, // handler for callback ID 0x0447
        0x00049650L, // archive-manager error-flag getter
        0x000485A0L, // helper used by callback ID 0x043A
        0x00048640L, // helper used by callback ID 0x0447
        0x0005ABA0L, // lookup helper used by callback ID 0x043B
        0x0005AE80L, // per-entry BGL record reader
        0x0005C8F0L, // archive table setup helper
        0x0005C7D0L, // utility-drive cleanup helper
        0x0005C470L, // file ordering comparator
        0x0005C4C0L, // archive initialization failure path
        0x0005CCF0L, // archive-entry open/read path
        0x0005F310L, // caller/entry helper for archive reads
        0x0005F1F0L, // asynchronous read completion callback
        0x0005F620L, // alternate BIG table load path
        0x0005EF70L, // selector-to-entry resolution path
        0x0005BF70L, // archive cache helper
        0x000612C0L, // register a typed resource decoder
        0x00061310L, // register a second resource-decoder form
        0x0005D0C0L, // request an archive resource by selector
        0x0005D660L, // submit a queued archive read
        0x0005D810L, // process an archive read request
        0x0005F120L, // generic archive-read completion callback
        0x0005F490L, // resource-read completion callback
        0x0005F840L, // resource-read completion callback
        0x0005BB10L, // insert/update a queued archive operation
        0x000601D0L, // update the sorted archive-operation queue
        0x00076D60L, // dispatch an archive stream job
        0x00076E10L, // dispatch a selector-backed archive read
        0x00077250L, // alternate selector-backed archive-read caller
        0x0007F280L, // additional selector-backed archive-read caller
        0x000775B0L, // background archive stream worker
        0x000777A0L, // background archive read worker
        0x00078760L, // allocate the resource-handler hash table
        0x00060B10L, // initialize archive and resource-handler state
        0x00082200L, // register gameplay resource decoders
        0x0011FB20L, // highest-volume type 0x1C2F resource decoder
        0x000BBB30L, // high-volume type 0x1E4F resource decoder
        0x0001C850L, // high-volume type 0x0536 resource decoder
        0x000DD990L, // object factory used by type 0x1C2F
        0x000DEA30L, // object flag/state update used by type 0x1C2F
        0x000DFC60L, // object initialization used by type 0x1C2F
        0x0001C8F0L, // archive-stream byte-copy helper used by type 0x1C2F
        0x0001D120L, // linked-object resolver used by type 0x0536
        0x0009BCF0L, // object resolver used by type 0x1E4F
        0x0009BE40L, // nested-reference request helper used by type 0x1E4F
        0x00093B00L, // type 0x1C2F object registration/update path
        0x000DC4A0L, // BIG type 0x5DF2 resource decoder
        0x0010F8E0L, // BIG type 0x48A3 resource decoder
        0x0005DDC0L, // shared asynchronous asset read helper
        0x0010F650L, // type 0x48A3 read completion
        0x0010F730L, // type 0x48A3 second-stage read completion
        0x0010D1C0L, // initialize the type 0x48A3 resource object
        0x000D94E0L, // type 0x5DF2 object factory
        0x0005BE60L, // archive cache helper
        0x00112C0L, // resource-request helper used by both observed handlers
        0x0005FC90L, // archive cleanup helper
        0x0005FCE0L, // archive cleanup path
        0x0005FE30L, // low-level archive data reader
        0x0005CC10L, // archive cache eviction helper
        0x00063110L, // BIG header decoder
        0x00063A40L, // BIG directory setup helper
        0x00063A90L, // BIG directory completion helper
        0x000633E0L, // BIG directory index builder
        0x00063490L, // BIG directory lookup helper
        0x00063910L, // BIG entry lookup helper
        0x0012D2C2L, // file-open wrapper used by the archive manager
        0x00133712L, // utility-drive file helper
        0x0013391BL, // utility-drive file helper
        0x0013FA63L, // utility-drive enumeration start
        0x0013FB70L, // utility-drive enumeration next
        0x00134970L, // CRT _sprintf helper used near BGL string handling
        0x00134A86L, // string-format helper used near BGL string handling
        0x00086EC0L,
        0x00086FC0L,
        0x000B5030L,
        0x000E0D80L,
        0x0010DAC0L,
        0x0012BFF8L,
        0x001C4010L, // XDK D3DDevice_EndPushBuffer symbol address
        0x001C9310L, // XDK D3DDevice_Swap_0 symbol address
        0x00133134L,
        0x0001B410L, // primary nested resource type 0x3485 used by 0x1C2F context slots
        0x0001CAF0L, // primary nested resource type 0x5925 used by 0x1C2F table slots
        0x00121E40L, // resource type 0x6832 used by five exceptional table selectors
        0x00121760L, // resource type 0x69EE used by children of those vectors
        0x0005EDD0L, // archive resource completion/cache resolver
        0x000D8690L, // type dispatch path for cached and streaming resources
        0x000DC690L, // registered 0x1DEC resource decoder
        0x000DC9F0L, // registered 0x5DE3 resource decoder
        0x000E9C30L, // vector/list initializer used by type 0x6832
        0x000A6FC0L, // registered decoder for resource type 0x50E1
        0x00094BA0L, // registered decoder for resource type 0x5B03
        0x00076F40L, // registered decoder for resource type 0x5C36
        0x00120E00L, // registered decoder for resource type 0x5C39
        0x000DC830L, // registered decoder for resource type 0x5C2C
        0x000A7B20L, // mip-row size helper used by type 0x50E1
        0x00087330L, // texture pitch/format helper used by type 0x50E1
        0x00084980L, // texture resource descriptor helper
        0x000A72C0L, // special type 0x50E1 resource path
        0x001BA850L, // texture-level preparation helper
        0x000244C0L, // scalar conversion helper used for texture upload
        0x001DAA47L, // XGSwizzleRect implementation called by type 0x50E1
        0x001D9ABEL, // XGRPH texture-resource helper used by type 0x50E1
        0x000AE4E0L, // helper used while constructing a texture resource
        0x0008AE70L, // helper used while constructing a texture resource
        0x00073A30L, // shared allocation helper
        0x00083800L, // helper used by the type 0x5B03 decoder
        0x001B7A20L, // helper called by the type 0x50E1 decoder
        0x000BD2C0L, // registered decoder for resource type 0x3434
        0x000BCF40L, // type 0x3434 object constructor
        0x000BCDE0L, // type 0x3434 field helper
        0x000BDEC0L, // type 0x3434 field helper
        0x000D7270L, // optional type 0x3434 subobject parser
        0x000D1310L, // repeated type 0x3434 component parser
        0x000760E0L, // repeated type 0x3434 field parser
        0x000A83A0L, // registered decoder for resource type 0x5313
        0x00075DD0L, // tagged-field dispatcher used by type 0x3434
        0x00076250L, // tagged-field parser used by type 0x3434
        0x00076340L, // tagged-field parser used by type 0x3434
        0x00066140L, // tagged-field parser used by type 0x3434
        0x000D7200L, // optional type 0x3434 subobject initializer
        0x000BDE40L, // type 0x3434 field-table setup
        0x000BDD10L, // type 0x3434 field-table setup
        0x000BDC30L, // type 0x3434 field-table setup
        0x0007FED0L, // vertex-stream binding helper called by render paths
        0x00082170L, // short vertex-stream binding helper
        0x00083190L, // indexed-vertex draw helper
        0x000832F0L, // user-memory vertex draw helper
        0x0008CD20L, // vertex draw wrapper
        0x0008CD50L, // indexed vertex-state draw wrapper
        0x0008CD80L, // indexed vertex draw wrapper
        0x00080430L, // cached stream-state update and draw path
        0x00081460L, // custom resource stream binding path
        0x00083240L, // vertex-state draw helper
        0x000AE7D0L, // render path that flushes cached stream bindings
        0x0007FF80L, // stream-state helper
        0x00080160L, // stream-state helper
        0x000801F0L, // stream-state helper
        0x00080260L, // stream-state helper
        0x0007FE80L, // alternate per-stream queue helper; direct caller not yet identified
        0x000830E0L, // vertex-stream cache helper
        0x00084F80L, // render-resource helper
        0x00084FF0L, // render-resource helper
        0x000A3D30L, // render-resource helper
        0x000A69F0L, // render-resource helper
        0x000AACA0L, // render-resource helper
        0x000AD160L, // render-resource helper
        0x000AD350L, // caller that populates vertex-stream state
        0x000C6F30L, // higher-level renderer that selects stream resources
        0x000C7750L  // related higher-level renderer
    };

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: DecompileTorkTargets.java <output-file>");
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
            writer.println("Tork focused Ghidra decompilation");
            writer.println("Program: " + currentProgram.getName());
            writer.println("Image base: " + currentProgram.getImageBase());

            for (long value : TARGETS) {
                Address address = toAddr(value);
                Function function = currentProgram.getFunctionManager().getFunctionAt(address);
                if (function == null) {
                    function = currentProgram.getFunctionManager().getFunctionContaining(address);
                }
                if (function == null && value == 0x0005F310L) {
                    function = createFunction(address, "BIG_ReadCompletion");
                }
                if (function == null && value == 0x0007FE80L) {
                    // This function is present in the extracted .text disassembly,
                    // but Ghidra's existing listing leaves its entry undefined.
                    disassemble(address);
                    function = createFunction(address, "FUN_0007FE80");
                }
                if (function == null && value == 0x00049650L) {
                    function = createFunction(address, "BIG_HasArchiveError");
                }
                if (function == null && value == 0x00049500L) {
                    function = createFunction(address, "FUN_00049500");
                }
                if (function == null && value == 0x000495E0L) {
                    function = createFunction(address, "FUN_000495E0");
                }
                if (function == null && value == 0x00049600L) {
                    function = createFunction(address, "FUN_00049600");
                }
                if (function == null && value == 0x00049640L) {
                    function = createFunction(address, "FUN_00049640");
                }
                if (function == null && value == 0x000485A0L) {
                    function = createFunction(address, "FUN_000485A0");
                }
                if (function == null && value == 0x00048640L) {
                    function = createFunction(address, "FUN_00048640");
                }
                if (function == null && value == 0x00112C0L) {
                    function = createFunction(address, "BIG_RequestResource");
                }
                if (function == null && value == 0x0011FB20L) {
                    function = createFunction(address, "BIG_Type1C2FDecoder");
                }
                if (function == null && value == 0x001C4010L) {
                    function = createFunction(address, "XDK_D3DDevice_EndPushBuffer");
                }
                if (function == null && value == 0x001C9310L) {
                    function = createFunction(address, "XDK_D3DDevice_Swap_0");
                }
                if (function == null && value == 0x0001C850L) {
                    function = createFunction(address, "BIG_Type0536Decoder");
                }
                if (function == null && value == 0x0005F620L) {
                    function = createFunction(address, "BIG_LoadDirectoryAsync");
                }
                if (function == null && value == 0x0005F120L) {
                    function = createFunction(address, "BIG_AsyncCompletion5F120");
                }
                if (function == null && value == 0x0005F490L) {
                    function = createFunction(address, "BIG_AsyncCompletion5F490");
                }
                if (function == null && value == 0x0005F840L) {
                    function = createFunction(address, "BIG_AsyncCompletion5F840");
                }
                if (function == null && value == 0x0005EF70L) {
                    function = createFunction(address, "BIG_ResolveSelector");
                }
                if (function == null && value == 0x00063490L) {
                    function = createFunction(address, "BIG_FindDirectoryEntry");
                }
                if (function == null && value == 0x000DC4A0L) {
                    function = createFunction(address, "BIG_Type5DF2Decoder");
                }
                if (function == null && value == 0x0010F650L) {
                    function = createFunction(address, "BIG_Type48A3ReadCompletion");
                }
                if (function == null && value == 0x0010F730L) {
                    function = createFunction(address, "BIG_Type48A3DataCompletion");
                }
                if (function == null && value == 0x0001B410L) {
                    function = createFunction(address, "FUN_0001B410");
                }
                if (function == null && value == 0x0001CAF0L) {
                    function = createFunction(address, "FUN_0001CAF0");
                }
                if (function == null && value == 0x00121E40L) {
                    function = createFunction(address, "FUN_00121E40");
                }
                if (function == null && value == 0x00121760L) {
                    function = createFunction(address, "FUN_00121760");
                }
                if (function == null && value == 0x0005EDD0L) {
                    function = createFunction(address, "BIG_CompleteOrResolveResource");
                }
                if (function == null && value == 0x000DC690L) {
                    function = createFunction(address, "BIG_Type1DECDecoder");
                }
                if (function == null && value == 0x000DC9F0L) {
                    function = createFunction(address, "BIG_Type5DE3Decoder");
                }
                if (function == null && value == 0x000E9C30L) {
                    function = createFunction(address, "FUN_000E9C30");
                }
                if (function == null && value == 0x0009BE40L) {
                    function = createFunction(address, "FUN_0009BE40");
                }
                if (function == null && value == 0x000A6FC0L) {
                    function = createFunction(address, "BIG_Type50E1Decoder");
                }
                if (function == null && value == 0x00094BA0L) {
                    function = createFunction(address, "BIG_Type5B03Decoder");
                }
                if (function == null && value == 0x00076F40L) {
                    function = createFunction(address, "BIG_Type5C36Decoder");
                }
                if (function == null && value == 0x00120E00L) {
                    function = createFunction(address, "BIG_Type5C39Decoder");
                }
                if (function == null && value == 0x000DC830L) {
                    function = createFunction(address, "BIG_Type5C2CDecoder");
                }
                if (function == null && value == 0x000A7B20L) {
                    function = createFunction(address, "FUN_000A7B20");
                }
                if (function == null && value == 0x00087330L) {
                    function = createFunction(address, "FUN_00087330");
                }
                if (function == null && value == 0x00084980L) {
                    function = createFunction(address, "FUN_00084980");
                }
                if (function == null && value == 0x000A72C0L) {
                    function = createFunction(address, "FUN_000A72C0");
                }
                if (function == null && value == 0x001BA850L) {
                    function = createFunction(address, "FUN_001BA850");
                }
                if (function == null && value == 0x000244C0L) {
                    function = createFunction(address, "FUN_000244C0");
                }
                if (function == null && value == 0x001D9ABEL) {
                    function = createFunction(address, "FUN_001D9ABE");
                }
                if (function == null && value == 0x000AE4E0L) {
                    function = createFunction(address, "FUN_000AE4E0");
                }
                if (function == null && value == 0x0008AE70L) {
                    function = createFunction(address, "FUN_0008AE70");
                }
                if (function == null && value == 0x00073A30L) {
                    function = createFunction(address, "FUN_00073A30");
                }
                if (function == null && value == 0x00083800L) {
                    function = createFunction(address, "FUN_00083800");
                }
                if (function == null && value == 0x001B7A20L) {
                    function = createFunction(address, "FUN_001B7A20");
                }
                if (function == null && value == 0x000BD2C0L) {
                    function = createFunction(address, "BIG_Type3434Decoder");
                }
                if (function == null && value == 0x000BCF40L) {
                    function = createFunction(address, "FUN_000BCF40");
                }
                if (function == null && value == 0x000BCDE0L) {
                    function = createFunction(address, "FUN_000BCDE0");
                }
                if (function == null && value == 0x000BDEC0L) {
                    function = createFunction(address, "FUN_000BDEC0");
                }
                if (function == null && value == 0x000D7270L) {
                    function = createFunction(address, "FUN_000D7270");
                }
                if (function == null && value == 0x000D1310L) {
                    function = createFunction(address, "FUN_000D1310");
                }
                if (function == null && value == 0x000760E0L) {
                    function = createFunction(address, "FUN_000760E0");
                }
                if (function == null && value == 0x000A83A0L) {
                    function = createFunction(address, "BIG_Type5313Decoder");
                }
                if (function == null && value == 0x00075DD0L) {
                    function = createFunction(address, "FUN_00075DD0");
                }
                if (function == null && value == 0x00076250L) {
                    function = createFunction(address, "FUN_00076250");
                }
                if (function == null && value == 0x00076340L) {
                    function = createFunction(address, "FUN_00076340");
                }
                if (function == null && value == 0x00066140L) {
                    function = createFunction(address, "FUN_00066140");
                }
                if (function == null && value == 0x000D7200L) {
                    function = createFunction(address, "FUN_000D7200");
                }
                if (function == null && value == 0x000BDE40L) {
                    function = createFunction(address, "FUN_000BDE40");
                }
                if (function == null && value == 0x000BDD10L) {
                    function = createFunction(address, "FUN_000BDD10");
                }
                if (function == null && value == 0x000BDC30L) {
                    function = createFunction(address, "FUN_000BDC30");
                }
                if (function == null && value == 0x00082170L) {
                    function = createFunction(address, "FUN_00082170");
                }
                if (function == null && value == 0x0008CD20L) {
                    function = createFunction(address, "FUN_0008CD20");
                }
                if (function == null && value == 0x0008CD50L) {
                    function = createFunction(address, "FUN_0008CD50");
                }
                if (function == null && value == 0x0008CD80L) {
                    function = createFunction(address, "FUN_0008CD80");
                }
                if (function == null && value == 0x00080430L) {
                    function = createFunction(address, "FUN_00080430");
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
