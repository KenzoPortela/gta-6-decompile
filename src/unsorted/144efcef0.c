#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144efcef0.h"
#include "unsorted/140007340.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/140087a90.h"
#include "unsorted/140327520.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144efd170.h"
#include "unsorted/144efd1d0.h"
#include "unsorted/144efd320.h"

int32_t sub_144efcef0(struct s_144efcef0_0 *a1)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v8, v27;
    void *v4;
    struct s_144efcef0_32 *v5;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v33, v34, v35,
        v36;
    uint8_t v19, v26, v28, v30, v31, v32;
    struct s_144efcef0_34 *v25;
    struct s_144efcef0_33 *v29;

    v1 = a1->f0x208_32;
    v2 = v1 & 2;
    v3 = (v1 & 0xfffffffb) + (v2 << 1);
    a1->f0x208_32 = v3;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = *(ptr_u *)(v4 + 56);
    if (v5 == NULL) {
        v6 = v3 & 0xffffffed;
        a1->f0x208_32 = v6;
        return v2;
    }
    if (v5->f0x156_8 != 2) {
        v6 = v3 & 0xffffffed;
        a1->f0x208_32 = v6;
        return v2;
    }
    v7 = v1 & 0x10;
    if (v7 != 0) {
        v2 = v7;
        v6 = v3 & 0xffffffed;
        a1->f0x208_32 = v6;
        return v2;
    }
    v8 = sub_144efd1d0(v4, 0);
    if (v8 != 0) {
        v9 = *(uint128_t *)(v8 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = *(uint128_t *)(v8 + 64);
        v12 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        v13 = *(uint128_t *)(v8 + 80);
        v14 = *(uint128_t *)(v8 + 96);
    } else {
        v11 = 0x3f800000;
        v12 = 0;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
    }
    v15 = a1->f0xe0_32;
    v16 = a1->f0xe4_32;
    v17 = a1->f0xe8_32;
    v18 = *(uint128_t *)(v4 + 112);
    v19 = *(uint8_t *)(v4 + 48);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
    v22 = v_fadd32x4(v21, v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12)))));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (v19 == 2 && (*(uint8_t *)(v4 + 250) & 0xfe) == 12) {
        v25 = (struct s_144efcef0_34 *)sub_144e2a320(*(uint32_u *)(v4 + 156));
        v26 = (uint8_t)sub_140087a90((uint8_t)v25->f0x14_32, v25->f0x18_8);
    } else {
        v26 = 0;
    }
    v27 = sub_144efd170(*(uint32_u *)(v4 + 156));
    v28 = v5->f0x18_8;
    if (v19 == 3) {
        v29 = (struct s_144efcef0_33 *)sub_144efd320(v5);
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v30 = v29->f0x18_8;
        }
        v27 = (uint32_t)v27;
        v31 = v28 | v30;
    } else {
        v31 = v28;
    }
    v32 = (uint8_t)v27 | v31;
    v2 = (v27 & 0xffffffffffffff00) | v32;
    if (((((uint8_t)v1 >> 3) | (v26 | v32) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0001f)) & 1) != 0) {
        v33 = v_fsub32x4(v21, v12);
        v34 = v_shuffle32x4(v11, v14, 0, 4, 1, 5);
        v35 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v36 = (uint32_t)v33;
        *(uint128_t *)&a1->f0xe0_32 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v34, v35, 0, 4, 1, 5))));
        v6 = (v3 & 0xffffffe5) | 2;
        a1->f0x208_32 = v6;
        return v2;
    }
    v6 = v3 & 0xffffffed;
    a1->f0x208_32 = v6;
    return v2;
}
