#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd9ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/144e3f9a0.h"

int32_t sub_141fd9ea0(uint32_t a1, void *a2, struct s_141fd9ea0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v5, v7, v8, v9, v11, v12;
    uint64_t v2;
    struct s_141fd9ea0_32 *v3;
    uint8_t v4;
    struct s_141fd9ea0_33 *v6;
    struct s_141fd9ea0_35 *v10;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = v3->f0xfc_32;
        if ((v4 & 2) != 0) {
            v5 = v3->f0xc0_32;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a3) break;
            }
        }
        if ((v4 & 0x10) != 0 || (*(uint32_u *)(v3->f0x10_64 + 20) & 0x20) == 0) goto continue_141fd9f35;
        if ((uint8_t)sub_144e3f9a0(a3->f0x9c_32) != 0) goto continue_141fd9f35;
        v9 = v3->f0xc0_32;
        if (v9 == 0x1ffff) goto continue_141fd9f35;
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000) && v11 * v10->f0x8_32 + v10->f0x0_64 == (uint64_t)a3) break;
    continue_141fd9f35:
        v2 = v2 + 8;
        if ((uint64_t)a1 << 3 == v2) {
            return v1;
        }
    }
    return 0;
}
