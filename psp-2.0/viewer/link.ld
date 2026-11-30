ENTRY(_start)
PHDRS { load PT_LOAD FLAGS(7); }
SECTIONS {
 . = 0x08804000;
 .text : { *(.text.start) *(.text .text.*) *(.sceStub.text) } :load
 .lib.stub : { __stub_start = .; KEEP(*(.lib.stub)); __stub_end = .; } :load
 .rodata.sceModuleInfo : { KEEP(*(.rodata.sceModuleInfo)) } :load
 .rodata : { *(.rodata .rodata.*) } :load
 .data : { *(.data .data.*) *(.sdata .sdata.*) *(.got) } :load
 .bss : { *(.bss .bss.*) *(.sbss .sbss.*) *(COMMON) } :load
 /DISCARD/ : { *(.MIPS.abiflags) *(.reginfo) *(.pdr) *(.comment) *(.note*) }
}
