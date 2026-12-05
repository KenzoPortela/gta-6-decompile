#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419bac20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff5d0.h"

uint64_t sub_1419bac20(struct s_1419bac20_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_1419bac20_33 *v2;
    uint64_t v5;
    struct s_1419bac20_32 *v7;

    v1 = a1->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 == (uint64_t)a2) {
        return v5;
    }
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v5 = v8;
    }
    a1->f0x10_32 = v6;
    return v5;
}
