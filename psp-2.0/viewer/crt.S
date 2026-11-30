.set noreorder
.section .text.start,"ax",@progbits
.globl _start
_start:
  jal main
  nop
1: b 1b
  nop
.section .rodata.sceModuleInfo,"a",@progbits
.balign 16
.short 0
.byte 0,1
.asciz "TorkDiagnostic"
.space 32-4-15
.word 0,0,0,__stub_start,__stub_end
