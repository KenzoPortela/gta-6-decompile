#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458097d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1412cc890.h"

void sub_1458097d0(struct s_1458097d0_0 *a1, void *a2, struct s_1458097d0_2 *a3)
{
    uint32_t v1, v5, v9, v10, v15, v18, v20, v23, v24;
    void *v2, *v3, *v14, *v17, *v25;
    uint64_t v4, v6, v8, v16;
    struct s_1458097d0_32 *v7;
    uint128_t v11, v12, v13, v19;
    uint8_t v21;
    struct s_1458097d0_33 *v22;

    v1 = a1->f0x1644_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 5712;
        v3 = v2;
        v4 = v1;
        for (;;) {
            v5 = *(uint32_u *)(v3 + 16);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    v10 = v7->f0x30_32;
                    v8 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64;
                }
            } else {
                v8 = 0;
            }
            if (v8 == (uint64_t)a3 && (v11 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)a2), v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                v14 = v3 + 32;
                memmove(v3, v14, v2 + ((uint64_t)v1 << 5) - (uint64_t)v14);
                v15 = a1->f0x1644_32 - 1;
                a1->f0x1644_32 = v15;
                v16 = v15;
                break;
            }
            if (v4 == 1) {
                v16 = v1;
                break;
            }
            v3 = v3 + 32;
            v4 = v4 - 1;
        }
    } else {
        v16 = 0;
    }
    if ((uint32_t)v16 == a1->f0x1640_32) {
        v17 = (void *)a1 + 5744;
        memmove((void *)a1 + 5712, v17, (void *)a1 + ((uint64_t)(uint32_t)v16 << 5) + 5712 - (uint64_t)v17);
        v18 = (uint32_t)v16 - 1;
        a1->f0x1644_32 = v18;
        v16 = v18;
    }
    v19 = *(uint128_t *)a2;
    v20 = *(uint32_u *)&g_14abbef40;
    if (a3 != NULL) {
        v21 = a3->f0x30_8;
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
        v23 = (uint32_t)(((uint64_t)a3 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v24 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    } else {
        v24 = 0x1ffff;
    }
    a1->f0x1644_32 = v16 + 1;
    v25 = (void *)a1 + ((uint64_t)(uint32_t)v16 << 5);
    *(uint128_t *)(v25 + 5712) = v19;
    *(uint32_u *)(v25 + 5728) = v24;
    *(uint32_u *)(v25 + 5732) = v20;
    return;
}
