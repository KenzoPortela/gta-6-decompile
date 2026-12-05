#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413b8400.h"
#include "unsorted/140007980.h"
#include "unsorted/140068c00.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401efca0.h"
#include "unsorted/1413b84c0.h"

void sub_1413b8400(struct s_1413b8400_0 *a1)
{
    struct s_1413b84e0_0 *v1;
    struct s_1413b8400_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    bool v7;

    v1 = (struct s_1413b84e0_0 *)a1->f0x40_64;
    if (v1 == NULL) {
        a1->f0x40_64 = 0;
        return;
    }
    sub_1413b84c0(v1);
    v2 = *(ptr_u *)&g_1498e6400;
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, v1);
    }
    a1->f0x40_64 = 0;
    return;
}
