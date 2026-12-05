#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424f8000.h"
#include "unsorted/140008a30.h"
#include "unsorted/140106fd0.h"
#include "unsorted/14026f7a0.h"

int8_t sub_1424f8000(struct s_1424f8000_0 *a1, struct s_1424f8000_1 *a2, struct s_1424f8000_2 *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v2, v6, v7, v9, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25;
    uint8_t v3, v4, v47;
    struct s_1424f8000_35 *v5;
    struct s_1424f8000_32 *v8;
    struct s_1424f8000_34 *v10;
    void *v15, *v19;
    uint128_t v16, v20, v27, v28, v29, v32, v33, v35, v43, v48, v49;
    float v26, v30, v31, v34, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v50, v51;

    v1 = a11;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    v5 = (struct s_1424f8000_35 *)a5;
    v6 = a9;
    v7 = a10;
    v8 = (struct s_1424f8000_32 *)a2->f0x8_64;
    v9 = v8->f0x30_32;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        v15 = (void *)v8->f0x38_64;
        v16 = (uint8_t)v14 & 0x7f;
        v17 = v14 >> 7;
        for (;;) {
            v18 = v17 & (v9 - 1);
            v19 = v15 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v11) goto continue_1424f80ff;
                    v24 = (v18 << 4) | v23;
                    if (v24 == -1) {
                        v10 = NULL;
                        goto break_b11;
                    }
                    v10 = *(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3));
                    goto break_b11;
                continue_1424f80ff:
                    v25 = (v22 - 1) & v22;
                    v22 = v25;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                v10 = NULL;
                break;
            }
            v17 = v18 + 1;
        }
    }
break_b11:
    v26 = as_f32(v7 & 0x7fffffff);
    v27 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a3 + 512), *(uint128_u *)((void *)a3 + 560)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (!(v26 > 0.1f)) {
        v30 = 0.0f;
    } else {
        v30 = v5->f0x8_f32 * a3->f0x0_f32;
    }
    v31 = as_f32((uint32_t)(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v32 = sub_1424f83c0(v6);
    if ((a4 & 1) == 0) {
        v33 = 0xbf800000;
    } else {
        v33 = 0x3f800000;
    }
    v34 = as_f32((uint32_t)((uint128_t)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) == as_f32((uint32_t)v32)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v36 = v10->f0x24_f32;
    v37 = v10->f0x1c_f32;
    v38 = v10->f0x20_f32;
    if (v36 >= 1e-6f) {
        v39 = f32_fma(f32_min_x86(1.0f, v31 / v36), v38 - v37, v37);
    } else {
        v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 <= v31), (uint128_t)as_u32(v38), (uint128_t)as_u32(v37)));
    }
    v40 = v10->f0x18_f32;
    v41 = v5->f0x1c_f32;
    v42 = v5->f0x20_f32;
    if ((v3 & v4) != 0 || a2->f0x73_8 != 0) {
        v43 = sub_1424f83c0(v2);
        if ((a3->f0x143e_8 & 1) == 0) {
            v44 = 0.0f;
        } else {
            v45 = as_f32((uint32_t)v35) * v34 * as_f32((uint32_t)v43) * (v41 * v40);
            v30 = as_f32((uint32_t)v29) * as_f32(v1 ^ 0x80000000) * a2->f0x78_f32;
            v44 = v45 / v42;
        }
    } else {
        v46 = v10->f0x14_f32;
        v47 = a3->f0x143e_8;
        if (v26 > 0.1f || v31 > 2.5f || v47 != 0) {
            v48 = sub_1424f83c0(v2);
            v49 = sub_1424f83c0(v29);
            if (v47 == 0) {
                v50 = f32_fma(v34, 1.4285715f, -0.42857146f);
                v44 = v39 * (v41 * (as_f32((uint32_t)v35) * as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50))) * v46) * as_f32((uint32_t)v49)) / v42;
            } else {
                v51 = as_f32((uint32_t)v48) * (as_f32((uint32_t)v35) * v34) * (v41 * v40);
                v30 = as_f32((uint32_t)v29) * as_f32(v1 ^ 0x80000000) * a2->f0x78_f32;
                v44 = v51 / v42;
            }
        } else {
            v44 = 0.0f;
        }
    }
    a1->f0x0_f32 = v30;
    a1->f0x4_f32 = v44;
    return v4;
}

uint128_t sub_1424f83c0(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
}
