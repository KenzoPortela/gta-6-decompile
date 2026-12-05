#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145478360.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140313280.h"
#include "unsorted/140b2b210.h"
#include "unsorted/140b2b510.h"
#include "unsorted/140b2c820.h"
#include "unsorted/140b2cb00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451fccf0.h"

void sub_145478360(struct s_145478360_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v17, v19, v20, v32, v33, v35, v37, v48, v49, v51, v63, v64;
    uint32_t v5, v9, v10, v11, v15, v16, v52;
    uint64_t v6, v8, v12, v14;
    struct s_145478360_32 *v7;
    struct s_145478360_33 *v13;
    bool v18, v21;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v36, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8_f32;
    v2 = a1->f0xc_f32;
    v3 = *(float_u *)&g_14abbef4c / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v1), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    if (v1 > v2) {
        v4 = f32_max_x86(v1 - v3, v2);
    } else {
        v4 = f32_min_x86(v3 + v1, v2);
    }
    a1->f0x8_f32 = v4;
    v5 = a1->f0x80_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    v11 = a1->f0x84_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
        }
    } else {
        v14 = 0;
    }
    v17 = a1->f0x10_f32;
    v18 = v8 == 0;
    if (v18 || v8 != v14) {
        if (!v18 && v14 == 0) {
            a1->f0x0_32 = 3;
        }
        v19 = v17 - as_f32((uint32_t)sub_145478a10());
        v20 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32)));
        a1->f0x10_f32 = v20;
        if (v20 == 0.0f) {
            a1->f0x80_32 = v11;
            v21 = v14 != 0;
            if (v21) {
                v22 = *(uint128_t *)(v14 + 112);
                if (a1->f0x88_8 != 0) {
                    v23 = 0x40f00000;
                } else {
                    v23 = 0;
                }
                local_118 = v22;
                sub_144dc3790(&local_118, &local_d8);
                sub_144f2b0e0(&local_138);
                v24 = local_d8;
                v25 = v_fsub32x4(v24, local_138);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                sub_1451fccf0(&local_148);
                v30 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_fmul32x4(v25, local_148)), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = v32 + v32;
                v34 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33) * 2.5f))), 0, 32);
                *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v24, v_shuffle32x4(v34, v34, -1, -1, 4, -1));
                sub_140b2c7d0((void *)a1 + 64);
            }
            if (v17 != 0.0f && !v21) {
                v35 = a1->f0x10_f32;
                if (v35 == 0.0f) {
                    sub_140b2c820(a1->f0x4_32, 0);
                }
            }
            if ((uint8_t)sub_145478a00(a1->f0x4_32) == 0) {
                a1->f0x0_32 = 0;
                return;
            }
        }
    } else {
        v36 = sub_145478a10();
        v37 = as_f32((uint32_t)v36) + v17;
        a1->f0x10_32 = ~insert128(v36, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32);
        if ((uint8_t)sub_145478a00(a1->f0x4_32) == 0) {
            v38 = *(uint128_t *)(v8 + 112);
            if (a1->f0x88_8 != 0) {
                v39 = 0x40f00000;
            } else {
                v39 = 0;
            }
            local_108 = v38;
            sub_144dc3790(&local_108, &local_e8);
            sub_144f2b0e0(&local_138);
            v40 = local_e8;
            v41 = v_fsub32x4(v40, local_138);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            sub_1451fccf0(&local_148);
            v46 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_fmul32x4(v41, local_148)), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
            v49 = v48 + v48;
            v50 = insert128(v39, as_u32(as_f32((uint32_t)v39) + as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49) * 2.5f))), 0, 32);
            *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v40, v_shuffle32x4(v50, v50, -1, -1, 4, -1));
            sub_140b2c7d0((void *)a1 + 64);
            sub_140b2cb00(a1->f0x4_32, 0, 0, 1.0f, 0);
            a1->f0x0_32 = 1;
        }
        v51 = a1->f0x10_f32;
        if (v51 == 1.0f) {
            a1->f0x0_32 = 2;
            goto L_b26;
        }
    }
    v52 = a1->f0x0_32;
    if (v52 == 3) {
        sub_140b2b210(a1->f0x4_32, insert128(a2, as_u32(as_f32((uint32_t)a2) * a1->f0x8_f32 * a1->f0x10_f32), 0, 32), 0); return;
    }
    if (v52 == 0) {
        return;
    }
    if (v8 == 0) {
        sub_140b2b510((void *)a1 + 64);
        sub_140b2b210(a1->f0x4_32, insert128(a2, as_u32(as_f32((uint32_t)a2) * a1->f0x8_f32 * a1->f0x10_f32), 0, 32), 0); return;
    }
L_b26:
    v53 = *(uint128_t *)(v8 + 112);
    if (a1->f0x88_8 != 0) {
        v54 = 0x40f00000;
    } else {
        v54 = 0;
    }
    local_128 = v53;
    sub_144dc3790(&local_128, &local_f8);
    sub_144f2b0e0(&local_138);
    v55 = local_f8;
    v56 = v_fsub32x4(v55, local_138);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    sub_1451fccf0(&local_148);
    v61 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v_fmul32x4(v56, local_148)), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
    v64 = v63 + v63;
    v65 = insert128(v54, as_u32(as_f32((uint32_t)v54) + as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64) * 2.5f))), 0, 32);
    *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v55, v_shuffle32x4(v65, v65, -1, -1, 4, -1));
    sub_140b2b510((void *)a1 + 64);
    sub_140b2b210(a1->f0x4_32, insert128(a2, as_u32(as_f32((uint32_t)a2) * a1->f0x8_f32 * a1->f0x10_f32), 0, 32), 0); return;
}

int8_t sub_145478a00(uint32_t a1)
{
    return sub_140313300(a1);
}

float sub_145478a10(void)
{
    float v1;

    v1 = *(float_u *)&g_14abbef4c;
    return v1 + v1;
}
