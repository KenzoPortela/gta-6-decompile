#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd7480.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1405583d0.h"
#include "unsorted/143018c50.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1452fb8a0.h"

void sub_141dd7480(struct s_141dd7480_0 *a1)
{
    uint32_t v1, v3, v4, v8, v9, v10, v12, v14, v16, v18, v20, v21, v22, v29;
    struct s_141dd7480_32 *v2;
    void *v5, *v6, *v19;
    struct s_141dd7480_33 *v7;
    uint64_t v11, v13;
    uint8_t v15;
    struct s_141dd7480_34 *v17;
    uint128_t v23, v24, v25, v26, v27, v28, v30, v31, v32;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[32];

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        a1->f0xe0_64 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0xe0_64 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0xe0_64 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0xe0_64 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_141dd7480_33 *)sub_144f68b80(*(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        a1->f0xe0_64 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        return;
    }
    v8 = a1->f0xb8_32;
    if (v8 != 0) {
        v9 = v8;
    } else {
        sub_140019da0(v7->f0xcc00_32, local_c8);
        v9 = *(uint32_u *)local_c8;
    }
    v10 = *(uint32_u *)sub_140081740(v7, v9);
    v11 = sub_1452fb8a0(v10, 0);
    if (v11 == 0) {
        a1->f0xe0_64 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        return;
    }
    VCALL(a1, 4)(a1, &local_f8);
    v12 = a1->f0xc4_32;
    v13 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v12, (uint32_t)v13) > 0x240c83ff) {
        a1->f0xe0_64 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        return;
    }
    VCALL(a1, 2)(a1, &local_fc);
    v14 = a1->f0x8c_32;
    v15 = (a1->f0xe0_8 & 0x40) != 0 ? 1 : ((a1->f0x6e_8 & 1) != 0 ? 1 : (uint32_t)(a1->f0xb0_8 & 1));
    if (v14 == 0x1ffff) {
        v16 = 0x1ffff;
    } else {
        v17 = *(ptr_u *)&g_14abbe8c8;
        v18 = v14 & 0x1ffff;
        v19 = (void *)v17->f0x28_64;
        v20 = *(uint32_u *)(v19 + ((uint64_t)v18 << 2));
        if ((~v20 & v17->f0x30_32) != 0) {
            v16 = 0x1ffff;
        } else if ((v20 & 0x7fe0000) != (v14 & 0xfffe0000) || v17->f0x0_64 == 0) {
            v16 = 0x1ffff;
        } else {
            v21 = v17->f0x8_32;
            v22 = (v18 * v21 / v21) & 0x1ffff;
            v16 = (*(uint32_u *)(v19 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
        }
    }
    v23 = *(uint128_t *)(v6 + 112);
    local_d8 = v23;
    sub_144dc3790(&local_d8, local_c8);
    v24 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(v11 + 0x2ad0));
    local_e8 = v23;
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    sub_144dc3790(&local_e8, local_c8);
    v27 = *(uint128_t *)local_c8;
    v28 = local_f8;
    v29 = local_fc;
    *(ptr_u *)local_c8 = v6;
    *(uint32_u *)&local_c8[8] = v9;
    *(uint32_u *)&local_c8[12] = v12;
    *(uint8_t *)&local_c8[16] = v15;
    *(uint32_u *)&local_c8[20] = v16;
    v30 = v_fsub32x4(v27, local_f8);
    *(ptr_u *)local_98 = local_c8;
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    *(uint8_t *)&local_c8[24] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    *(uint32_u *)&local_c8[28] = v29;
    *(uint128_t *)&local_c8[32] = v28;
    *(ptr_u *)&local_98[8] = (void *)sub_143018c50;
    *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_98);
    a1->f0xe0_64 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
    return;
}
