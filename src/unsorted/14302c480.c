#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302c480.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/1415a1570.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"

void sub_14302c480(struct s_14302c480_0 *a1, void *a2, float a3)
{
    struct s_14302c480_32 *v1;
    uint32_t v2, v4, v14;
    void *v3, *v5, *v10, *v13;
    uint128_t v6, v7, v8;
    uint16_t v9;
    uint64_t v11, v12;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_1499aaee8;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b13;
        v5 = (void *)(*(uint64_u *)(v3 + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        if (v5 == NULL || (*(uint8_t *)(v5 + 238) & 1) != 0) goto continue_b13;
        local_88 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_88, &local_78);
        v6 = v_fsub32x4(*(uint128_t *)a2, local_78);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > a3 * a3) goto continue_b13;
        if ((uint32_t)sub_1415a22c0(v5, 0) != 1) goto continue_b13;
        v9 = a1->f0x8_16;
        v10 = (void *)a1->f0x0_64;
        if (v9 != a1->f0xa_16) {
            v11 = v9;
        } else {
            v12 = (uint64_t)v9 << 3;
            v13 = (void *)sub_144d9c140(8, v12 + 128);
            memcpy(v13, v10, v12);
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            a1->f0xa_16 = v9 + 16;
            a1->f0x0_64 = (uint64_t)v13;
            v11 = a1->f0x8_16;
            v10 = v13;
        }
        a1->f0x8_16 = v11 + 1;
        *(ptr_u *)(v10 + ((uint64_t)(uint16_t)v11 << 3)) = v5;
    continue_b13:
        v14 = v2 + 1;
        v2 = v14;
    } while (v2 < v1->f0xc_32);
    return;
}
