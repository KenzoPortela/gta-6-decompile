#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141993700.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14164bd00.h"
#include "unsorted/14193f3d0.h"
#include "unsorted/144d9dab0.h"

void sub_141993700(struct s_141993700_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12, v13, v14, v15, v17, v19, v20;
    struct s_141993700_32 *v2;
    void *v3, *v4, *v9, *v11;
    uint64_t v5, v16, v18;

    sub_140004b40(&g_147526560);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_147526560); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 8;
    if (a3 == NULL) {
        v4 = v3;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)v4;
            if (v6 == 0x1ffff) goto continue_14199378e;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
                *(uint8_t *)(v3 + v5 * 24 + 21) = 1;
                sub_144d9dab0(&g_147526560); return;
            }
        continue_14199378e:
            v5 = v5 + 1;
            if (v1 == v5) {
                sub_144d9dab0(&g_147526560); return;
            }
            v4 = v4 + 24;
        }
    }
    v9 = (void *)a1 + 12;
    v5 = 0;
    do {
        v10 = *(uint32_u *)(v9 - 4);
        if (v10 == 0x1ffff) goto continue_1419937f5;
        v11 = (void *)v2->f0x28_64;
        v12 = v2->f0x30_32;
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v11 + ((uint64_t)v13 << 2));
        if ((~v14 & v12) != 0) goto continue_1419937f5;
        if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_1419937f5;
        v15 = v2->f0x8_32;
        v16 = v2->f0x0_64;
        if (v13 * v15 + v16 != (uint64_t)a2) goto continue_1419937f5;
        v17 = *(uint32_u *)v9;
        if (v17 == 0x1ffff) {
            v18 = 0;
        } else {
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v11 + ((uint64_t)v19 << 2));
            if ((~v20 & v12) != 0) {
                v18 = 0;
            } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                v18 = 0;
            } else {
                v18 = v16 + v15 * v19;
            }
        }
        if (v18 == (uint64_t)a3) {
            *(uint8_t *)(v3 + v5 * 24 + 21) = 1;
            sub_144d9dab0(&g_147526560); return;
        }
    continue_1419937f5:
        v5 = v5 + 1;
        v9 = v9 + 24;
    } while (v1 != v5);
    sub_144d9dab0(&g_147526560); return;
}
