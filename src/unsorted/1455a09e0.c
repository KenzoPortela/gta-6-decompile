#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a09e0.h"
#include "unsorted/140253860.h"
#include "unsorted/140799530.h"
#include "unsorted/1409f7070.h"
#include "unsorted/1413ae6e0.h"
#include "unsorted/141568460.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1453c7c60.h"
#include "unsorted/1453f1c70.h"
#include "unsorted/1454bd150.h"

int32_t sub_1455a09e0(void)
{
    void *v1;
    uint64_t v2, v10, v14, v16, v20;
    struct s_1455a09e0_32 *v3;
    float v4, v5;
    uint128_t v6, v7, v8;
    uint32_t v9, v11, v12, v17, v18;
    struct s_1455a09e0_33 *v13;
    struct s_140799f90_1 *v15;
    struct s_1455a09e0_34 *v19;
    struct s_140799f90_1 *v21;
    uint128_t local_108;
    uint8_t local_f8[36];

    v1 = (void *)&g_14aabf1fc;
    v2 = 0;
    do {
        if (*(uint8_t *)v1 != 1) goto continue_b2;
        v3 = *(ptr_u *)(v1 - 100);
        v4 = v3->f0xec_f32;
        v5 = v3->f0x11c_f32;
        v6 = exp2f(v4 * 0.1660964f);
        v7 = exp2f(v5 * 0.1660964f);
        if (((v2 < 6 ? (uint32_t)v2 : (uint32_t)(v2 + 2)) & 6) == 4) {
            ((void (*)(FD_ANYARGS))sub_1448480d0)(  &v8);
        } else {
            v8 = 0x3f800000;
        }
        v9 = *(uint32_u *)(v1 - 92);
        if (*(uint32_u *)&g_14aabed00 != v9) {
            if (*(uint32_u *)&g_14aabed50 != v9) {
                sub_141568800(&g_14aabc4b0, 0, v1 - 76, 0);
                goto continue_b2;
            }
            v10 = 0x2870;
        } else {
            v10 = 0x2820;
        }
        *(float_u *)(v1 - 8) = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 99.0f) & v7)) * as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 99.0f) & v6)) * as_f32((uint32_t)v8) * *(float_u *)(g_14aabc4f4 + v10);
    continue_b2:
        v1 = v1 + 128;
        v2 = v2 + 1;
    } while (v2 != 12);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aabed00, *(uint16_u *)&g_14aabed02) != 0 && *(uint64_u *)&g_14aabecf8 != 0) {
        v11 = *(uint32_u *)&g_14aac05e0;
        if (v11 != 0) {
            v12 = *(uint32_u *)&g_14aabed00;
            v13 = *(ptr_u *)(*(uint64_u *)&g_14aac05d8 + ((uint64_t)(v12 % v11) << 3));
            for (; v13 != NULL; v13 = v13->f0x130_64) {
                if (v12 != v13->f0x0_32) continue;
                if (v13->f0xc_32 == 0) break;
                v14 = 0;
                v15 = (void *)v13 + 16;
                do {
                    if ((((uint32_t)v14 % 6) & 6) != 4 || *(uint8_t *)&g_149e52280 == 0) {
                        if ((uint8_t)sub_1453c7c60(0, v15) == 0) {
                            *(uint32_u *)&local_f8[32] = 0xfffcffff;
                            sub_145115a00(local_f8, &g_14aabece0);
                            local_108 = *(uint128_t *)&g_14aabecd0;
                            sub_140799f90(0, v15, &local_108, local_f8, 0);
                        }
                    }
                    v14 = v14 + 1;
                    v15 = (void *)v15 + 48;
                } while (v14 < v13->f0xc_32);
                break;
            }
        }
    }
    v16 = sub_144d9d7a0(*(uint16_u *)&g_14aabed50, *(uint16_u *)&g_14aabed52);
    if ((uint8_t)v16 == 0 || *(uint64_u *)&g_14aabed48 == 0) {
        return v16;
    }
    v17 = *(uint32_u *)&g_14aac05e0;
    if (v17 == 0) {
        return v16;
    }
    v18 = *(uint32_u *)&g_14aabed50;
    v16 = v18 / v17;
    v19 = *(ptr_u *)(*(uint64_u *)&g_14aac05d8 + ((uint64_t)(v18 % v17) << 3));
    for (; v19 != NULL; v19 = v19->f0x130_64) {
        if (v18 != v19->f0x0_32) continue;
        if (v19->f0xc_32 == 0) break;
        v20 = 0;
        v21 = (void *)v19 + 16;
        do {
            if ((((uint32_t)v20 % 6) & 6) != 4 || *(uint8_t *)&g_149e52280 == 0) {
                if ((uint8_t)sub_1453c7c60(0, v21) == 0) {
                    *(uint32_u *)&local_f8[32] = 0xfffcffff;
                    sub_145115a00(local_f8, &g_14aabed30);
                    local_108 = *(uint128_t *)&g_14aabed20;
                    sub_140799f90(0, v21, &local_108, local_f8, 1);
                }
            }
            v16 = v19->f0xc_32;
            v20 = v20 + 1;
            v21 = (void *)v21 + 48;
        } while (v20 < v16);
        break;
    }
    return v16;
}
