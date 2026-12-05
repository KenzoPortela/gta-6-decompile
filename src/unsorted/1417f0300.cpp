#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f0300.h"
#include "unsorted/140007980.h"
#include "unsorted/140095710.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/140bf8e30.h"
#include "unsorted/1417f05a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f67c80.h"

struct class_14640b970 *class_14640b970::deleting_dtor(uint32_t a2)
{
    struct s_1417f0300_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1417f03e0(this);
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

void sub_1417f03e0(struct class_14640b970 *a1)
{
    struct s_1417f03e0_32 *v1;
    void *v2, *v4, *v6;
    struct s_1417f03e0_33 *v3;
    struct s_1417f03e0_34 *v5;

    sub_1417f05a0(a1);
    v1 = (struct s_1417f03e0_32 *)a1->f0x410_64;
    if (v1 != NULL) {
        v1->f0x660_64 = 128;
        v1->f0x624_32 = 0;
        v2 = (void *)v1->f0x628_64;
        if ((uint64_t)v1 + 1584 != (uint64_t)v2 && v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x620_32 = 6;
        v1->f0x628_64 = 0;
        sub_144f67c80(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v3 = (struct s_1417f03e0_33 *)a1->f0x440_64;
    if (v3 != NULL) {
        v3->f0x660_64 = 128;
        v3->f0x624_32 = 0;
        v4 = (void *)v3->f0x628_64;
        if ((uint64_t)v3 + 1584 != (uint64_t)v4 && v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v3->f0x620_32 = 6;
        v3->f0x628_64 = 0;
        sub_144f67c80(v3);
        sub_144d9c130(((uint64_t)(v3)));
    }
    v5 = (struct s_1417f03e0_34 *)a1->f0x478_64;
    if (v5 != NULL) {
        v5->f0x660_64 = 128;
        v5->f0x624_32 = 0;
        v6 = (void *)v5->f0x628_64;
        if ((uint64_t)v5 + 1584 != (uint64_t)v6 && v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v5->f0x620_32 = 6;
        v5->f0x628_64 = 0;
        sub_144f67c80(v5);
        sub_144d9c130(((uint64_t)(v5)));
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1240)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1192)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1152)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1096)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1048)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
