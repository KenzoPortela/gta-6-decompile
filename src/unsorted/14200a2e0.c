#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200a2e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/141ca8d40.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1455db8cc.h"

void sub_14200a2e0(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v12;
    uint32_t v6, v7, v8, v9, v10, v11;
    struct s_14200a2e0_35 *v13, *v14, *v15;
    uint8_t local_88[32];
    uint8_t local_48[60];

    if (*(uint8_t *)&g_148406202 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_148405eb0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148405ea8;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = (uint64_t)*(uint32_u *)(v4 + 4) * 48;
            *(uint32_u *)(g_148405f20 + v5) = *(uint32_u *)(v4 + 12);
            v6 = *(uint32_u *)(v4 + 40);
            v7 = *(uint32_u *)(v4 + 32);
            v8 = *(uint32_u *)(v4 + 24);
            *(uint32_u *)(g_148405f00 + v5) = *(uint32_u *)(v4 + 16);
            *(uint32_u *)(g_148405f04 + v5) = v8;
            *(uint32_u *)(g_148405f08 + v5) = v7;
            *(uint32_u *)(g_148405f0c + v5) = v6;
            v9 = *(uint32_u *)(v4 + 44);
            v10 = *(uint32_u *)(v4 + 36);
            v11 = *(uint32_u *)(v4 + 28);
            *(uint32_u *)(g_148405f10 + v5) = *(uint32_u *)(v4 + 20);
            *(uint32_u *)(g_148405f14 + v5) = v11;
            *(uint32_u *)(g_148405f18 + v5) = v10;
            *(uint32_u *)(g_148405f1c + v5) = v9;
            v3 = v3 + 48;
            *(uint32_u *)(g_148405f24 + v5) = *(uint32_u *)(v4 + 8);
        } while ((uint64_t)((uint32_t)v1 << 4) * 3 != v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148405eca - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = *(ptr_u *)v12;
        v13->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint16_u *)&local_88[4] = 0xffff;
        sub_144dbce00(v13, 0, &g_148405eb8, local_88, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v12;
    v14->f0x121a4_8 = 1;
    *(uint32_u *)local_88 = 1;
    *(ptr_u *)&local_88[8] = (void *)g_148405f00;
    *(uint64_u *)&local_88[16] = 768;
    *(uint32_u *)local_48 = 0;
    *(ptr_u *)&local_48[8] = (void *)&g_148405eb8;
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[32] = 0;
    *(uint128_u *)&local_48[44] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_48[24] = 0xffffffffffffffff;
    sub_1452dd400(v14, local_48, local_88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)((uint32_t)*(uint16_u *)&g_148405eca - 1) < *(uint16_u *)&g_14a943ab8) {
        v15 = *(ptr_u *)v12;
        v15->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint16_u *)&local_88[4] = 0xffff;
        sub_144dbce00(v15, 0, &g_148405eb8, local_88, 263);
    }
    *(uint8_t *)&g_148406202 = 1;
    return;
}
