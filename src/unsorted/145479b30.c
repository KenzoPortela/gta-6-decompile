#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145479b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140b402d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe3370.h"
#include "unsorted/1451c14b0.h"

int8_t sub_145479b30(struct s_145479b30_0 *a1, struct s_145479b30_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v11, *v14, *v20;
    float v2, v3, v12, v13, v15, v17, v21, v22, v23, v24;
    uint8_t v4, v16, v33, v40, v48, v50, v56;
    uint128_t v5, v18, v54;
    int32_t v6, v7, v8, v9, v25, v26, v41, v42, v43, v44, v45, v46, v51, v52, v57;
    uint64_t v19, v28, v36;
    uint32_t v27, v32, v35, v39, v47, v49, v53;
    struct s_145479b30_33 *v29;
    struct s_145479b30_32 *v30;
    uint16_t v31, v38;
    struct s_145479b30_35 *v34;
    struct s_145479b30_34 *v37;
    int8_t v55;
    uint8_t local_f9;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 255;
    *(uint8_t *)a3 = 255;
    *(uint32_u *)v1 = 0;
    sub_144fe3370(a1, &local_ec, &local_f0, 0);
    v2 = as_f32(local_f0);
    v3 = as_f32(local_ec);
    v4 = a1->f0xfa_8;
    local_f9 = v4;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a2, (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), __noarg, __noarg,   &v5);
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v5));
    v7 = a2->f0x15f0_32;
    v8 = (int8_t)v6;
    if (v7 <= v8) {
        v9 = v7;
    } else {
        v10 = *(ptr_u *)&g_14a9e88c0;
        v11 = (void *)a5;
        v12 = f32_fma(v2, 0.054054055f, -0.35135135f);
        v13 = *(float_u *)(g_146183910 + ((uint64_t)(v4 == 1) << 2));
        v14 = (void *)a2 + 16;
        v15 = v13 + -3.0f;
        v16 = v6;
        v17 = v15;
        v18 = (uint128_t)as_u32(v13);
        v19 = (uint32_t)v8;
        v9 = v7;
        for (;;) {
            v20 = v14 + (int64_t)(int8_t)v16 * 160;
            v21 = *(float_u *)(v20 + 132);
            if (!(v17 >= 1e-6f)) {
                v22 = as_f32((uint32_t)(~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) <= v21), 0, 32) & 0x40a00000));
            } else {
                v23 = 1.0f / v15 * (-3.0f + v21);
                v22 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x3f800000, as_u32(f32_fma(-5.0f, f32_min_x86(1.0f, v23), 5.0f)), 0, 32)));
            }
            if (as_f32((uint32_t)v18) > v21) {
                v24 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3d5d67c9, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v12), 0.8f, 0.2f)), 0, 32))), v22, v3 * 0.5f);
                if (local_f9 == 1 || v24 > 0.5f * *(float_u *)(v20 + 124)) {
                    *(float_u *)v11 = f32_max_x86(*(float_u *)v11, v24);
                    if (*(uint8_t *)a3 != 255) {
                        v25 = a2->f0x15f0_32;
                        v26 = (uint32_t)v19 + 1;
                        *(uint8_t *)a4 = v26 >= v25 ? v25 : v26;
                        v9 = a2->f0x15f0_32;
                        goto continue_b6;
                    }
                    *(uint8_t *)a3 = v16;
                    v27 = *(uint32_u *)(v20 + 88);
                    v28 = (uint64_t)v27 & 0xffff;
                    if (v28 == 0xffff) {
                        v29 = NULL;
                    } else if ((uint32_t)v28 > 4799) {
                        v29 = NULL;
                    } else {
                        v30 = *(ptr_u *)(v10 + (v28 << 3) + 3120);
                        if (v30 == NULL) {
                            v29 = NULL;
                        } else {
                            v31 = v30->f0x8_16;
                            v32 = v27 >> 16;
                            v33 = v30->f0x48_16 != 0;
                            if (v32 >= v31) {
                                v29 = NULL;
                            } else if (((v31 != 0) | v33) == 0) {
                                v29 = NULL;
                            } else {
                                v29 = (struct s_145479b30_33 *)((uint64_t)v32 * 52 + v30->f0x0_64);
                            }
                        }
                    }
                    if ((int8_t)v16 < 1) {
                        v34 = NULL;
                    } else {
                        v35 = *(uint32_u *)(v14 + (int64_t)(int32_t)(v19 - 1) * 160 + 88);
                        v36 = (uint64_t)v35 & 0xffff;
                        if (v36 == 0xffff) {
                            v34 = NULL;
                        } else if ((uint32_t)v36 > 4799) {
                            v34 = NULL;
                        } else {
                            v37 = *(ptr_u *)(v10 + (v36 << 3) + 3120);
                            if (v37 == NULL) {
                                v34 = NULL;
                            } else {
                                v38 = v37->f0x8_16;
                                v39 = v35 >> 16;
                                v40 = v37->f0x48_16 != 0;
                                if (v39 >= v38) {
                                    v34 = NULL;
                                } else if (((v38 != 0) | v40) == 0) {
                                    v34 = NULL;
                                } else {
                                    v34 = (struct s_145479b30_35 *)((uint64_t)v39 * 52 + v37->f0x0_64);
                                }
                            }
                        }
                    }
                    if (v29 == NULL || (v41 = v29->f0xc_32, ((v41 > -1) & (((uint32_t)v41 & 0x80000010) != 16)) != 0)) {
                        if (v34 == NULL) {
                            v42 = a2->f0x15f0_32;
                            v43 = (uint32_t)v19 + 1;
                            *(uint8_t *)a4 = v43 >= v42 ? v42 : v43;
                            v9 = a2->f0x15f0_32;
                            goto continue_b6;
                        }
                        v44 = v34->f0xc_32;
                        if (v44 >= 0 && ((uint32_t)v44 & 0x80000010) != 16) {
                            v45 = a2->f0x15f0_32;
                            v46 = (uint32_t)v19 + 1;
                            *(uint8_t *)a4 = v46 >= v45 ? v45 : v46;
                            v9 = a2->f0x15f0_32;
                            goto continue_b6;
                        }
                        v47 = (int8_t)v16 < 3 ? 2 : (uint32_t)v16;
                        v48 = (uint8_t)v47 - 2;
                        *(uint8_t *)a3 = v48;
                    } else {
                        v49 = (int8_t)v16 < 2 ? 1 : (uint32_t)v16;
                        v50 = (uint8_t)v49 - 1;
                        *(uint8_t *)a3 = v50;
                    }
                    v51 = a2->f0x15f0_32;
                    v52 = (uint32_t)v19 + 1;
                    *(uint8_t *)a4 = v52 >= v51 ? v51 : v52;
                    v9 = a2->f0x15f0_32;
                    goto continue_b6;
                }
            }
            if (*(uint8_t *)a3 == 255) goto continue_b6;
            v53 = *(int8_t *)a4;
            local_f4 = as_u32(v17);
            local_f8 = v18;
            v54 = sub_144f4a930(a2, (float)(int32_t)(v53 - 1), (float)(int32_t)(int8_t)v16, 0);
            v18 = local_f8;
            v17 = as_f32(local_f4);
            if (!(v2 > as_f32((uint32_t)v54))) break;
        continue_b6:
            v55 = v16 + 1;
            if (v9 <= v55) break;
            v16 = v55;
            v19 = (uint32_t)v55;
        }
    }
    v56 = *(uint8_t *)a3;
    if (v56 != 255) {
        v57 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)sub_1451c14b0(a2, (float)(int32_t)*(int8_t *)a4, v2 * 0.5f))));
        *(uint8_t *)a4 = v57 < v9 ? v57 : v9;
    }
    return v56 != 255;
}
