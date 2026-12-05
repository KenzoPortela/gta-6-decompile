#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202e880.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/1401e6ba0.h"
#include "unsorted/140ad53a0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1455db8cc.h"

void sub_14202e880(void)
{
    struct s_14202e880_34 *v1;
    struct s_14202e880_35 *v2;
    struct s_14202e880_36 *v3, *v5;
    uint16_t v4;
    uint64_t v6, v7, v8;
    uint8_t local_16[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)(g_14876c750 + ((uint64_t)*(uint32_u *)&g_14876aa30 << 3));
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = (struct s_14202e880_36 *)v1->f0x12a8_64;
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v3, 0, v2, local_16, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_14876cf80;
    if (v4 != 0) {
        v5 = (struct s_14202e880_36 *)v1->f0x12a8_64;
        v6 = (uint32_t)v4 >> 2;
        v7 = *(uint64_u *)(*(uint64_u *)(g_14876c750 + ((uint64_t)*(uint32_u *)&g_14876aa30 << 3)) + 40);
        v8 = (uint64_t)v5 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v5, v4, 0);
            *(uint16_u *)((void *)v5 + (v6 << 1) + 0x6200) = 0;
        }
    }
    return;
}
