#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd56c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141860b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14556dc90.h"
#include "unsorted/1455db8cc.h"

void sub_141cd56c0(struct s_141cd56c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v11, v16, v19, v22, v23;
    uint32_t v2, v14, v15;
    void *v3, *v8, *v9, *v10, *v13, *v17, *v20, *v21;
    struct s_141cd56c0_34 *v5;
    struct s_141cd56c0_33 *v6;
    v256_t v12;
    uint128_t v18;
    uint64_t local_68;
    uint64_t local_60;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 608);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 0xfffffffffffffda0;
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_60 = v4;
        local_68 = v1;
        v6 = (struct s_141cd56c0_33 *)(v1 + 544);
        v7 = 544;
        for (;;) {
            if ((uint64_t)v6 == 544) goto continue_b12;
            v8 = v3 + v7;
            memcpy((void *)v6 - 544, v8 - 544, 400);
            v9 = (void *)v6 - 144;
            *(uint64_u *)v9 = 16;
            v10 = v8 - 144;
            v11 = *(uint64_u *)v10;
            if ((((uint32_t)v11 > 16) | ((uint32_t)(v11 >> 32) == 0)) == 0) {
                if ((uint32_t)(v11 >> 32) > 16) {
                    *(uint32_u *)v9 = (uint32_t)(v11 >> 32);
                }
                memcpy((void *)v6 - 136, v8 - 136, (uint64_t)(uint32_t)(v11 >> 32) << 2);
                v11 = *(uint64_u *)v10;
            }
            *(uint64_u *)v9 = v11;
            *(uint64_u *)v10 = 16;
            *(uint64_u *)((void *)v6 - 8) = *(uint64_u *)(v8 - 8);
            v12 = *(v256_u *)(v8 - 72);
            *(v256_u *)((void *)v6 - 40) = *(v256_u *)(v8 - 40);
            *(v256_u *)((void *)v6 - 72) = v12;
            *(uint128_u *)v6 = 0;
            v13 = v8 + 4;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)v8;
            if (((v15 != 0) | (v14 == 0)) != 1) {
                sub_14556dc90(v6, v14);
                memcpy(v6->f0x8_64, *(uint64_u *)(v8 + 8), (uint64_t)*(uint32_u *)v13 << 4);
                v16 = v6->f0x8_64;
                v6->f0x0_64 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            } else {
                v6->f0x0_32 = v15;
                v6->f0x4_32 = v14;
                *(uint32_u *)v13 = 0;
            }
            v6->f0x8_64 = 0;
            v17 = v8 + 8;
            v6->f0x8_64 = *(uint64_u *)v17;
            *(uint64_u *)v17 = 0;
            *(uint32_u *)v8 = 0;
            *(uint128_t *)((void *)v6 + 16) = *(uint128_t *)(v8 + 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v5->f0x1448_64 == 0) {
                v6->f0x20_32 = 0;
            }
            v6->f0x20_32 = *(uint32_u *)(v8 + 32);
            v18 = *(uint128_u *)(v8 + 48);
            *(uint128_u *)((void *)v6 + 36) = *(uint128_u *)(v8 + 36);
            *(uint128_u *)((void *)v6 + 48) = v18;
        continue_b12:
            if (v4 + v7 != -64) {
                v6 = (void *)v6 + 608;
                v7 = v7 + 608;
            } else {
                break;
            }
        }
        v19 = 0;
        do {
            v20 = v3 + v19;
            *(uint32_u *)(v20 + 548) = 0;
            v21 = v20 + 552;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(v20 + 544) = 0;
            *(uint64_u *)v21 = 0;
            *(uint64_u *)(v20 + 400) = 16;
            v19 = v19 + 608;
        } while ((uint64_t)v2 * 608 != v19);
    }
    v23 = a1->f0x8_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
