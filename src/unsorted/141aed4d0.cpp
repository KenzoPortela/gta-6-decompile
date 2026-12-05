#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aed4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/1409622f0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140d83970.h"
#include "unsorted/14179c8b0.h"
#include "unsorted/1417dddc0.h"
#include "unsorted/141a7b3f0.h"
#include "unsorted/142006fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f9fd70.h"

struct class_146411980 *class_146411980::deleting_dtor(uint32_t a2)
{
    struct s_141aed4d0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_141aed5b0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_141aed5b0(struct class_146411980 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    struct s_141a7b3f0_0 *v7;
    struct s_141aed5b0_33 *v8;
    uint64_t v9;

    v1 = ((char *)((void *)a1)) + 1224;
    sub_140d83a90(((struct class_146400d50 *)(v1)));
    v2 = ((char *)((void *)a1)) + 1248;
    sub_140d83a90(((struct class_146400d50 *)(v2)));
    v3 = ((char *)((void *)a1)) + 1272;
    sub_140d83a90(((struct class_146400d50 *)(v3)));
    v4 = ((char *)((void *)a1)) + 1296;
    sub_140d83a90(((struct class_146400d50 *)(v4)));
    v5 = ((char *)((void *)a1)) + 1320;
    sub_140d83a90(((struct class_146400d50 *)(v5)));
    v6 = ((char *)((void *)a1)) + 1344;
    sub_140d83a90(((struct class_146400d50 *)(v6)));
    v7 = (struct s_141a7b3f0_0 *)a1->f0x5f8_64;
    if (v7 != NULL) {
        sub_141a7b3f0(v7);
        sub_144d9c130(((uint64_t)(v7)));
    }
    v8 = (struct s_141aed5b0_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 != NULL) {
        v9 = v8->f0xe48_64;
        if ((v9 >> 52) & 1) {
            v8->f0xe48_64 = v9 & 0xffefffffffffffff;
        }
    }
    sub_14179c940(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 1368)));
    sub_140a2ab30(((struct class_146400d50 *)(v6)));
    sub_140a2ab30(((struct class_146400d50 *)(v5)));
    sub_140a2ab30(((struct class_146400d50 *)(v4)));
    sub_140a2ab30(((struct class_146400d50 *)(v3)));
    sub_140a2ab30(((struct class_146400d50 *)(v2)));
    sub_140a2ab30(((struct class_146400d50 *)(v1)));
    sub_1417dddc0(((struct s_1411f55a0_0 *)(((char *)((void *)a1)) + 880)));
    sub_14179c8b0(((struct s_140df7910_0 *)(((char *)((void *)a1)) + 696)));
    sub_142006fa0(((char *)((void *)a1)) + 464);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
