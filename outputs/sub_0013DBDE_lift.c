/**
 * sub_0013DBDE
 * Original: 0x0013DBDE - 0x0013DC08 (42 bytes, 15 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0013DBDE(void)
{
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;

loc_0013DBDE: ;
    _fa = (uint32_t)(MEM32(esp + 4)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(esp + 4), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0013DBF2; /* je: equal / zero */

loc_0013DBE5: ;
    eax = MEM32(0x2210B0);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0013DC05; /* je: equal / zero */

loc_0013DBEE: ;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x0013DBF0u); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013DBEEu); } /* indirect call */
    }

loc_0013DBF0: ;
    goto loc_0013DC05;

loc_0013DBF2: ;
    eax = MEM32(0x2210B4);
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0013DBFD; /* je: equal / zero */

loc_0013DBFB: ;
    { uint32_t _icall_esp = g_esp;
    { uint32_t _icall_target = eax; PUSH32(esp, 0x0013DBFDu); RECOMP_ICALL_SAFE_AT(_icall_target, _icall_esp, 0x0013DBFBu); } /* indirect call */
    }

loc_0013DBFD: ;
    PUSH32(esp, 0);
    PUSH32(esp, 0x0013DC04u); RECOMP_ABI_CALL_POP(0x0013AD00u, sub_0013AD00, 0u); /* call 0x0013AD00 */

loc_0013DC04: ;
    POP32(esp, ecx);

loc_0013DC05: ;
    esp += 8; return; /* ret 4 */

}

