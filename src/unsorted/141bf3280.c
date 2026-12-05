#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf3280.h"
#include "unsorted/1400856c0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141522d20.h"
#include "unsorted/141b23390.h"
#include "unsorted/145d22b50.h"

void sub_141bf3280(uint64_t a1, void *a2)
{
    uint64_t local_8;

    local_8 = a1;
    sub_141bf32b0(&local_8, a1 >> 32, a2);
    return;
}

void sub_141bf32b0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4;
    struct s_141bf32b0_32 *v2;
    void *v3, *v6, *v9, *v12;
    uint64_t v5, v8, v10;
    struct s_141bf32b0_33 *v7;
    uint128_t v11;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_141bf32b0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, *(uint64_u *)&g_149e25078, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_149e253b0;
    v4 = *(uint32_u *)&g_149e253ac;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (*(uint32_u *)v6 != v1) goto continue_141bf330c;
            if (*(uint32_u *)(v6 + 4) != a2) goto continue_141bf330c;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
                sub_141b23390(v2->f0x4c_32, v2->f0x50_64, a2, a3);
                *(uint128_t *)(v6 + 16) = *(uint128_t *)a3;
                return;
            }
            v7 = (struct s_141bf32b0_33 *)v2->f0x0_64;
            if (v7 == NULL || v7->f0x2c_32 <= a2) {
                v8 = v4;
            } else {
                sub_141b23390(v2->f0x4c_32, v2->f0x50_64, a2, ((uint64_t)a2 << 5) + v7->f0x30_64);
                v8 = *(uint32_u *)&g_149e253ac;
                v3 = *(ptr_u *)&g_149e253b0;
            }
            v9 = v6 + 32;
            memmove(v6, v9, v3 + (v8 << 5) - (uint64_t)v9);
            *(uint32_u *)&g_149e253ac = *(uint32_u *)&g_149e253ac - 1;
            return;
        continue_141bf330c:
            v5 = v5 + 32;
        } while ((uint64_t)v4 << 5 != v5);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return;
    }
    if (v4 == *(uint32_u *)&g_149e253a8) {
        sub_145d22b50((v4 > 1 ? v4 >> 1 : 1) + v4);
        v10 = *(uint32_u *)&g_149e253ac;
        v3 = *(ptr_u *)&g_149e253b0;
    } else {
        v10 = v4;
    }
    *(uint32_u *)&g_149e253ac = v10 + 1;
    if (v3 != NULL) {
        v11 = *(uint128_t *)a3;
        v12 = v3 + ((uint64_t)(uint32_t)v10 << 5);
        *(uint32_u *)v12 = *(uint32_u *)a1;
        *(uint32_u *)(v12 + 4) = a2;
        *(uint128_t *)(v12 + 16) = v11;
    }
    sub_141b23390(v2->f0x4c_32, v2->f0x50_64, a2, a3); return;
}
