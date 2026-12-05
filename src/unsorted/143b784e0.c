#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b784e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b2e140.h"

void sub_143b784e0(void)
{
    struct s_143b784e0_33 *v1;
    uint32_t v2, v16, v17;
    uint64_t v3, v6, v8;
    struct s_143b784e0_34 *v4, *v18;
    void *v5, *v7, *v11;
    struct s_143b784e0_36 *v9;
    uint8_t v10, v13;
    struct s_143b784e0_37 *v12;
    struct s_143b784e0_38 *v14;
    struct s_143b784e0_39 *v15;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000007c;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 124) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    if (v4->f0x94_32 == -1) {
        return;
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 4176;
    v9 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v10 = v9->f0x8_8;
    v11 = (void *)v4 + 148;
    do {
        if (v10 == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v8 = 0x100000;
        sub_145b2e140(v4);
        v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v13 = v12->f0x8_8;
        if (v13 != 0) {
            v10 = v13;
        } else {
            sub_1455db994();
            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v14->f0x8_8;
        }
        v15 = *(ptr_u *)&g_14abcd238;
        *(uint64_u *)v8 = 0;
        v16 = v15->f0x4_32;
        v17 = *(uint32_u *)v11 + 1;
        for (;;) {
            if (v17 >= v16) {
                v4 = (void *)v15 + 96;
                break;
            }
            v18 = (struct s_143b784e0_34 *)(v15->f0x8_64 + (uint64_t)v17 * 192);
            if (v18->f0x90_32 == v4->f0x90_32) {
                v4 = v18;
                break;
            }
            v17 = v17 + 1;
        }
        v11 = (void *)v4 + 148;
    } while (v4->f0x94_32 != -1);
    return;
}
