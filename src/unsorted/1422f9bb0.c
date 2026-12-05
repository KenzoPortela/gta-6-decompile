#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f9bb0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/140ba5050.h"
#include "unsorted/14100ae30.h"
#include "unsorted/141b39550.h"

void sub_1422f9bb0(struct s_1422f9bb0_0 *a1, struct s_1422f9bb0_1 *a2)
{
    uint32_t v1, v2, v5, v8, v9, v12, v13, v14, v15, v24, v28, v31, v32, v33;
    struct s_1422f9bb0_32 *v3;
    struct s_1422f9bb0_33 *v4;
    void *v6, *v10, *v18, *v19, *v20, *v25, *v29;
    uint128_t v7, v11, v27;
    uint64_t v16, v17, v26, v30;
    struct s_1422f9bb0_34 *v21;
    struct s_1422f9bb0_35 *v22;
    struct s_1422f9bb0_36 *v23;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = (struct s_1422f9bb0_32 *)a1->f0x18_64;
    if (v1 == v3->f0x8_32 && v2 == v3->f0xc_32) {
        return;
    }
    v4 = (struct s_1422f9bb0_33 *)a1->f0x0_64;
    v5 = v4->f0x18_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x20_64;
    v7 = (uint8_t)v1 & 0x7f;
    v8 = v1 >> 7;
    for (;;) {
        v9 = v8 & (v5 - 1);
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v1) goto continue_1422f9c35;
                v15 = (v9 << 4) | v14;
                v16 = v14 & 0xf;
                v17 = (uint64_t)v6 + (uint64_t)(v15 >> 4) * 400 + v16 * 24;
                v18 = (void *)(v17 + 16);
                v19 = v15 != -1 ? v18 : NULL;
                if (v15 == -1) {
                    return;
                }
                v20 = (void *)(v17 + 32);
                v21 = *(ptr_u *)v20;
                if (v21 == NULL) {
                    return;
                }
                if ((int32_t)v21->f0x8_32 < 1) {
                    return;
                }
                v21->f0x8_32 = v21->f0x8_32 + 1;
                v22 = *(ptr_u *)(v19 + 8);
                v23 = *(ptr_u *)v20;
                if (v22 != NULL) {
                    if ((uint8_t)VCALL(v22, 5)(v22, v18, v19, v16 * 3)   != 0) {
                        v24 = v22->f0x20_32;
                        v25 = (void *)v22->f0x28_64;
                        v26 = *(uint64_u *)a1->f0x10_64;
                        local_38 = a1->f0x8_64;
                        sub_14100ae30(v24, v25, v26, &local_38, v1, v2);
                        v27 = a1->f0x8_64;
                        v28 = v22->f0x30_32;
                        v29 = (void *)v22->f0x38_64;
                        v30 = *(uint64_u *)(a1->f0x18_64 + 24);
                        local_58 = insert128((uint128_t)v1, v2, 32, 32);
                        local_48 = v27;
                        sub_140ba5050(v28, v29, &local_48, &local_58, v30);
                    }
                }
                if (v23 == NULL) {
                    return;
                }
                v31 = v23->f0x8_32;
                v23->f0x8_32 = v31 - 1;
                if (v31 != 1) {
                    return;
                }
                VCALL(v23, 1)(v23);
                v32 = v23->f0xc_32;
                v23->f0xc_32 = v32 - 1;
                if (v32 != 1) {
                    return;
                }
                VCALL(v23, 2)(v23); return;
            continue_1422f9c35:
                v33 = (v13 - 1) & v13;
                v13 = v33;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
