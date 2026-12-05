#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429509d0.h"
#include "unsorted/140e4fdc0.h"

void sub_1429509d0(struct s_1429509d0_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v5, v8, v29;
    void *v2, *v10, *v11, *v14, *v19;
    int64_t v4, v20;
    uint64_t v6, v7, v9, v13, v16, v21, v22, v23, v24, v26, v27;
    uint128_t v12, v15, v17, v18, v25, v28;
    uint8_t local_28[24];

    v1 = a1->f0x88_32;
    if ((int32_t)v1 < 1) {
        return;
    }
    if ((int32_t)a1->f0x64_32 < 2) {
        return;
    }
    if (v1 >= 2) {
        v2 = (void *)a1->f0x80_64;
        v3 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32))) * (float)(int64_t)(uint64_t)*(uint32_u *)v2);
        v4 = 1;
        for (;;) {
            v5 = *(uint32_u *)(v2 + (v4 << 2));
            if (v3 > v5) break;
            v4 = v4 + 1;
            if (v1 == (uint64_t)v4) {
                v6 = v1;
                goto L_b7;
            }
        }
        v7 = (int32_t)v4;
        v8 = *(uint32_u *)(v2 + (v7 << 2) - 4);
        if (v8 != v5) {
            v9 = v7 - 1;
            v10 = (void *)a1->f0x78_64;
            v11 = v10 + v9 * 12;
            v12 = *(uint32_u *)v11;
            v13 = *(uint64_u *)(v11 + 4);
            v14 = v10 + v4 * 12;
            v15 = *(uint32_u *)v14;
            v16 = *(uint64_u *)(v14 + 4);
            v17 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(v3 - v5) / (float)(int64_t)(uint64_t)(v8 - v5));
            v18 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v16, 64, 64), (uint128_t)v16, 0, 2, 5, 7), v15, 0, 1, 2, 4);
            *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v12, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v12, 0, 1, 2, 4), v18), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v18);
            v19 = (void *)a1->f0x78_64;
            v20 = a1->f0x88_32;
            v21 = (uint64_t)local_28;
            v4 = (uint32_t)v9;
            v22 = (uint64_t)local_28;
            goto L_b8;
        }
        v23 = a1->f0x78_64 + v4 * 12;
        v24 = *(uint64_u *)(v23 + 4);
        v25 = *(uint32_u *)v23;
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(insert128(v25, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v25, 0, 1, 2, 4);
        v19 = (void *)a1->f0x78_64;
        v20 = a1->f0x88_32;
        v21 = (uint64_t)local_28;
        v22 = (uint64_t)local_28;
        goto L_b8;
    }
    v6 = 1;
L_b7:
    v26 = a1->f0x78_64 + v6 * 12;
    v27 = *(uint64_u *)(v26 - 8);
    v28 = *(uint32_u *)(v26 - 12);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(insert128(v28, v27, 64, 64), (uint128_t)v27, 0, 2, 5, 7), v28, 0, 1, 2, 4);
    v29 = a1->f0x88_32;
    v19 = (void *)a1->f0x78_64;
    v20 = v29;
    v21 = (uint64_t)local_28;
    v4 = v29 - 1;
    v22 = (uint64_t)local_28;
L_b8:
    sub_140e4fdc0(v19, v20, v21, v4);
    *(uint128_t *)a4 = *(uint128_t *)v22;
    return;
}
