 .set noreorder
.section .rodata.names,"a",@progbits
.balign 4
name0: .asciz "sceDisplay"
.section .lib.stub,"a",@progbits
.word name0,0x40090000,196613,nid0,fn0
.section .rodata.nids,"a",@progbits
.balign 4
nid0:
.word 0x0e20f177
.word 0x289d82fe
.word 0x984c27e7
.section .sceStub.text,"ax",@progbits
.balign 4
fn0:
.globl sceDisplaySetMode
sceDisplaySetMode: jr $ra
 nop
.globl sceDisplaySetFrameBuf
sceDisplaySetFrameBuf: jr $ra
 nop
.globl sceDisplayWaitVblankStart
sceDisplayWaitVblankStart: jr $ra
 nop
.section .rodata.names,"a",@progbits
.balign 4
name1: .asciz "IoFileMgrForUser"
.section .lib.stub,"a",@progbits
.word name1,0x40090000,327685,nid1,fn1
.section .rodata.nids,"a",@progbits
.balign 4
nid1:
.word 0x109f50bc
.word 0x6a638d83
.word 0x810c4bc3
.word 0x68963324
.word 0x42ec03ac
.section .sceStub.text,"ax",@progbits
.balign 4
fn1:
.globl sceIoOpen
sceIoOpen: jr $ra
 nop
.globl sceIoRead
sceIoRead: jr $ra
 nop
.globl sceIoClose
sceIoClose: jr $ra
 nop
.globl sceIoLseek32
sceIoLseek32: jr $ra
 nop
.globl sceIoWrite
sceIoWrite: jr $ra
 nop
.section .rodata.names,"a",@progbits
.balign 4
name2: .asciz "ThreadManForUser"
.section .lib.stub,"a",@progbits
.word name2,0x40090000,131077,nid2,fn2
.section .rodata.nids,"a",@progbits
.balign 4
nid2:
.word 0xceadeb47
.word 0x369ed59d
.section .sceStub.text,"ax",@progbits
.balign 4
fn2:
.globl sceKernelDelayThread
sceKernelDelayThread: jr $ra
 nop
.globl sceKernelGetSystemTimeLow
sceKernelGetSystemTimeLow: jr $ra
 nop
.section .rodata.names,"a",@progbits
.balign 4
name3: .asciz "sceCtrl"
.section .lib.stub,"a",@progbits
.word name3,0x40090000,65541,nid3,fn3
.section .rodata.nids,"a",@progbits
.balign 4
nid3: .word 0x3a622550
.section .sceStub.text,"ax",@progbits
.balign 4
fn3:
.globl sceCtrlPeekBufferPositive
sceCtrlPeekBufferPositive: jr $ra
 nop
.section .rodata.names,"a",@progbits
.balign 4
name4: .asciz "sceGe_user"
.section .lib.stub,"a",@progbits
.word name4,0x40090000,131077,nid4,fn4
.section .rodata.nids,"a",@progbits
.balign 4
nid4: .word 0xAB49E76A,0x03444EB4
.section .sceStub.text,"ax",@progbits
.balign 4
fn4:
.globl sceGeListEnQueue
sceGeListEnQueue: jr $ra
 nop
.globl sceGeListSync
sceGeListSync: jr $ra
 nop
.section .rodata.names,"a",@progbits
.balign 4
name5: .asciz "UtilsForUser"
.section .lib.stub,"a",@progbits
.word name5,0x40090000,65541,nid5,fn5
.section .rodata.nids,"a",@progbits
.balign 4
nid5: .word 0x79D1C3FA
.section .sceStub.text,"ax",@progbits
.balign 4
fn5:
.globl sceKernelDcacheWritebackAll
sceKernelDcacheWritebackAll: jr $ra
 nop
.section .rodata.names,"a",@progbits
.balign 4
name6: .asciz "sceAudio"
.section .lib.stub,"a",@progbits
.word name6,0x40090000,327685,nid6,fn6
.section .rodata.nids,"a",@progbits
.balign 4
nid6: .word 0x5EC81C55,0x136CAF51,0x6FC46853,0x8C1009B2,0xE9D97901
.section .sceStub.text,"ax",@progbits
.balign 4
fn6:
.globl sceAudioChReserve
sceAudioChReserve: jr $ra
 nop
.globl sceAudioOutputBlocking
sceAudioOutputBlocking: jr $ra
 nop
.globl sceAudioChRelease
sceAudioChRelease: jr $ra
 nop

.globl sceAudioOutput
sceAudioOutput: jr $ra
 nop
.globl sceAudioGetChannelRestLen
sceAudioGetChannelRestLen: jr $ra
 nop
