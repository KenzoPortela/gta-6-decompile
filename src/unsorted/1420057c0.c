#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420057c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140b423b0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1420057c0(void *a1, struct s_1420057c0_1 *a2, struct s_1420057c0_2 *a3)
{
    uint8_t v1, v2;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_32 = 0xf881325;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0xc_32 = a3->f0x0_32;
        a2->f0x10_16 = a3->f0x4_16;
        a2->f0x12_8 = a3->f0x6_8;
        if (v1 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0xc_32 = a3->f0x0_32;
        a2->f0x10_16 = a3->f0x4_16;
        a2->f0x12_8 = a3->f0x6_8;
    }
    a2->f0x13_8 = a3->f0x7_8;
    v2 = a3->f0x8_8;
    a2->f0x14_8 = v2;
    return v2;
}
