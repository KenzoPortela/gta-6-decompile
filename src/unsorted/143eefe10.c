#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eefe10.h"

void sub_143eefe10(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    v256_t v18, v19, v20, v21, v22, v23, v24, v25, v26;

    if (a3 >= 8) {
        v1 = 0;
        do {
            v2 = (uint32_t)v1 & 0xfffffff0;
            v3 = a2 + v2;
            v4 = *(uint128_u *)v3;
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v4, v4, 1, 1, 1, 1, 4, 5, 6, 7),   &v5);
            __unknown("unlifted vcvtph2ps",   v4,   &v6);
            v7 = *(uint16_u *)(v3 + 4);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0),   &v8);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v4, v4, 3, 3, 3, 3, 4, 5, 6, 7),   &v9);
            v10 = *(uint16_u *)(v3 + 8);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0),   &v11);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v4, v4, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v12);
            v13 = *(uint16_u *)(v3 + 12);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0),   &v14);
            __unknown("unlifted vcvtph2ps",   v4,   &v15,   &v16);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v4, v4, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v17);
            v18 = concat256_128(v15, v16);
            v19 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v18, v256(0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b)), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v20 = v_ftosi_rne32x8(v_fadd32x8(v19, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
            v21 = v_fsub32x8(v19, v_sitof32x8(v20));
            v22 = v_fmul32x8(v_fmuladd32x8(v21, v_fmuladd32x8(v21, v_fmuladd32x8(v21, v_fmuladd32x8(v21, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_add32x8(v_shl32x8(v20, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)));
            v23 = v_fadd32x8(v22, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v24 = concat256_128(rcpps(extract128_256(v23, 128)), rcpps(trunc128_256(v23)));
            v1 = v1 + 16;
            v25 = v_select32x8(v_sext16to32x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(as_f32((uint32_t)v6) >= 88.0f ? (uint32_t)0xffff : 0), (uint16_t)(as_f32((uint32_t)v5) >= 88.0f ? (uint32_t)0xffff : 0), 16, 16), (uint16_t)(as_f32((uint32_t)v8) >= 88.0f ? (uint32_t)0xffff : 0), 32, 16), (uint16_t)(as_f32((uint32_t)v9) >= 88.0f ? (uint32_t)0xffff : 0), 48, 16), (uint16_t)(as_f32((uint32_t)v11) >= 88.0f ? (uint32_t)0xffff : 0), 64, 16), (uint16_t)(as_f32((uint32_t)v12) >= 88.0f ? (uint32_t)0xffff : 0), 80, 16), (uint16_t)(as_f32((uint32_t)v14) >= 88.0f ? (uint32_t)0xffff : 0), 96, 16), (uint16_t)(as_f32((uint32_t)v17) >= 88.0f ? (uint32_t)0xffff : 0), 112, 16)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v24, v23, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v22));
            v26 = v_fmul32x8(v25, v18);
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v2,   trunc128_256(v26),   extract128_256(v26, 128));
        } while ((uint64_t)(a3 >> 3) << 4 != v1);
    }
    return;
}
