Unsupported instructions in the XBE .text section
Six instructions before and after each reported site.

== 00086F8C: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=EF 6E 08 00 FE 6E 08 00 0D 6F 08 00 

== 00086F8D: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=6E 08 00 FE 6E 08 00 0D 6F 08 00 1C 

== 000870A8: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=62 70 08 00 71 70 08 00 8B 0D 4C 71 

== 000B5290: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=CD 51 0B 00 DC 51 0B 00 EB 51 0B 00 

== 000B52A8: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=FA 51 0B 00 41 52 0B 00 BE 51 0B 00 

== 000E0ED4: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=27 0E 0E 00 3C 0E 0E 00 73 0E 0E 00 

== 0010F3C9: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=E4 10 00 1E E5 10 00 44 E5 10 00 7D 

== 0010F3CD: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=E5 10 00 44 E5 10 00 7D E5 10 00 A4 

== 0010F3D9: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=E5 10 00 E2 E5 10 00 6A E6 10 00 D1 

== 0010F3DD: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=E5 10 00 6A E6 10 00 D1 E6 10 00 65 

== 0010F3E8: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=65 E7 10 00 FF E7 10 00 6F E8 10 00 

== 0010F3ED: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=E7 10 00 6F E8 10 00 94 E8 10 00 BB 

== 0010F408: <no instruction> in <no function> ==
Block: .text; executable=true; bytes=F2 E9 10 00 1F EA 10 00 69 EA 10 00 

== 0012C097: CLI in FUN_0012bff8 @ 0012bff8 ==
0012C088: MOV EDI,dword ptr [0x002060f8]
0012C08E: PUSH 0x4
0012C090: PUSH 0x4
0012C092: PUSH ESI
0012C093: MOV EBX,EAX
0012C095: CALL EDI
0012C097: CLI  <unsupported site>
0012C098: MOV dword ptr [ESI],0x28c5048d
0012C09E: STI
0012C09F: PUSH EBX
0012C0A0: PUSH 0x4
0012C0A2: PUSH ESI
0012C0A3: CALL EDI

== 0012C09E: STI in FUN_0012bff8 @ 0012bff8 ==
0012C090: PUSH 0x4
0012C092: PUSH ESI
0012C093: MOV EBX,EAX
0012C095: CALL EDI
0012C097: CLI
0012C098: MOV dword ptr [ESI],0x28c5048d
0012C09E: STI  <unsupported site>
0012C09F: PUSH EBX
0012C0A0: PUSH 0x4
0012C0A2: PUSH ESI
0012C0A3: CALL EDI
0012C0A5: POP EDI
0012C0A6: POP EBX

== 0013313C: SGDT dword ptr [ESP + 0x6] in FUN_00133134 @ 00133134 ==
00133127: PUSH ECX
00133128: PUSH EAX
00133129: CALL 0x00133134
0013312E: RET 0x4
00133134: MOV ECX,dword ptr [ESP + 0x4]
00133138: MOV EDX,dword ptr [ESP + 0x8]
0013313C: SGDT dword ptr [ESP + 0x6]  <unsupported site>
00133141: MOV EAX,dword ptr [ESP + 0x8]
00133145: CLI
00133146: XCHG dword ptr [EAX + 0x8],ECX
00133149: XCHG dword ptr [EAX + 0xc],EDX
0013314C: STI
0013314D: JMPF 0x8:0x133154

== 00133145: CLI in FUN_00133134 @ 00133134 ==
00133129: CALL 0x00133134
0013312E: RET 0x4
00133134: MOV ECX,dword ptr [ESP + 0x4]
00133138: MOV EDX,dword ptr [ESP + 0x8]
0013313C: SGDT dword ptr [ESP + 0x6]
00133141: MOV EAX,dword ptr [ESP + 0x8]
00133145: CLI  <unsupported site>
00133146: XCHG dword ptr [EAX + 0x8],ECX
00133149: XCHG dword ptr [EAX + 0xc],EDX
0013314C: STI
0013314D: JMPF 0x8:0x133154
00133154: MOV EAX,ECX
00133156: RET 0x8

== 0013314C: STI in FUN_00133134 @ 00133134 ==
00133138: MOV EDX,dword ptr [ESP + 0x8]
0013313C: SGDT dword ptr [ESP + 0x6]
00133141: MOV EAX,dword ptr [ESP + 0x8]
00133145: CLI
00133146: XCHG dword ptr [EAX + 0x8],ECX
00133149: XCHG dword ptr [EAX + 0xc],EDX
0013314C: STI  <unsupported site>
0013314D: JMPF 0x8:0x133154
00133154: MOV EAX,ECX
00133156: RET 0x8
00133159: PUSH EBP
0013315A: MOV EBP,ESP
0013315C: SUB ESP,0x40

== 0013314D: JMPF 0x8:0x133154 in FUN_00133134 @ 00133134 ==
0013313C: SGDT dword ptr [ESP + 0x6]
00133141: MOV EAX,dword ptr [ESP + 0x8]
00133145: CLI
00133146: XCHG dword ptr [EAX + 0x8],ECX
00133149: XCHG dword ptr [EAX + 0xc],EDX
0013314C: STI
0013314D: JMPF 0x8:0x133154  <unsupported site>
00133154: MOV EAX,ECX
00133156: RET 0x8
00133159: PUSH EBP
0013315A: MOV EBP,ESP
0013315C: SUB ESP,0x40
0013315F: CMP dword ptr [EBP + 0xc],0x40
