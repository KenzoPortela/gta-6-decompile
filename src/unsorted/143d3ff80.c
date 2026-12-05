#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d3ff80.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140118050.h"
#include "unsorted/1402343e0.h"
#include "unsorted/1424e8680.h"
#include "unsorted/144dd4860.h"

uint64_t sub_143d3ff80(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_143d40240(a1, a2, a3);
}

int32_t sub_143d3ff90(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_143d3ff90_32 *v2;
    void *v5;
    uint64_t v6;
    uint8_t local_38[8];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_143d3ff90_32 *)sub_1424e8680(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x0_32;
            sub_144dd4860(local_38, v3, a2, 0, 0, 0, 0, 0, 0);
            v4 = v2->f0x4_32;
            v5 = (void *)v2->f0x10_64;
            if ((uint8_t)sub_1402343e0(v4, *(uint32_u *)&local_38[4], v5) != 0) {
                v1 = 0;
            } else {
                sub_144dd4860(local_38, v3, a2, 1, 0, 0, 0, 0, 0);
                if ((uint8_t)sub_1402343e0(v4, *(uint32_u *)&local_38[4], v5) != 0) {
                    v1 = 0;
                } else {
                    sub_144dd4860(local_38, v3, a2, 2, 0, 0, 0, 0, 0);
                    v6 = sub_1402343e0(v4, *(uint32_u *)&local_38[4], v5);
                    v1 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
                }
            }
        }
    }
    return v1;
}

uint64_t sub_143d400b0(uint32_t a1, void *a2, struct s_143d400b0_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v15;
    struct s_143d400b0_32 *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;

    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = (void *)a3 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a3->f0x0_32 = 0x3f800000;
    a3->f0x14_32 = 0x3f800000;
    a3->f0x28_32 = 0x3f800000;
    if (a1 == 0) {
        return 0x3f800000;
    }
    v2 = a2;
    do {
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x14_32;
        if (v4 == 0) goto continue_b6;
        v3 = (struct s_143d400b0_32 *)v3->f0x18_64;
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        do {
            if (*(uint32_u *)v3 == a4) {
                v6 = *(uint128_t *)((void *)v3 + 16);
                v7 = *(uint32_u *)((void *)v3 + 28);
                v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                v9 = v_fadd32x4(v6, v6);
                v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8));
                v15 = (void *)a3 + 16;
                v16 = *(uint128_t *)v15;
                v17 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9));
                v18 = *(uint128_t *)v1;
                v19 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v20 = *(uint128_t *)a3;
                v21 = (uint32_t)v14;
                v22 = (uint32_t)v19;
                v23 = (uint32_t)v17;
                v24 = *(uint32_u *)((void *)v3 + 32);
                v25 = *(uint32_u *)((void *)v3 + 40);
                v26 = *(uint32_u *)((void *)v3 + 36);
                *(uint128_t *)a3 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20)));
                *(uint128_t *)v15 = v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20)));
                *(uint128_t *)v1 = v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20)));
                *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20)));
                return (uint64_t)v3;
            }
            v3 = (void *)v3 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    continue_b6:
        v2 = v2 + 8;
    } while ((uint64_t)v2 != (uint64_t)a2 + ((uint64_t)a1 << 3));
    return (uint64_t)v3;
}

void *sub_143d40240(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 5;
    while (*(uint32_u *)a2 != a3) {
        if (v1 == 32) {
            return NULL;
        }
        a2 = a2 + 32;
        v1 = v1 - 32;
    }
    return a2 + 8;
}
