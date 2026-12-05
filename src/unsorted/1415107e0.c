#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415107e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401016a0.h"
#include "unsorted/1402969b0.h"
#include "unsorted/140e43150.h"
#include "unsorted/1410f3750.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/141510c10.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144f4f860.h"
#include "unsorted/145289d30.h"

int8_t sub_1415107e0(struct s_1415107e0_0 *a1, struct s_1415107e0_1 *a2, void *a3, struct s_1400d0320_1 *a4)
{
    uint64_t rax;
    int16_t v1;
    uint8_t v2;
    struct s_1415107e0_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v47;
    void *v9, *v13, *v49;
    uint128_t v10, v14, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v42, v43, v44, v45, v46, v48, v51;
    struct s_1415107e0_35 *v19;
    uint64_t v21;
    struct s_1415107e0_38 *v22;
    struct s_1415107e0_41 *v41;
    v256_t v50;
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[60];

    if ((a2->f0x84_8 & 8) == 0) {
        return 1;
    }
    v1 = *(uint16_u *)(*(uint64_u *)a2->f0xf8_64 + 1124);
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x84_8;
    if ((v2 & 8) != 0) {
        v3 = (struct s_1415107e0_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
        if (v3 != NULL) {
            v4 = v3->f0x20_32;
            if (v4 != 0) {
                v5 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
                v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                v8 = (v7 >> 16) ^ v7;
                v9 = (void *)v3->f0x28_64;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & (v4 - 1);
                    v13 = v9 + (uint64_t)v12 * 144;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_141510998;
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) goto break_b13;
                            v19 = *(ptr_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                            if (v19 == NULL) goto break_b13;
                            v20 = v19->f0x50_32;
                            if (v20 == 0) goto break_b13;
                            v21 = sub_140e43150(a1->f0x58_32, v2, v20);
                            if ((uint32_t)v21 == -1) goto break_b13;
                            v22 = *(ptr_u *)(*(uint64_u *)(sub_144e4c850(a2->f0x58_32, a2->f0x84_8) + 24) + 24);
                            sub_144f4f860(v22->f0x28_64, v22->f0x38_64, (uint32_t)v1, local_118);
                            v23 = *(uint128_t *)local_118;
                            v24 = *(uint128_t *)&local_118[32];
                            v25 = *(uint128_t *)&local_118[16];
                            v26 = *(uint32_u *)&local_118[56];
                            v27 = *(uint32_u *)local_118;
                            v28 = *(uint32_u *)&local_118[16];
                            v29 = *(uint32_u *)&local_118[32];
                            v30 = *(uint32_u *)&local_118[4];
                            v31 = *(uint32_u *)&local_118[20];
                            v32 = *(uint32_u *)&local_118[36];
                            v33 = *(uint32_u *)&local_118[8];
                            v34 = *(uint32_u *)&local_118[24];
                            v35 = *(uint32_u *)&local_118[40];
                            v36 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                            v37 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
                            v38 = *(uint32_u *)&local_118[52];
                            v39 = *(uint32_u *)&local_118[48];
                            v40 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v36, v37, 0, 4, 1, 5))));
                            v41 = *(ptr_u *)(*(uint64_u *)(sub_144e4c850(a1->f0x58_32, a1->f0x84_8) + 24) + 24);
                            sub_1401016a0(v41->f0x28_64, v41->f0x38_64, (uint32_t)v21, a3, local_158);
                            v42 = *(uint128_t *)local_158;
                            v43 = *(uint128_t *)&local_158[16];
                            v44 = *(uint128_t *)&local_158[32];
                            v45 = (uint32_t)v40;
                            v46 = v_fmuladd32x4(v42, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_158[48]));
                            *(uint128_t *)local_198 = v_fmuladd32x4(v44, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v42)));
                            *(uint128_t *)&local_198[16] = v_fmuladd32x4(v44, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v42)));
                            *(uint128_t *)&local_198[32] = v_fmuladd32x4(v44, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v42)));
                            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v43, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v46)));
                            goto L_b19;
                        continue_141510998:
                            v47 = (v16 - 1) & v16;
                            v16 = v47;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        }
    }
break_b13:
    v48 = (uint128_t)as_u32((a1->f0x44_f32 - (a1->f0x34_f32 + a2->f0x34_f32) + a2->f0x44_f32) * -0.5f);
    v49 = a3 + 16;
    v50 = *(v256_u *)a3;
    v51 = v_fmuladd32x4(0, *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v49, v_fmuladd32x4(0, *(uint128_t *)a3, *(uint128_u *)(a3 + 48))));
    *(v256_u *)&local_198[16] = *(v256_u *)v49;
    *(v256_u *)local_198 = v50;
    *(uint128_t *)&local_198[48] = v51;
L_b19:
    rax = sub_141510c10(a2->f0x58_32, a2->f0x84_8, local_198, a4);
    if ((uint8_t)rax == 0) {
        return 1;
    }
    return 0;
}
