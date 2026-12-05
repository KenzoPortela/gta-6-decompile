#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b5fb90.h"
#include "unsorted/140095a70.h"
#include "unsorted/1403d5cf0.h"
#include "unsorted/141cc7f80.h"
#include "unsorted/141d77c00.h"
#include "unsorted/1435c9e90.h"
#include "unsorted/144f80f00.h"
#include "unsorted/145247960.h"

void sub_145b5fb90(uint32_t a1)
{
    sub_145b5fba0(a1); return;
}

void sub_145b5fba0(uint32_t a1)
{
    struct class_146501de0 *v1;
    void *v2, *v3;

    *(uint8_t *)&g_148968174 = 1;
    if (a1 == 4) {
        v1 = (struct class_146501de0 *)sub_141cc7f80();
        ((struct class_146501de0 *)(v1))->ctor_2();
        v1->f0x60_64 = 0x386e5e8d880b46d5;
        v1->vt->vf1(v1);
        v1->f0x84_8 = (v1->f0x84_8 & 0xf8) | 4;
        v1->f0x52_8 = v1->f0x52_8 | 2;
        v1->f0x3c_32 = 0x42200000;
        v2 = ((char *)((void *)v1)) + 48;
        *(uint128_t *)v2 = v_shuffle32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v2, 0, 1, 2, 7);
        v3 = ((char *)((void *)v1)) + 64;
        *(uint128_t *)v3 = v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v3, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)v1)) + 32) = 0;
        if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v1))) == 0) {
            __trap("bp");
        }
        v1->vt->vf14(v1, 1);
        *(uint32_u *)&g_146b524ec = v1->f0x5c_32;
    }
    sub_141d77c00(); return;
}
