#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204f9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/141399940.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1455db8cc.h"

void sub_14204f9b0(void)
{
    uint64_t v1, v2, v3, v7, v9, v11, v12, v13;
    uint32_t v4, v10;
    struct s_14204f9b0_34 *v5;
    struct s_14204f9b0_35 *v6;
    struct s_14204f9b0_36 *v8;
    uint64_t local_e0;
    uint8_t local_d8[60];
    uint8_t local_98[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(int32_u *)&g_14a210d14;
    v2 = v1 * 8008;
    v3 = v2 + (uint64_t)g_148fc326c;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        *(uint32_u *)v3 = 0;
        return;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_e0 = v2 + (uint64_t)&g_148fc3274;
    v6 = (struct s_14204f9b0_35 *)v5->f0x12a8_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)&g_148fc3248;
        v9 = local_e0 + v7;
        v10 = *(uint32_u *)(v9 - 4);
        v11 = *(uint32_u *)v9;
        if (v8 != NULL) {
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v6->f0x121a4_8 = 1;
                *(uint32_u *)local_d8 = 0xffffffff;
                *(uint16_u *)&local_d8[4] = 0xffff;
                sub_144dbce00(v6, 0, v8, local_d8, 281);
                v8 = *(ptr_u *)&g_148fc3248;
            }
        }
        v12 = (uint64_t)v10 * 48 + *(uint64_u *)(g_148fc70f8 + (v1 << 3));
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_d8 = 0;
        *(ptr_u *)&local_d8[8] = v8;
        v13 = (v11 << 4) + (v11 << 5);
        *(uint32_u *)local_98 = 1;
        *(uint128_u *)&local_d8[44] = 0;
        *(uint128_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[16] = v10 * 48;
        *(uint64_u *)&local_d8[24] = v13;
        *(uint64_u *)&local_98[8] = v12;
        *(uint64_u *)&local_98[16] = v13;
        *(uint64_u *)&local_98[24] = 0;
        sub_1452dd400(v6, local_d8, local_98);
        v7 = v7 + 8;
        if ((uint64_t)v4 << 3 == v7) break;
    }
    *(uint32_u *)v3 = 0;
    return;
}
