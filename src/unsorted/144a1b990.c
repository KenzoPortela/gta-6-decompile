#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a1b990.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140066af0.h"
#include "unsorted/140311360.h"
#include "unsorted/1416a4c20.h"
#include "unsorted/1416a51d0.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

uint64_t sub_144a1b990(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10;
    uint64_t v3;
    void *v6;
    uint32_t local_18;
    uint32_t local_14;

    sub_140311360(&local_18, a2);
    v1 = local_18;
    v2 = *(uint32_u *)&g_14ab3ce90;
    v3 = v1 / v2;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % v2) << 2));
    if (v4 == -1) {
        return v3;
    }
    v3 = *(uint64_u *)&g_14ab3ce78;
    v5 = v4;
    for (;;) {
        v6 = (void *)(v3 + (uint64_t)v5 * 12);
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return v3;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 == -1) {
        v3 = v8;
    } else {
        v9 = v8 & 0x3fffff;
        if (v9 == 0x3fffff) {
            v3 = v9;
        } else {
            v10 = *(uint32_u *)&g_14ab3ce04;
            sub_1451d0a60(&local_14, ((v10 & 0x3f) << 22) | v9, v10);
            v3 = sub_144fefc40(a1 + 20, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 17);
        }
    }
    return v3;
}

uint64_t sub_144a1ba30(struct s_144a1ba30_0 *a1, struct s_144a1ba30_1 *a2)
{
    uint64_t v1;

    sub_1416a51d0(a1);
    sub_144a1b990(a1, a2->f0x0_32);
    a1->f0x10_32 = a2->f0x8_32;
    v1 = a2->f0x0_64;
    a1->f0x8_64 = v1;
    return v1;
}
