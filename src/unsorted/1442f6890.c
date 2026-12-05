#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f6890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140217360.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/141556c10.h"
#include "unsorted/1419cb9f0.h"
#include "unsorted/143853f50.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ecf830.h"

int8_t class_1465ca5e0__vf5(uint64_t a1, uint64_t a2, struct s_1442f6890_2 *a3)
{
    struct s_1442f6890_32 *v1;
    struct s_1442f6890_33 *v2;
    struct s_1442f6890_34 *v3;
    struct s_1442f6890_37 *v4;
    struct s_1442f6890_38 *v5;
    uint32_t v6, v11, v14, v17, v18, v20;
    void *v7, *v12, *v19, *v21;
    uint64_t v8, v13, v15;
    struct s_1442f6890_36 *v9;
    struct s_1442f6890_35 *v10;
    struct s_1442f6890_39 *v16;
    struct s_1442f6890_40 *v22;
    uint8_t v23;
    uint128_t v24, v25;

    v1 = (struct s_1442f6890_32 *)sub_144ecff10(a3->f0x8_64);
    v2 = (struct s_1442f6890_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442f6890_34 *)a3->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_1442f6890_37 *)a3->f0x38_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1442f6890_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v7 + v8);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b19;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1442f6890_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_1442f6890_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v13);
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b19;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442f6890_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v14 = v9->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        return 0;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) {
        return 0;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = v2->f0x5f0_32;
    v21 = v19 + (uint32_t)v15 * v16->f0x8_32;
    if ((uint8_t)sub_141556e50(v1, v21, v20) == 0) {
        return 0;
    }
    v22 = (struct s_1442f6890_40 *)sub_144dd1230(v1->f0x9c_32);
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = v22->f0x10_8;
    }
    v24 = sub_1442f6a60(v1, v21, v20, v23 & 1);
    ((void (*)(FD_ANYARGS))sub_1442f6b00)(v1->f0x9c_32, v21,   &v25);
    return !(as_f32((uint32_t)v24) > as_f32((uint32_t)v25));
}

uint128_t sub_1442f6a60(struct s_14096d100_1 *a1, struct s_1442f6a60_1 *a2, uint32_t a3, uint8_t a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, &local_58);
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_68);
    if (a2->f0x30_8 != 2) {
        v1 = v_fsub32x4(local_58, local_68);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    }
    return ((uint128_t (*)(FD_ANYARGS))sub_1419cb9f0)(a1, a2, a3, a4);
}

void sub_1442f6b00(uint32_t a1, struct s_1442f6b00_1 *a2)
{
    uint32_t v1;

    v1 = (*(uint32_u *)(sub_144dd7540(a1) + 1384) >> 28) & 1;
    sub_143853f50(a1, v1);
    return;
}
