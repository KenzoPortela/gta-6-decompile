#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b31df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/140096e60.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140129260.h"
#include "unsorted/14015aa60.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/141993d10.h"
#include "unsorted/141d574e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145265e00.h"

uint64_t sub_145b31df0(struct s_145b31df0_0 *a1, uint64_t a2, void *a3, struct s_145b31df0_3 *a4)
{
    void *v1, *v3, *v4, *v9;
    struct s_140d2ff80_0 *v2;
    uint64_t v5, v6;
    struct s_145b31df0_32 *v7;
    struct s_145b31df0_33 *v8;

    v1 = (void *)a1 - 8;
    v2 = (struct s_140d2ff80_0 *)sub_145265e00(*(uint64_u *)v1);
    if (((a2 != 0) & ((uint64_t)v2 == a2)) == 0 && (a4 == NULL || a4->f0x130_64 != (uint64_t)v2)) {
        return (uint64_t)v2;
    }
    v3 = (void *)a1 + 16;
    sub_140004b40(v3);
    v4 = (void *)a1->f0x8_64;
    sub_144d9dab0(v3);
    if (a4 != NULL || v4 == NULL || v4 != a3) {
        if (a4 != NULL) {
            v5 = VCALL(a4, 1)(a4);
            if (v4 != a4 && (uint32_t)v5 != -1) {
                sub_141d574e0(a1, a4);
            }
        }
    } else {
        sub_14015b560(a1);
    }
    sub_140004b40(v3);
    v6 = a1->f0x8_64;
    v2 = (struct s_140d2ff80_0 *)sub_144d9dab0(v3);
    if (v6 == 0) {
        return (uint64_t)v2;
    }
    v7 = (struct s_145b31df0_32 *)sub_1401035a0((void *)a4 + 112, *(uint8_t *)&g_1498f78b4);
    if (v7->f0x0_64 != 0 && v7->f0x8_64 != 0) {
        v8 = (struct s_145b31df0_33 *)sub_140d302c0(a4, 0x2874ce7, v7, 0xc4de1c03);
        if (v8 != NULL) {
            v9 = (void *)v8->f0x38_64;
            v2 = (struct s_140d2ff80_0 *)sub_141993e20((void *)a1 - 16, *(uint32_u *)(v9 != NULL ? (uint64_t)v9 + 8 : (uint64_t)&g_14671a1d0), 1, 0x931119c0, 0);
            return (uint64_t)v2;
        }
    }
    return sub_145b31f40(*(uint64_u *)v1);
}

struct s_140d2ff80_0 *sub_145b31f40(uint64_t a1)
{
    struct s_140d2ff80_0 *v1;

    v1 = (struct s_140d2ff80_0 *)sub_145265e00(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_140d2ff80(v1, 0, 1, 2);
}
