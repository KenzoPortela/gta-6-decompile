#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14165e530.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140557b60.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"

struct class_1467149b0 *sub_14165e530(struct class_1467149b0 *a1, uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_14165e530_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    bool v7;

    a1->vt = (void *)&g_1467149b0;
    v1 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 256);
    }
    a1->f0x100_64 = 0;
    class_146209880__dtor((struct class_146209880 *)a1);
    if (a2 == 0) {
        return a1;
    }
    v2 = *(ptr_u *)&g_14ab5d008;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    *(uint8_t *)v4 = *(uint8_t *)v4 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7));
    v5 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v5;
        v6 = v2->f0x20_64;
        v7 = v5 == v6;
        v2->f0x20_64 = v7 ? ((v5 & 0xffffffff00000000) | v3) + 0x100000000 : v6;
        if (v5 != v6) {
            v5 = v7 ? v5 : v6;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a1);
    }
    return a1;
}
