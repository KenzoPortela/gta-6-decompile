#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd6750.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/14005a470.h"
#include "unsorted/140755130.h"
#include "unsorted/142913630.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/145338c90.h"
#include "unsorted/1455db8cc.h"

void sub_145cd6750(void)
{
    uint16_t v1, v2, v9;
    uint64_t v3, v11, v12, v13;
    struct s_145cd6750_36 *v4, *v7, *v10;
    struct s_145cd6750_38 *v5;
    struct s_145cd6750_39 *v6;
    struct s_145cd6750_40 *v8;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)&g_147b9a790 + 128) == 1) {
        v1 = *(uint16_u *)&g_147b9a78a;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142914da0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_147b9a778;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v2 != 0) {
        v4 = *(ptr_u *)v3;
        sub_144da8e20(v4, v2, sub_144e3d460(v4, v2, *(uint64_u *)&g_147b9a790, 128));
        *(uint16_u *)((void *)v4 + ((uint64_t)((uint32_t)v2 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_145cd6750_38 *)sub_144e6b070();
    v6 = (struct s_145cd6750_39 *)v5->f0x8_64;
    if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7 = *(ptr_u *)v3;
        *(uint16_u *)&local_28[4] = v5->f0x1c_16;
        *(uint32_u *)local_28 = v5->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v6, local_28, 259);
    }
    v8 = (struct s_145cd6750_40 *)sub_144e6b070();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_147b9a77a;
    if (v9 != 0) {
        v10 = *(ptr_u *)v3;
        v11 = (uint32_t)v9 >> 2;
        v12 = *(uint64_u *)(v8->f0x8_64 + 40);
        v13 = (uint64_t)v10 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)((void *)v10 + (v11 << 1) + 0x6200) = 0;
        }
    }
    sub_145338c90(); return;
}
