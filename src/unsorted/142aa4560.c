#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa4560.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401881b0.h"
#include "unsorted/141b117e0.h"
#include "unsorted/141b118f0.h"

uint64_t sub_142aa4560(struct s_141b118f0_0 *a1, void *a2, struct s_142aa4560_2 *a3)
{
    struct s_142aa4560_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v11;
    struct s_142aa4560_33 *v3;
    uint8_t v7, v8;
    struct s_142aa4560_34 *v9;

    v1 = (struct s_142aa4560_32 *)sub_141b118f0(a1, 0, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x58_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            v5 = v2 & 0xfffe0000;
            if ((v4 & 0x7fe0000) == v5 && v3->f0x0_64 != 0) {
                return v5;
            }
        }
    }
    v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v7 = ~(uint8_t)v6;
    if ((v7 & 7) != 0) {
        v1 = (struct s_142aa4560_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
    } else {
        v8 = a3->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v8 & 0x1f) << 17) | v10);
        v1->f0x48_32 = v11;
        v1->f0x70_8 = 1;
        v1 = (struct s_142aa4560_32 *)(uint64_t)v11;
    }
    return (uint64_t)v1;
}
