#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd37f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14296bbb0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f03110.h"
#include "unsorted/14571a240.h"

int32_t sub_145bd37f0(struct s_145bd37f0_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v5;
    struct s_145bd37f0_32 *v2;
    uint64_t v3;
    struct s_145bd37f0_33 *v4;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_145bd37f0_32 *)sub_144f03110(v1);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if (v2 == NULL) goto L_145bd382d;
        if ((uint8_t)sub_14296bbb0(v2->f0x50_32) == 0) goto L_145bd382d;
    }
    if ((a1->f0x236_8 & 0x10) >> 4 != a2) {
        a1->f0x224_32 = ((uint32_t)(a2 ^ 1) << 18) + (uint64_t)(a1->f0x224_32 & 0xfff3ffff) + 0x40000;
    }
L_145bd382d:
    v3 = sub_145bd38d0(a1, a2);
    if (a3 == NULL) {
        if ((a1->f0x226_8 & 8) == 0) {
            a1->f0xb30_32 = 0x1ffff;
        }
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        a1->f0xb30_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v3 = v5;
    }
    return v3;
}

int32_t sub_145bd38d0(struct s_145bd38d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (a2 == 0) {
        v1 = 0;
    } else if ((a1->f0x236_8 & 0x10) != 0) {
        v1 = 0x100000;
    } else {
        sub_14571a240(a1);
        v1 = 0x100000;
    }
    v2 = (a1->f0x234_32 & 0xffefffff) | v1;
    a1->f0x234_32 = v2;
    return v2;
}
