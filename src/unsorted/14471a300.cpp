#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14471a300.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14050cc30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14575ea60.h"

struct s_14471a300_0 *sub_14471a300(struct s_14471a300_0 *a1, struct s_14471a300_1 *a2, uint64_t a3)
{
    struct s_14471a300_32 *v1;
    uint32_t v2, v3, v5;
    struct s_14471a300_33 *v4;

    ((struct class_146669180 *)((struct class_146669180 *)a1))->ctor();
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0xa7;
    if (*(int8_t *)&g_14a955024 >= 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x8000000000;
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x8000000000) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x8000000000;
    }
    a1->f0x1ec_32 = ((uint32_t)((uint8_t)(a2->f0xfa_8 - 12) < 3) << 15) | (a1->f0x1ec_32 & 0xffff7fff);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x1c8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    if (a3 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = (uint32_t)((a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x1cc_32 = v3;
    return a1;
}
