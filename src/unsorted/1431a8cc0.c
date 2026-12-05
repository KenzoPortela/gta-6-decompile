#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a8cc0.h"
#include "unsorted/14000d780.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/142448f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144fc2180.h"

void sub_1431a8cc0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_142448f90_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v10;
    int32_t v7;
    struct s_1431a8cc0_32 *v8, *v9;
    uint32_t v11;
    void *v12;
    uint8_t local_58[40];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_140092750(&local_28, sub_144d9e2f0(a1, 0x1d0ef0a6));
    v1 = (struct s_142448f90_0 *)local_28;
    local_30 = 1;
    if ((uint8_t)sub_142448f90(v1, &local_30) == 0) {
        v2 = 0;
    } else {
        v3 = local_30;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, (uint8_t)sub_1402a6b60(v3 == 1 ? v3 : (uint64_t)local_58 - (uint64_t)local_20 + 40 + v3) != 0 ? (v3 != 1 ? v3 + (uint64_t)&local_30 : 0) : (uint64_t)&g_14678d1ba,   &v2);
    }
    *(uint32_u *)a2 = v2;
    v4 = local_30;
    v5 = (uint64_t)&local_30 + v4;
    if (((v5 == 0) | (v4 == 1)) != 0) {
        return;
    }
    v6 = *(uint64_u *)&g_149e4ff18;
    if (((v6 <= v5) & (v6 != 0) & (v6 + 0x1000000 > v5)) == 0) {
        sub_144d9c130(v5);
    } else {
        v7 = *(uint32_u *)&g_149e4ff10;
        if (v7 == 0) {
            return;
        }
        v8 = *(ptr_u *)&g_149e4ff08;
        v9 = v8;
        v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
        do {
            if (v9->f0x0_64 == v5) {
                v9->f0x10_8 = 0;
                break;
            }
            v9 = (void *)v9 + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
        if (v7 >= 1) {
            v11 = v7 - 1;
            v12 = (void *)v8 + (uint64_t)v11 * 24;
            if (*(uint64_u *)v12 == v5) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v12 + 8);
                *(uint32_u *)&g_149e4ff10 = v11;
            }
        }
    }
    return;
}
