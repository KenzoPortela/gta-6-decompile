#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145515240.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/140e81b00.h"
#include "unsorted/1413c9d70.h"

void sub_145515240(void)
{
    struct s_145515240_32 *v1;
    uint32_t v2, v5, v6, v11, v12, v14, v18, v19, v20, v21;
    uint64_t v3, v13, v15, v16;
    void *v4, *v7, *v8;
    struct s_140e81b00_0 *v9;
    struct s_145515240_33 *v10;
    bool v17;

    v1 = *(ptr_u *)&g_149099ad0;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    do {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v8 = v7 + 129;
        if (*(uint8_t *)v8 == 0) {
            v9 = *(ptr_u *)&g_14ab56e38;
            if (v9 != NULL) {
                *(uint32_u *)(v7 + 108) = (uint32_t)sub_140e81b00(v9);
            }
            *(uint8_t *)v8 = 1;
        }
        if (*(uint8_t *)(v7 + 128) == 1) {
            sub_1413c9d70(v7);
            v10 = *(ptr_u *)&g_149099ad0;
            v11 = ((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32;
            v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v10->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v10->f0x10_32 = v10->f0x10_32 - 1;
            v15 = v14 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | (v14 & 0xfffe0000);
                v16 = v10->f0x20_64;
                v17 = v13 == v16;
                v10->f0x20_64 = v17 ? ((v13 & 0xffffffff00000000) | v15) + 0x100000000 : v16;
                if (v13 != v16) {
                    v13 = v17 ? v13 : v16;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v7);
            }
        }
        v18 = v1->f0xc_32;
        v19 = v3 + 1;
        v20 = v18 > v19 ? v18 : v19;
        for (;;) {
            if (v20 - 1 == (uint32_t)v3) {
                v3 = v20;
                break;
            }
            v21 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v21;
                break;
            }
            v3 = v21;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
