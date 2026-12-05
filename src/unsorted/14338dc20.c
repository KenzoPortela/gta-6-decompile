#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14338dc20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140134770.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/14141f200.h"
#include "unsorted/1415dd550.h"
#include "unsorted/14334f100.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/1455db8cc.h"

void sub_14338dc20(void)
{
    uint64_t v1, v4, v6, v13, v15, v16;
    struct s_14338dc20_33 *v2;
    uint32_t v3;
    uint16_t v5, v12;
    struct s_14338dc20_37 *v7, *v11, *v14;
    struct s_144e6cf90_0 *v8;
    struct s_14338dc20_39 *v9;
    bool v10;
    uint8_t local_40[16];
    uint8_t local_2e[6];
    uint64_t local_28;

    v1 = *(uint64_u *)&g_148759a78;
    local_28 = 0;
    v2 = (struct s_14338dc20_33 *)sub_140134770(v1, &local_28);
    if (v2 == NULL) {
        v2 = *(ptr_u *)&g_149f361d0;
    }
    v3 = *(uint32_u *)&g_148758ae8;
    v4 = *(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[4] = (uint32_t)(v4 >> 5);
    *(uint32_u *)local_40 = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_149833bfc;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v5 != 0) {
        v7 = *(ptr_u *)v6;
        sub_144da8e20(v7, v5, sub_144e3d460(v7, v5, local_40, 16));
        *(uint16_u *)((void *)v7 + ((uint64_t)((uint32_t)v5 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)&g_149811af8;
    v9 = *(ptr_u *)((void *)v8 + ((uint64_t)(uint32_t)sub_144e6cf90(v8) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = v9 == NULL;
    if (!v10) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v11 = *(ptr_u *)v6;
            v11->f0x121a4_8 = 1;
            *(uint32_u *)local_2e = 0xffffffff;
            *(uint16_u *)&local_2e[4] = 0xffff;
            sub_144dbce00(v11, 0, v9, local_2e, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_149833bfe;
    if (v10) {
        v13 = 0;
    } else {
        v13 = v9->f0x28_64;
    }
    if (v12 != 0) {
        v14 = *(ptr_u *)v6;
        v15 = (uint32_t)v12 >> 2;
        v16 = (uint64_t)v14 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v13) {
            *(uint64_u *)v16 = v13;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v14, v12, 0);
            *(uint16_u *)((void *)v14 + (v15 << 1) + 0x6200) = 0;
        }
    }
    sub_14141f200();
    return;
}
