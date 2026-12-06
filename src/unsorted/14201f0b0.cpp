#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201f0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140437110.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/1410ffc60.h"
#include "unsorted/141162930.h"

void sub_14201f0b0(struct s_14201f0b0_0 *a1, struct class_1462e6510 *a2)
{
    struct s_14201f0b0_32 *v1, *v2;
    struct s_14201f0b0_33 *v3;
    uint32_t v4;

    if (a2 == NULL) {
        return;
    }
    a1->f0xc8_32 = 0xffffffff;
    a1->f0x178_32 = 0;
    v1 = (struct s_14201f0b0_32 *)a1->f0x18_64;
    if (v1 == NULL || v1->f0x0_64 == 0) {
        ((struct class_1462e6510 *)(a2))->class_14633e180__vf79_off1();
    } else {
        sub_1406e2d90(a2, 0);
        v2 = (struct s_14201f0b0_32 *)a1->f0x18_64;
        v2->f0x18_32 = 0;
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2->f0x8_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        sub_1410ffdf0(*(uint32_u *)(*(uint64_u *)a1->f0x18_64 + 156));
    }
    sub_141162930(a1); return;
}
