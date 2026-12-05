#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f45c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400637d0.h"

uint64_t sub_1433f45c0(struct s_1433f45c0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v5, v8;
    void *v3, *v4;
    uint64_t v6;
    struct s_1433f45c0_32 *v7;

    v1 = a4 - 22;
    if (v1 <= 6) {
        return v1;
    }
    if ((uint32_t)a4 == 49 || (uint32_t)a4 == 116) {
        return v1;
    }
    v2 = a1->f0x4_32;
    if (v2 >= a1->f0x0_32) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)v2 * 12;
    if (v3 != NULL) {
        *(uint32_u *)v4 = 0x1ffff;
    }
    if (a2 == NULL) {
        v5 = 0x1ffff;
        v6 = (uint64_t)v2 * 3;
    } else {
        v7 = *(ptr_u *)&g_14ab7f648;
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v6 = v8;
    }
    *(uint32_u *)v4 = v5;
    *(uint32_u *)(v4 + 4) = a3;
    *(uint32_u *)(v4 + 8) = a4;
    return v6;
}
