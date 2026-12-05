#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433c1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140060340.h"
#include "unsorted/140168500.h"
#include "unsorted/140fc9250.h"
#include "unsorted/140fc9280.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142da95c0.h"
#include "unsorted/1443144f0.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"

int32_t sub_14433c1b0(struct s_145224ba0_1 *a1, struct s_14433c1b0_1 *a2, struct s_14433c1b0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3;
    float v2;
    uint128_t v4, v5;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = *(uint32_u *)&g_149aa287c;
    if (a3 != NULL) {
        v2 = a3->f0x2c_f32;
        if (v2 >= 0.0f) {
            v1 = as_u32(v2);
        }
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (as_f32(v1) >= 0.0f && a1 != NULL) {
        sub_145071840(local_78);
        sub_140fc9250(local_78, a1);
        sub_140fc9280(&local_88, local_78, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        v4 = a2->f0x38_32;
        v5 = v1;
        if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_88) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v3 = 0;
        }
    }
    return v3;
}

void sub_14433c280(struct s_14433c280_0 *a1, void *a2, struct s_144318fb0_3 *a3, void *a4)
{
    sub_144318fb0(a1->f0x278_64, a2, a1->f0x280_64, a3, a4, a1);
    return;
}

int8_t sub_14433c2b0(struct s_14433c2b0_0 *a1, struct s_14433c1b0_1 *a2, struct s_144318fb0_3 *a3, uint8_t a4)
{
    uint64_t v1, v20;
    float v2, v3, v18;
    uint8_t v4, v15, v16, v19, v22;
    v256_t v5, v17, v21, v23;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint32_t v14;
    uint8_t local_a8[64];

    if ((uint8_t)sub_14433c1b0(a1->f0x278_64, a2, a3) != 0) {
        if ((uint8_t)sub_1443193a0(a1) != 0) {
            v1 = sub_1443193e0(a1);
            if ((uint8_t)v1 == 0) {
                return a1->f0x335_8;
            }
        }
        if ((uint8_t)sub_1443193e0(a1) != 0) {
            if ((uint8_t)sub_144319440(a1) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 672), *(uint128_u *)((void *)a1 + 752))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 688), *(uint128_u *)((void *)a1 + 768))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 704), *(uint128_u *)((void *)a1 + 784))) & 7) == 0) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 720), *(uint128_u *)((void *)a1 + 800))) & 7) == 0) {
                                v2 = a1->f0x330_f32;
                                v3 = a1->f0x2e0_f32;
                                if (!f32_lessgreater(v2, v3) && !f32_unordered(v2, v3) && a1->f0x334_8 == a1->f0x2e4_8) {
                                    a1->f0x335_8 = 0;
                                }
                            }
                        }
                    }
                }
                sub_144319f60(a1, 0);
                v4 = a1->f0x336_8 + 1;
                a1->f0x336_8 = v4;
                if (a1->f0x1b4_32 <= v4) {
                    a1->f0x336_16 = 256;
                    v1 = v4;
                    return a1->f0x335_8;
                }
            } else {
                v5 = *(v256_u *)((void *)a1 + 672);
                *(v256_u *)((void *)a1 + 784) = *(v256_u *)((void *)a1 + 704);
                *(v256_u *)((void *)a1 + 752) = v5;
                a1->f0x330_32 = a1->f0x2e0_32;
                a1->f0x334_8 = a1->f0x2e4_8;
                a1->f0x335_8 = 1;
                a1->f0x337_8 = 1;
            }
            v6 = *(uint128_t *)((void *)a2 + 48);
            v7 = *(uint128_t *)((void *)a1 + 720);
            v8 = *(uint128_t *)((void *)a2 + 32);
            v9 = *(uint128_t *)((void *)a2 + 16);
            v10 = *(uint128_t *)a2;
            v11 = *(uint128_t *)((void *)a1 + 704);
            v12 = *(uint128_t *)((void *)a1 + 688);
            v13 = *(uint128_t *)((void *)a1 + 672);
            v14 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & v_fcmp_ole32x4(v11, v_fadd32x4(v8, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & (v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xba83126fba83126f, 0xba83126fba83126f)), v11) & v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xba83126fba83126f, 0xba83126fba83126f)), v7)) & (v_fcmp_ole32x4(v12, v_fadd32x4(v9, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xba83126fba83126f, 0xba83126fba83126f)), v12) & v_fcmp_ole32x4(v13, v_fadd32x4(v10, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xba83126fba83126f, 0xba83126fba83126f)), v13), 31));
            v15 = ~(uint8_t)v14;
            if ((v15 & 7) != 0 || a1->f0x290_8 != a4) {
                a1->f0x336_16 = 0;
                ((void (*)(FD_ANYARGS))sub_144319f60)(a1, 0,   &v1);
            } else {
                v1 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
            }
            if (a1->f0x337_8 == 1) {
                return a1->f0x335_8;
            }
        }
        v16 = a1->f0x336_8;
        if (v16 == 0) {
            a1->f0x290_8 = a4;
            v17 = *(v256_u *)((void *)a2 + 32);
            *(v256_u *)((void *)a1 + 672) = *(v256_u *)a2;
            *(v256_u *)((void *)a1 + 704) = v17;
            v18 = a1->f0x1b8_f32;
            a1->f0x2e0_f32 = v18;
            v19 = a4;
            v20 = 0;
        } else {
            v21 = *(v256_u *)((void *)a2 + 32);
            *(v256_u *)((void *)a1 + 672) = *(v256_u *)a2;
            *(v256_u *)((void *)a1 + 704) = v21;
            v18 = *(float_u *)((void *)a1 + ((uint64_t)v16 << 3) + 440);
            a1->f0x2e0_f32 = v18;
            v19 = a1->f0x290_8 & 1;
            v20 = v16;
        }
        if (v19 == 0) {
            v22 = *(uint8_t *)((void *)a1 + (v20 << 3) + 444);
        } else {
            v22 = *(uint8_t *)((void *)a1 + (v20 << 3) + 444) ^ 1;
        }
        a1->f0x2e4_8 = v22;
        v23 = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)local_a8 = *(v256_u *)a2;
        *(v256_u *)&local_a8[32] = v23;
        v24 = (uint128_t)as_u32(v18 * 0.63661975f);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
        v28 = v_sitof32x4(v27);
        v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
        v32 = v27 & u128(0x100000001, 0x100000001);
        v33 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = v_select32x4(v_eq32x4(v32, 0), v31, v33);
        v35 = v_select32x4(v_sub32x4(0, v32), v31, v33);
        v36 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = *(uint128_t *)local_a8;
        v38 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v39 = *(uint128_t *)&local_a8[16];
        v40 = v_fmul32x4(v36, v37);
        v41 = v_fmul32x4(v38, v37);
        v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
        v43 = v_fadd32x4(v41, v42);
        v44 = v_fmul32x4(v38, v39);
        *(uint128_t *)local_a8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v41), v43, 0, 4, 1, 5), v_shuffle32x4(v37, v43, 2, 1, 5, 7), 2, 1, 4, 6);
        v45 = v_fmul32x4(v36, v39);
        v46 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
        v47 = v_fadd32x4(v44, v46);
        *(uint128_t *)&local_a8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v44), v47, 0, 4, 1, 5), v_shuffle32x4(v39, v47, 2, 1, 5, 7), 2, 1, 4, 6);
        v48 = *(uint128_t *)&local_a8[32];
        v49 = v_fmul32x4(v48, v36);
        v50 = v_fmul32x4(v38, v48);
        v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
        v52 = v_fadd32x4(v50, v51);
        *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v50), v52, 0, 4, 1, 5), v_shuffle32x4(v48, v52, 2, 1, 5, 7), 2, 1, 4, 6);
        ((void (*)(FD_ANYARGS))sub_14433c280)(a1, local_a8, a3, (void *)a1 + 740,   &v1);
        return a1->f0x335_8;
    }
    a1->f0x337_8 = 1;
    a1->f0x335_8 = 0;
    return 0;
}
