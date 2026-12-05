#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eefc50.h"

void sub_143eefc50(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13;

    if (a3 >= 8) {
        v1 = 0;
        do {
            v2 = v1 + 16;
            v3 = (uint32_t)v1 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v3,   &v4,   &v5);
            v6 = concat256_128(v4, v5);
            v7 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v6, v256(0x4038aa3b4038aa3b, 0x4038aa3b4038aa3b, 0x4038aa3b4038aa3b, 0x4038aa3b4038aa3b)), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v8 = v_ftosi_rne32x8(v_fadd32x8(v7, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
            v9 = v_fsub32x8(v7, v_sitof32x8(v8));
            v10 = v_fmul32x8(v_fmuladd32x8(v9, v_fmuladd32x8(v9, v_fmuladd32x8(v9, v_fmuladd32x8(v9, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v8, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
            v11 = v_fadd32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v10);
            v12 = concat256_128(rcpps(extract128_256(v11, 128)), rcpps(trunc128_256(v11)));
            v13 = v_select32x8(v_fcmp_ole32x8(v6, v256(0xc22a642cc22a642c, 0xc22a642cc22a642c, 0xc22a642cc22a642c, 0xc22a642cc22a642c)), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v_select32x8(v_fcmp_ole32x8(v256(0x422a642c422a642c, 0x422a642c422a642c, 0x422a642c422a642c, 0x422a642c422a642c), v6), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v12, v11, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v10))));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v3,   trunc128_256(v13),   extract128_256(v13, 128));
            v1 = v2;
        } while ((uint64_t)(a3 >> 3) << 4 != v1);
    }
    return;
}
