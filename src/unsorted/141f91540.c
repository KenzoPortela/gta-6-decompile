#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f91540.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140075480.h"
#include "unsorted/1407ee3c0.h"
#include "unsorted/144db7900.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/1455db8cc.h"

void sub_141f91540(void)
{
    struct s_141f91540_33 *v1;
    struct s_141f91540_35 *v2;
    struct s_141f91540_36 *v3;
    uint32_t v4;
    struct s_144e6cf90_0 *v5;
    struct s_141f91540_39 *v6;
    struct s_141f91540_40 *v7;
    uint8_t local_5e[6];
    uint8_t local_58[61];

    v1 = *(ptr_u *)&g_1476b4f98;
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v3 = (struct s_141f91540_36 *)v1->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_58[12] = v4;
        *(uint32_u *)&local_58[8] = v4;
    }
    memcpy(*(uint64_u *)local_58, &g_1476b4e48, 308);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v5 = *(ptr_u *)&g_1476b4f98;
    v6 = (struct s_141f91540_39 *)v2->f0x12a8_64;
    v7 = *(ptr_u *)((void *)v5 + ((uint64_t)(uint32_t)sub_144e6cf90(v5) << 3));
    if (v7 != NULL) {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(v6, 0, v7, local_5e, 257);
        }
    }
    return;
}
