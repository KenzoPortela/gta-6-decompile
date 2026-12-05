#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d209c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1408b1670.h"
#include "unsorted/1455db8cc.h"

struct s_143d209c0_0 *sub_143d209c0(struct s_143d209c0_0 *a1, struct s_143d209c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = 16;
    a1->f0x110_8 = a2->f0x110_8;
    a1->f0x111_8 = a2->f0x111_8;
    a1->f0x112_8 = a2->f0x112_8;
    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return a1;
    }
    if (v1 >= 17) {
        a1->f0x8_32 = v1;
    }
    v2 = 16;
    do {
        v3 = (void *)a1 + v2;
        *(uint64_u *)v3 = 0x3fffff00000000;
        *(uint64_u *)(v3 + 8) = 0;
        v4 = (void *)a2 + v2;
        *(uint32_u *)v3 = *(uint32_u *)v4;
        *(uint32_u *)(v3 + 4) = *(uint32_u *)(v4 + 4);
        *(uint32_u *)(v3 + 8) = *(uint32_u *)(v4 + 8);
        *(uint32_u *)(v3 + 12) = *(uint32_u *)(v4 + 12);
        v2 = v2 + 16;
    } while ((uint64_t)v4 + 16 != (uint64_t)a2 + ((uint64_t)v1 << 4) + 16);
    a1->f0xc_32 = v1;
    return a1;
}
