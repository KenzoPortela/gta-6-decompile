#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e03f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14362d170.h"
#include "unsorted/1455db8cc.h"

void sub_141e03f70(void)
{
    struct s_141e03f70_33 *v1;
    uint32_t v2, v17, v18;
    uint64_t v3, v6, v8, v12;
    struct s_141e03f70_34 *v4, *v19;
    void *v5, *v7, *v11;
    struct s_141e03f70_36 *v9;
    uint8_t v10, v14;
    struct s_141e03f70_37 *v13;
    struct s_141e03f70_38 *v15;
    struct s_141e03f70_39 *v16;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint64_u *)&g_148ef9fd8 == 0) {
        return;
    }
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000180;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 384) {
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
        v12 = *(uint64_u *)&g_148ef9fd8;
        *(uint64_u *)v8 = 0x100000;
        sub_14362d170(v4, v12);
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v14 = v13->f0x8_8;
        if (v14 != 0) {
            v10 = v14;
        } else {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v15->f0x8_8;
        }
        v16 = *(ptr_u *)&g_14abcd238;
        *(uint64_u *)v8 = 0;
        v17 = v16->f0x4_32;
        v18 = *(uint32_u *)v11 + 1;
        for (;;) {
            if (v18 >= v17) {
                v4 = (void *)v16 + 96;
                break;
            }
            v19 = (struct s_141e03f70_34 *)(v16->f0x8_64 + (uint64_t)v18 * 192);
            if (v19->f0x90_32 == v4->f0x90_32) {
                v4 = v19;
                break;
            }
            v18 = v18 + 1;
        }
        v11 = (void *)v4 + 148;
    } while (v4->f0x94_32 != -1);
    return;
}
