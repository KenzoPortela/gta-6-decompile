#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db71b0.h"
#include "unsorted/141bcec80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145badd90.h"

void sub_141db71b0(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v2, v3, v4, v5, v14, v16;
    struct s_141db71b0_32 *v15;

    v1 = *(ptr_u *)&g_147f0a730;
    v2 = (uint64_t)a1 * 56;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                *(uint8_t *)v6 = *(uint8_t *)v7;
                v8 = v7 + 8;
                *(uint64_u *)(v6 + 8) = *(uint64_u *)v8;
                v9 = v7 + 16;
                *(uint32_u *)(v6 + 16) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                *(uint8_t *)v7 = 1;
                v10 = v7 + 24;
                *(uint64_u *)(v6 + 24) = *(uint64_u *)v10;
                v11 = v7 + 32;
                *(uint32_u *)(v6 + 32) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                v12 = v7 + 40;
                *(uint64_u *)(v6 + 40) = *(uint64_u *)v12;
                v13 = v7 + 48;
                *(uint32_u *)(v6 + 48) = *(uint32_u *)v13;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v13 = 0;
            }
            v5 = v5 + 56;
            if (v4 * 56 == v5) break;
        }
    }
    if (a2 != a1) {
        v14 = v4 * 56;
        v15 = (struct s_141db71b0_32 *)(v3 + v14);
        v16 = v2 - v14;
        do {
            if (v15 != NULL) {
                v15->f0x8_64 = 0;
                v15->f0x10_32 = 0;
                v15->f0x0_8 = 1;
                v15->f0x18_64 = 0;
                v15->f0x20_32 = 0;
                v15->f0x28_64 = 0;
                v15->f0x30_32 = 0;
            }
            v15 = (void *)v15 + 56;
            v16 = v16 - 56;
        } while (v16 != 0);
    }
    sub_145badd90(v1, *(uint16_u *)&g_147f0a740);
    *(uint16_u *)&g_147f0a740 = a1;
    *(uint64_u *)&g_147f0a730 = v3;
    return;
}
