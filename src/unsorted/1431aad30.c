#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431aad30.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000d780.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/142448f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"

void sub_1431aad30(struct s_144d9e2f0_0 *a1, struct s_1401bd1f0_0 *a2)
{
    struct s_142448f90_0 *v1;
    uint64_t v2, v3, v5, v6, v7, v11;
    int64_t v4;
    int32_t v8;
    struct s_1431aad30_32 *v9, *v10;
    uint32_t v12;
    void *v13;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    sub_140092750(&local_30, sub_144d9e2f0(a1, 0xbe91f42b));
    v1 = (struct s_142448f90_0 *)local_30;
    local_38 = 1;
    sub_142448f90(v1, &local_38);
    v2 = local_38;
    v3 = (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)local_58 - (uint64_t)local_28 + 32 + v2) != 0 ? (v2 != 1 ? v2 + (uint64_t)&local_38 : 0) : (uint64_t)&g_14678d1ba;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)strlen(v3);
    }
    sub_1401bd1f0(a2, v3, v4);
    v5 = local_38;
    v6 = (uint64_t)&local_38 + v5;
    if (((v6 == 0) | (v5 == 1)) != 0) {
        return;
    }
    v7 = *(uint64_u *)&g_149e4ff18;
    if (((v7 <= v6) & (v7 != 0) & (v7 + 0x1000000 > v6)) == 0) {
        sub_144d9c130(v6);
    } else {
        v8 = *(uint32_u *)&g_149e4ff10;
        if (v8 == 0) {
            return;
        }
        v9 = *(ptr_u *)&g_149e4ff08;
        v10 = v9;
        v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
        do {
            if (v10->f0x0_64 == v6) {
                v10->f0x10_8 = 0;
                break;
            }
            v10 = (void *)v10 + 24;
            v11 = v11 - 24;
        } while (v11 != 0);
        if (v8 >= 1) {
            v12 = v8 - 1;
            v13 = (void *)v9 + (uint64_t)v12 * 24;
            if (*(uint64_u *)v13 == v6) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v13 + 8);
                *(uint32_u *)&g_149e4ff10 = v12;
            }
        }
    }
    return;
}
