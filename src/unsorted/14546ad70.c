#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546ad70.h"
#include "unsorted/140007d70.h"
#include "unsorted/140078fe0.h"
#include "unsorted/14016a240.h"
#include "unsorted/140358c00.h"
#include "unsorted/1407cd5b0.h"
#include "unsorted/14411fa10.h"
#include "unsorted/144dc06e0.h"

void sub_14546ad70(struct s_14546ad70_0 *a1)
{
    uint32_t v1, v7, v14;
    uint64_t v2, v5, v8, v10, v11, v13, v24;
    uint128_t v3, v6;
    struct s_14546ad70_32 *v4;
    int32_t v9, v15, v16, v20, v21, v22, v23, v28, v29;
    void *v12;
    int64_t v17, v18, v19, v25, v26, v27;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
            if (v4 == NULL) goto continue_b7;
            v5 = sub_140007d70(v4->f0x40_64);
            if (v5 != 0) {
                local_78 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_78, &local_68);
                v3 = v_fadd32x4(v3, local_68);
            }
        continue_b7:
            v2 = v2 + 1;
        } while (v1 != v2);
        v6 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v1);
        *(uint128_t *)a1 = v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
        v7 = a1->f0x1c_32;
        if ((uint8_t)sub_1407cd910(v7) != 0) {
            a1->f0x1c_32 = v7 - *(uint32_u *)&g_14abbef50;
        }
        v8 = a1->f0x10_64;
        if (v8 != 0 && a1->f0x18_32 != 0) {
            return;
        }
        v9 = a1->f0x40_32;
        if (v9 < 1) {
            a1->f0x10_64 = a1->f0x20_64;
            v10 = *(uint64_u *)&g_14ab7ef38;
        } else {
            v11 = (int64_t)v9 << 3;
            v12 = (void *)a1 + 32;
            v13 = v11;
            while (*(uint64_u *)v12 != v8) {
                if (v13 == 8) {
                    v12 = (void *)a1 + v11 + 32;
                    break;
                }
                v12 = v12 + 8;
                v13 = v13 - 8;
            }
            if ((uint64_t)v12 == (uint64_t)&a1->f0x20_64 + v11) {
                a1->f0x10_64 = a1->f0x20_64;
                v10 = *(uint64_u *)&g_14ab7ef38;
            } else {
                v14 = (uint32_t)(((uint64_t)v12 - (uint64_t)&a1->f0x20_64) >> 3);
                if (v14 == -1) {
                    a1->f0x10_64 = a1->f0x20_64;
                    v10 = *(uint64_u *)&g_14ab7ef38;
                } else {
                    a1->f0x10_64 = *(uint64_u *)((void *)a1 + ((uint64_t)((v14 + 1) % v1) << 3) + 32);
                    v10 = *(uint64_u *)&g_14ab7ef38;
                    if (v1 == 1) {
                        v15 = f32_to_i32_trunc(*(float_u *)(g_1499fbd50 + ((uint64_t)*(uint8_t *)&g_1499fbd5c << 2)));
                        v16 = f32_to_i32_trunc(*(float_u *)(g_1499fbd40 + ((uint64_t)*(uint8_t *)&g_1499fbd4c << 2)));
                        v10 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                        v17 = (uint32_t)v10 & 0x7fffffff;
                        v18 = (int32_t)(((uint64_t)(uint32_t)v15 << 1) + 1);
                        v19 = v17 / v18;
                        if ((int32_t)v19 != v19) __trap("de");
                        v20 = v16 - v15 + (uint32_t)(v17 % v18);
                        v21 = -v20;
                        a1->f0x1c_32 = v21 < 0 ? v20 : v21;
                    }
                }
            }
        }
        v22 = f32_to_i32_trunc(*(float_u *)(g_1499fbd70 + ((uint64_t)*(uint8_t *)&g_1499fbd7c << 2)));
        v23 = f32_to_i32_trunc(*(float_u *)(g_1499fbd60 + ((uint64_t)*(uint8_t *)&g_1499fbd6c << 2)));
        v24 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v24;
        v25 = (uint32_t)v24 & 0x7fffffff;
        v26 = (int32_t)(((uint64_t)(uint32_t)v22 << 1) + 1);
        v27 = v25 / v26;
        if ((int32_t)v27 != v27) __trap("de");
        v28 = v23 - v22 + (uint32_t)(v25 % v26);
        v29 = -v28;
        a1->f0x18_32 = v29 < 0 ? v28 : v29;
    } else {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    }
    return;
}
