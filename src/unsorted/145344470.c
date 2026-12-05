#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145344470.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140069300.h"
#include "unsorted/1400f8850.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140610710.h"
#include "unsorted/140d204f0.h"
#include "unsorted/14111b630.h"
#include "unsorted/141b857a0.h"
#include "unsorted/1433e07d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453446d0.h"

void *sub_145344470(struct s_145344470_0 *a1, void *a2)
{
    uint32_t v1, v22, v23, v25;
    uint128_t v2, v4, v5, v6, v11, v12, v13, v28;
    void *v3, *v8, *v9, *v20, *v24;
    uint64_t v7, v15, v16, v17, v19, v26, v27;
    struct s_1453446d0_1 *v10;
    struct s_145344470_32 *v14;
    bool v18, v21;
    struct s_140610710_0 *v29;
    struct s_145344470_33 *v30;
    uint8_t local_78[32];

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14875e508;
        v3 = (void *)a1->f0x18_64;
        v4 = v_shuffle32x4(v2, v2, 0, 0, 5, 4);
        v5 = rcpps(v4);
        v6 = v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), *(uint128_u *)a2)), v4);
        v7 = 0;
        v8 = NULL;
        do {
            v9 = *(ptr_u *)(v3 + v7);
            v10 = *(ptr_u *)v9;
            v11 = *(uint128_t *)v10;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v11)) & 7) != 0) goto continue_b2;
            v12 = *(uint128_t *)((void *)v10 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, v_fadd32x4(v6, v4))) & 7) == 0) {
                v13 = *(uint128_t *)a2;
                *(uint128_t *)local_78 = v_fmin_x86_32x4(v11, v13);
                *(uint128_t *)&local_78[16] = v_fmax_x86_32x4(v12, v13);
                sub_140610710(a1->f0x38_64, v10, local_78);
                v8 = v9;
            }
        continue_b2:
            v7 = v7 + 8;
        } while ((uint64_t)v1 << 3 != v7);
        if (v8 != NULL) {
            return v8;
        }
    }
    v14 = *(ptr_u *)&g_14875e4c0;
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0xfffffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 == v17) {
            v14->f0x10_32 = v14->f0x10_32 + 1;
            v19 = v14->f0x28_64 + v16;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
            v20 = (void *)v14->f0x0_64;
            v8 = v20 + v14->f0x8_32 * (uint32_t)v15;
            v21 = v20 == NULL;
            if (v21 || v14->f0x18_64 == 0) {
                if (v21) break;
            } else {
                sub_14004c030(v14, v8);
            }
            *(uint64_u *)(v8 + 16) = 0;
            *(uint128_u *)v8 = 0;
            v22 = a1->f0x14_32;
            if (v22 == a1->f0x10_32) {
                v23 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                v24 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                v25 = a1->f0x14_32;
                if (v25 != 0) {
                    memcpy(v24, a1->f0x18_64, (uint64_t)v25 << 3);
                }
                v26 = a1->f0x18_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                a1->f0x18_64 = (uint64_t)v24;
                a1->f0x10_32 = v23;
                v27 = a1->f0x14_32;
            } else {
                v27 = v22;
                v24 = (void *)a1->f0x18_64;
            }
            a1->f0x14_32 = v27 + 1;
            *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v27 << 3)) = v8;
            v28 = *(uint128_t *)a2;
            v29 = (struct s_140610710_0 *)a1->f0x38_64;
            *(uint128_t *)local_78 = v28;
            *(uint128_t *)&local_78[16] = v28;
            v30 = (struct s_145344470_33 *)sub_14111b870(v29, local_78, v8);
            *(ptr_u *)v8 = v30;
            v30->f0x37_8 = v30->f0x37_8 | 0x20;
            return v8;
        }
        v15 = v18 ? v15 : v17;
    }
    return NULL;
}
