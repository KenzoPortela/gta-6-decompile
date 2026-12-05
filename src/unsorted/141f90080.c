#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f90080.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/1419ce6d0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1452dd400.h"
#include "unsorted/1455db8cc.h"

void sub_141f90080(void)
{
    struct s_141f90080_38 *v1;
    struct s_141f90080_35 *v2;
    struct s_141f90080_36 *v3, *v4, *v7;
    uint64_t v5;
    struct s_141f90080_34 *v6;
    uint8_t local_88[32];
    uint8_t local_48[60];

    if (*(uint8_t *)&g_14765ec40 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)&g_14765b208;
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v1 != NULL) {
            if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3 = (struct s_141f90080_36 *)v2->f0x12a8_64;
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_88 = 0xffffffff;
                *(uint16_u *)&local_88[4] = 0xffff;
                sub_144dbce00(v3, 0, v1, local_88, 281);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = (struct s_141f90080_36 *)v2->f0x12a8_64;
        v5 = *(uint64_u *)&g_14765b208;
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 1;
        *(ptr_u *)&local_88[8] = (void *)&g_14765b210;
        *(uint64_u *)&local_88[16] = 9216;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = v5;
        *(uint64_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[32] = 0;
        *(uint128_u *)&local_48[44] = 0;
        *(uint64_u *)&local_48[24] = 0xffffffffffffffff;
        sub_1452dd400(v4, local_48, local_88);
        *(uint8_t *)&g_14765ec40 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)&g_14765b208;
    if (v6 != NULL) {
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v7, 0, v6, local_88, 257);
        }
    }
    return;
}
