#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a11ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/140315ab0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/14176bba0.h"
#include "unsorted/144d9dab0.h"

void sub_141a11ca0(struct class_14653b170 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v11, v12, v14, v15;
    uint64_t v3, v4, v9, v10, v13, v16;

    v1 = a1->f0x23c_32;
    sub_140004b40(&g_1492dce20);
    v2 = v1 & 0x3fffff;
    if (v2 <= 31) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_1492dc6bc;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
                v6 = *(uint32_u *)(g_1492dc6b8 + v3);
                sub_144d9dab0(&g_1492dce20);
                if (v6 != v1) {
                    a1->f0x23c_32 = 0;
                    return;
                }
                if (a2 == 0) {
                    v7 = a1->f0x23c_32;
                    v8 = v7 & 0x3fffff;
                    if (v8 > 31) {
                        a1->f0x23c_32 = 0;
                        return;
                    }
                    v9 = (uint64_t)v8 * 24;
                    if (*(uint32_u *)(g_1492dc6b8 + v9) != v7) {
                        a1->f0x23c_32 = 0;
                        return;
                    }
                    sub_140004b40(&g_1492dce20);
                    *(uint128_u *)(g_1492dc6b0 + v9) = 0;
                } else {
                    v10 = *(uint64_u *)&g_146df5b88;
                    v11 = *(uint32_u *)&g_149e445e0;
                    v12 = *(uint32_u *)&g_149e445dc;
                    v13 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                    *(uint64_u *)&g_146df5b88 = v13;
                    v14 = a1->f0x23c_32;
                    v15 = v14 & 0x3fffff;
                    if (v15 > 31 || v14 == 0) {
                        a1->f0x23c_32 = 0;
                        return;
                    }
                    v16 = (uint64_t)v15 * 24;
                    if (*(uint32_u *)(g_1492dc6b8 + v16) != v14) {
                        a1->f0x23c_32 = 0;
                        return;
                    }
                    sub_140004b40(&g_1492dce20);
                    *(uint32_u *)(g_1492dc6bc + v16) = f32_to_i32_trunc((float)(int32_t)(v11 - v12) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) + v12 + *(uint32_u *)&g_14abbef40;
                }
            } else {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)(g_1492dc6b0 + v3) = 0;
            }
        }
    }
    sub_144d9dab0(&g_1492dce20);
    a1->f0x23c_32 = 0;
    return;
}
