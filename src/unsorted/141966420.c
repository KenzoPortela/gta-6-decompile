#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141966420.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140524190.h"
#include "unsorted/1405241e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14537bff0.h"

void sub_141966420(struct s_141966420_0 *a1)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v7, v9, v10, v12;
    struct s_14537bff0_0 *v3;
    struct s_141966420_32 *v4;
    bool v11;

    if (a1->f0x5c_32 == 0) {
        return;
    }
    v1 = a1->f0x50_32;
    if (v1 != 0) {
        sub_141966570(v1);
        if (a1->f0x5c_32 == 0) goto L_b9;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x60_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b8;
        sub_14537bff0(v3);
        v4 = *(ptr_u *)&g_149fd66a8;
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v4->f0x20_64;
        v8 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v9 = v8 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v8 & 0xfffe0000);
            v10 = v4->f0x20_64;
            v11 = v7 == v10;
            v4->f0x20_64 = v11 ? ((v7 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
            if (v7 != v10) {
                v7 = v11 ? v7 : v10;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < a1->f0x5c_32);
L_b9:
    a1->f0x5c_32 = 0;
    v12 = a1->f0x60_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    return;
}

void sub_141966570(uint32_t a1)
{
    uint32_t v1;
    struct s_141966570_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_148d3bd50;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_148d3bd48 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x8_64) {
        if (v2->f0x0_32 == a1) {
            v3 = *(uint64_u *)&g_148d3bd30 + (uint64_t)v2->f0x4_16 * 40 + 32;
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
            break;
        }
    }
    return;
}
