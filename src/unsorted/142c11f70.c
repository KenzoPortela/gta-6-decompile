#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c11f70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140a206e0.h"
#include "unsorted/14152fbc0.h"
#include "unsorted/144d9a260.h"

void sub_142c11f70(struct s_142c11f70_0 *a1, struct s_142c11f70_1 *a2)
{
    struct s_142c11f70_32 *v1;
    uint16_t v2, v3;
    void *v4, *v11, *v15, *v20;
    uint32_t v5, v13, v16, v17;
    uint64_t v6, v12, v14, v18, v19;
    uint128_t v7, v8, v9, v10, v21, v22, v23;
    uint8_t local_b8[64];

    v1 = (struct s_142c11f70_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_141530670(a1, local_b8);
    v2 = v1->f0x28_16;
    if (a2->f0x0_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (void *)sub_144d9c140(16, (uint32_t)v2 << 4);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, a2->f0x8_64, (uint64_t)v5 << 4);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v4;
        a2->f0x0_32 = v2;
        v1 = (struct s_142c11f70_32 *)a1->f0x48_64;
        v3 = v1->f0x28_16;
    }
    if (v3 == 0) {
        return;
    }
    v7 = *(uint128_t *)local_b8;
    v8 = *(uint128_t *)&local_b8[16];
    v9 = *(uint128_t *)&local_b8[32];
    v10 = *(uint128_t *)&local_b8[48];
    v11 = (void *)v1->f0x20_64;
    v12 = 0;
    do {
        v13 = a2->f0x4_32;
        if (v13 != a2->f0x0_32) {
            v14 = v13;
            v15 = (void *)a2->f0x8_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(16, (uint64_t)v16 << 4);
            v17 = a2->f0x4_32;
            if (v17 != 0) {
                memcpy(v15, a2->f0x8_64, (uint64_t)v17 << 4);
            }
            v18 = a2->f0x8_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a2->f0x8_64 = (uint64_t)v15;
            a2->f0x0_32 = v16;
            v14 = a2->f0x4_32;
        }
        v19 = v12 + 16;
        a2->f0x4_32 = v14 + 1;
        v20 = v15 + ((uint64_t)(uint32_t)v14 << 4);
        *(uint128_t *)v20 = *(uint128_t *)(v11 + v12);
        v21 = *(uint32_u *)v20;
        v22 = *(uint32_u *)(v20 + 4);
        v23 = *(uint32_u *)(v20 + 8);
        *(uint128_t *)v20 = v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v10)));
        v12 = v19;
    } while ((uint32_t)v3 << 4 != v12);
    return;
}
