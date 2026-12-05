#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fefe40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140031190.h"
#include "unsorted/140229980.h"
#include "unsorted/140c63a70.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9dcc0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e2f530.h"
#include "unsorted/144ff02c0.h"
#include "unsorted/1455db8cc.h"

void sub_144fefe40(struct s_144fefe40_0 *a1)
{
    uint16_t v1;
    struct s_140004430_0 *v2;

    sub_144fefee0(a1);
    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487b333e;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v2, v1, a1->f0xd18_64, 256, 4, 0);
        sub_144d9dcb0(v2, v1, 0);
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x6200) = 0;
    }
    return;
}

void sub_144fefee0(struct s_144fefee0_0 *a1)
{
    uint16_t v1, v5, v7, v10, v12, v13, v15, v17;
    uint64_t v2, v9;
    struct s_140004430_0 *v3, *v6, *v8, *v14, *v16;
    uint8_t v4;
    void *v11;
    struct s_140031190_0 *v18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487b3348;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        sub_144da8e30(v3, v1, *(uint64_u *)(a1 == NULL ? (uint64_t)&g_1487b6620 : (uint64_t)&g_1487b6638), 28);
        sub_144da8e20(v3, v1, 0);
        *(uint16_u *)((void *)v3 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x70c0) = 0;
    }
    v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1 == NULL) {
        if (v4 == 0) {
            sub_1455db994();
        }
        v5 = *(uint16_u *)&g_1487b333a;
        if (v5 != 0) {
            v6 = *(ptr_u *)v2;
            sub_144d9dcc0(v6, v5, *(uint64_u *)&g_1487b6630, 128, 128, 0);
            sub_144d9dcb0(v6, v5, 0);
            *(uint16_u *)((void *)v6 + ((uint64_t)((uint32_t)v5 >> 2) << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint16_u *)&g_1487b333c;
        if (v7 != 0) {
            v8 = *(ptr_u *)v2;
            sub_144d9dcc0(v8, v7, *(uint64_u *)&g_1487b6628, 372, 372, 0);
            sub_144d9dcb0(v8, v7, 0);
            *(uint16_u *)((void *)v8 + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        if (*(uint64_u *)v9 == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint16_u *)&g_1487b333c;
        if (v10 == 0) {
            return;
        }
        v11 = (void *)&g_1487b6628;
        v12 = v10;
    } else {
        if (v4 == 0) {
            sub_1455db994();
        }
        v13 = *(uint16_u *)&g_1487b333a;
        if (v13 != 0) {
            v14 = *(ptr_u *)v2;
            sub_144d9dcc0(v14, v13, a1->f0xd10_64, a1->f0xcdc_32 << 7, 128, 0);
            sub_144d9dcb0(v14, v13, 0);
            *(uint16_u *)((void *)v14 + ((uint64_t)((uint32_t)v13 >> 2) << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(uint16_u *)&g_1487b333c;
        if (v15 != 0) {
            v16 = *(ptr_u *)v2;
            sub_144d9dcc0(v16, v15, a1->f0xd08_64, 372, 372, 0);
            sub_144d9dcb0(v16, v15, 0);
            *(uint16_u *)((void *)v16 + ((uint64_t)((uint32_t)v15 >> 2) << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        if (*(uint64_u *)v9 == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(uint16_u *)&g_1487b333c;
        if (v17 == 0) {
            return;
        }
        v11 = (void *)a1 + 3336;
        v12 = v17;
    }
    v18 = *(ptr_u *)v9;
    sub_144ff02c0(v18, v12, *(uint64_u *)v11, 372, 372, 0);
    sub_144e2f870(v18, v12, 0);
    *(uint16_u *)((void *)v18 + ((uint64_t)((uint32_t)v12 >> 2) << 1) + 0x6200) = 0;
    return;
}
