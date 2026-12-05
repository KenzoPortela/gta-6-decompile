#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572dfc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1410bf100.h"
#include "unsorted/1417753e0.h"
#include "unsorted/1417773b0.h"

void sub_14572dfc0(struct class_1463b0070 *a1)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v5;
    struct s_14572dfc0_32 *v4;

    v1 = a1->f0x150_64;
    if ((v1 >> 14) & 1) {
        return;
    }
    a1->f0x150_64 = v1 | 0x4000;
    sub_1410bf100(a1, 1);
    v2 = sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_1499a9fe0;
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x6a0_32 = v3;
    sub_1417753e0((void *)a1 + 1664);
    a1->f0xa58_32 = 0;
    v6 = a1->f0x150_64;
    if ((v6 >> 41) & 1) {
        a1->f0x150_64 = v6 & 0xfffffdffffffffff;
    }
    return;
}
