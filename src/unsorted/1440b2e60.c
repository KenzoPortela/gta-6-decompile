#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440b2e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1418175e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1455db8cc.h"

void sub_1440b2e60(struct s_1440b2e60_0 *a1, struct s_1440b2e60_1 *a2, uint8_t a3)
{
    uint8_t v1, v3, v11, v12, v13, v14, v16;
    struct s_1440b2e60_33 *v2;
    struct s_1440b2e60_34 *v4;
    uint32_t v5, v6, v7, v8;
    struct s_1440b2e60_1 *v9;
    struct s_1440b2e60_36 *v10;
    struct s_1440b2e60_37 *v15;
    struct s_1440b2e60_38 *v17;
    uint8_t local_44[17];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = a2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v6 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000;
    v7 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v8 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v9 = (struct s_1440b2e60_1 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0);
    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v11 = v10->f0x8_8;
    v12 = v11;
    if (v9 == NULL) {
        v13 = 0;
        v14 = 1;
    } else {
        if (v11 == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            a2 = v9;
            v12 = v15->f0x8_8;
        }
        v16 = (v9->f0x98_8 >> 6) & a3;
        v13 = v16 << 5;
        v14 = v16 ^ 1;
    }
    *(uint32_u *)local_44 = (((uint32_t)v1 & 0x1f) << 17) | v5 | v6;
    *(uint32_u *)&local_44[4] = (((uint32_t)v3 & 0x1f) << 17) | v7 | v8;
    *(uint32_u *)&local_44[8] = 0;
    if (v12 == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)&local_44[12] = v13;
        if (v17->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_44[12] = v13;
    }
    *(uint16_u *)&local_44[13] = 256;
    *(uint8_t *)&local_44[15] = 0;
    *(uint8_t *)&local_44[16] = v14;
    sub_1418175e0(local_44);
    return;
}
