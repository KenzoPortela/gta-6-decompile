#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd4b40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/140068c00.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/141e297a0.h"
#include "unsorted/144d9dab0.h"

void sub_141fd4b40(struct s_141fd4b40_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    struct s_141fd4b40_32 *v7;
    struct s_141fd4b40_33 *v8;

    sub_140004b40(&g_147c2f518);
    v1 = a1->f0x20_16;
    if (v1 < 2) {
        sub_144d9dab0(&g_147c2f518); return;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = a1->f0x18_64 + v4;
        v6 = (void *)(v5 + 8);
        v7 = *(ptr_u *)v6;
        v8 = *(ptr_u *)v5;
        v2 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        if (v7->f0x2c_32 == v8->f0x2c_32 && ((uint32_t)v2 & 0x7fff) <= 0x3ffe) {
            *(ptr_u *)v6 = v8;
            *(ptr_u *)(a1->f0x18_64 + v4) = v7;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 - 1 != v3);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144d9dab0(&g_147c2f518); return;
}
