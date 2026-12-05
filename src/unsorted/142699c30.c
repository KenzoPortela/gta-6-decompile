#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142699c30.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1440a4180.h"
#include "unsorted/144ba5180.h"

int32_t sub_142699c30(struct s_142699c30_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_142699c30_32 *v1, *v9;
    struct s_142699c30_33 *v2;
    uint32_t v3;
    void *v4, *v7, *v8;
    uint64_t v5;
    uint8_t v6;
    struct s_142699c30_34 *v10, *v11;
    uint128_t v12, v13, v14, v15, v16;
    uint8_t local_88[64];

    if ((uint8_t)a3 == 0) {
        return a3;
    }
    v1 = (struct s_142699c30_32 *)a1->f0x100_64;
    v2 = (struct s_142699c30_33 *)v1->f0x1a8_64;
    if (v2 != NULL) {
        v3 = a1->f0x1b4_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x1b8_64;
            v5 = 0;
            v6 = 0;
            do {
                v7 = v4 + v5;
                v8 = v7 + 64;
                if (*(uint16_u *)v8 == 0xffff) goto continue_b16;
                v9 = (struct s_142699c30_32 *)a1->f0x100_64;
                if ((v6 & 1) == 0) {
                    if (v9->f0x1a0_64 == 0) {
                        v10 = (struct s_142699c30_34 *)a1->f0x468_64;
                        if (v10 == NULL) {
                            v10 = (struct s_142699c30_34 *)a1->f0x4a0_64;
                        }
                        v9 = (struct s_142699c30_32 *)v10->f0x100_64;
                    }
                    sub_1440a9230(v9->f0x178_64);
                    v9 = (struct s_142699c30_32 *)a1->f0x100_64;
                }
                if (v9->f0x1a0_64 == 0) {
                    v11 = (struct s_142699c30_34 *)a1->f0x468_64;
                    if (v11 == NULL) {
                        v11 = (struct s_142699c30_34 *)a1->f0x4a0_64;
                    }
                    v9 = (struct s_142699c30_32 *)v11->f0x100_64;
                }
                sub_1440a95d0((void *)v9 + 376, (uint32_t)*(int16_u *)(v7 + 66), local_88);
                sub_144baa890(*(uint16_u *)v8, local_88, a2);
                v6 = 1;
            continue_b16:
                v5 = v5 + 80;
            } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v5);
            v1 = (struct s_142699c30_32 *)a1->f0x100_64;
        }
    }
    v12 = *(uint128_t *)((void *)v1 + 128);
    v13 = v2->f0x74_32;
    v14 = v2->f0x78_32;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v2->f0x70_32;
    *(uint128_t *)((void *)a1 + 224) = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 112), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12))));
    return a3;
}
