#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413b8600.h"
#include "unsorted/140001000.h"
#include "unsorted/140dfc790.h"
#include "unsorted/14138ccc0.h"
#include "unsorted/145514c00.h"

void sub_1413b8600(struct s_1413b8600_0 *a1)
{
    uint16_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            sub_145514c00(*(uint64_u *)(v2 + v3));
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v4 = a1->f0x8_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x0_64;
        v6 = 0;
        do {
            sub_145514c00(*(uint64_u *)(v5 + v6));
            v6 = v6 + 8;
        } while ((uint32_t)v4 << 3 != v6);
    }
    v7 = a1->f0x18_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x10_64;
        v9 = 0;
        do {
            sub_1413b8690(*(uint64_u *)(v8 + v9));
            v9 = v9 + 8;
        } while ((uint32_t)v7 << 3 != v9);
    }
    return;
}

void sub_1413b8690(struct s_1413b8690_0 *a1)
{
    uint16_t v1;
    struct s_1413b8690_32 *v2;
    uint32_t v3, v6, v7, v8, v9;
    uint64_t v4;
    uint8_t v5;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (struct s_1413b8690_32 *)a1->f0x8_64;
        v3 = v2->f0x4_32;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint32_u *)((void *)v2 + v4 + 4);
            v8 = v6 + v7;
            v9 = v7 != v3 ? 1 : (uint32_t)v5;
            v4 = v4 + 8;
            v5 = v9;
            v6 = v8;
        } while ((uint32_t)v1 << 3 != v4);
        a1->f0x18_32 = v8;
        if (((uint8_t)v9 & 1) != 0) {
            return;
        }
    }
    a1->f0x18_32 = 0;
    return;
}
