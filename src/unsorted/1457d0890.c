#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d0890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140079270.h"
#include "unsorted/1402648b0.h"
#include "unsorted/1406d8330.h"
#include "unsorted/14094e5d0.h"
#include "unsorted/1409f59d0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14188c450.h"
#include "unsorted/141b8a420.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144ff9ee0.h"

uint128_t sub_1457d0890(struct class_14640ee90 *a1)
{
    struct s_1457d0890_32 *v1;
    uint128_t v2, v4, v8, v10, v11, v14, v16;
    uint32_t v3;
    uint8_t v5, v7, v15;
    struct s_1457d0890_33 *v6;
    struct s_1457d0890_34 *v9;
    float v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1457d0890_32 *)sub_1409f59d0(a1);
    v2 = sub_1457d0c20(a1, v1);
    v3 = v1->f0x5d8_32;
    if (v3 != 1) {
        if (v3 != 3) {
            if (v3 - 4 > 4) {
                v4 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 0.2f), 0, 32);
            } else {
                v5 = v3 == 5;
                if (v3 != 8) {
                    v6 = (struct s_1457d0890_33 *)sub_144f200a0(a1->f0x368_32);
                    if (v6 == NULL) {
                        v7 = 0;
                        v8 = v2;
                    } else {
                        v9 = (struct s_1457d0890_34 *)sub_144d9f7c0(v6->f0x9c_32);
                        if (v9 == NULL) {
                            v7 = 0;
                            v8 = v2;
                        } else if ((uint8_t)sub_14094e5d0(v9->f0x8_64) == 0) {
                            v7 = 0;
                            v8 = v2;
                        } else {
                            sub_141b8a420(&local_48, v6);
                            local_68 = *(uint128_t *)((void *)v6 + 112);
                            sub_144dc3790(&local_68, &local_58);
                            v10 = v_fsub32x4(local_48, local_58);
                            v11 = v_fmul32x4(v10, v10);
                            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                            v13 = as_f32(rsqrtss(as_u32(v12)));
                            v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
                            v7 = 1;
                            v8 = insert128(v14, as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v2)), 0, 32);
                        }
                    }
                } else {
                    v7 = 0;
                    v8 = v2;
                }
                if (((0.5f > as_f32((uint32_t)v2)) | v5) == 0) {
                    return v_select32x4(insert128(v8, (uint32_t)-(int32_t)!(as_f32((uint32_t)v8) <= 0.1f), 0, 32), v8, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
                }
                v15 = v5 & v7;
                if (v15 != 0) {
                    v16 = 0;
                } else {
                    v16 = 0x3e800000;
                }
                if (((v3 == 6) | v15) == 0) {
                    if ((v3 | 2) != 7) {
                        v16 = *(uint32_u *)(g_146171168 + ((uint64_t)(v3 == 8) << 2));
                    } else {
                        v16 = 0x3e19999a;
                    }
                }
                v8 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v8)), 0, 32);
                v4 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)!(as_f32((uint32_t)v8) <= 0.1f), 0, 32), v8, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
            }
        } else {
            v4 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 1.5f), 0, 32);
        }
    } else {
        v4 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 0.8f), 0, 32);
    }
    return v4;
}

int32_t sub_1457d0a50(struct class_14640ee90 *a1)
{
    void *v1;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_140079270_0 *v4;
    struct s_1457d0a50_33 *v5;
    uint32_t v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x608_8 != 1) {
        return 0;
    }
    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, &local_a8);
    v1 = (void *)a1 + 800;
    sub_144ff9ee0(v1, &local_58, 0);
    v2 = v_fsub32x4(local_a8, local_58);
    v3 = v_fmul32x4(v2, v2);
    if (!(0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    v4 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL) {
        if ((uint8_t)sub_144eea730(v4, 1, 0) != 0) {
            return 0;
        }
        v5 = (struct s_1457d0a50_33 *)sub_144e2c880(v4);
        v6 = v5->f0x10_32;
        local_88 = *(uint128_t *)v5;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v6, 1,   &v7);
        v8 = cosf(v7);
        v9 = v_shuffle32x4(as_u128(sinf(v7)) ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 4, -1, -1);
        local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_98, &local_a8);
        sub_144ff9ee0(v1, &local_68, 0);
        v10 = v_fsub32x4(local_68, local_a8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v9), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.91f) {
            return ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

float sub_1457d0c20(struct class_14640ee90 *a1, struct s_1457d0c20_1 *a2)
{
    uint32_t v1, v21;
    struct s_1457d0c20_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v24, v26, v29, v30, v31,
        v33, v34, v37, v42, v46;
    float v14, v15, v16, v22, v23, v25, v32, v35, v36, v38, v39, v40, v41, v43, v44, v45, v47, v48;
    bool v17;
    uint8_t v27;
    uint64_t v28;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x5d8_32;
    if (v1 - 3 >= 6) {
        return 0.0f;
    }
    v2 = (struct s_1457d0c20_32 *)a1->f0x10_64;
    v3 = *(uint128_t *)((void *)v2 + 112);
    local_d8 = v3;
    sub_144dc3790(&local_d8, &local_f8);
    v4 = *(uint128_t *)((void *)v2 + 80);
    v5 = *(uint128_t *)((void *)a1 + 1152);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v4, v_fsub32x4(local_f8, v5))), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v1 <= 8) {
        if (((uint32_t)432 >> (v1 & 0x1f)) & 1) {
            if (!(0.2f > as_f32((uint32_t)v12))) {
                return 0.0f;
            }
            ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v13);
            v14 = as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v15 = f32_max_x86(v14, as_f32((uint32_t)v13));
            if (v1 == 8) {
                v16 = v15 - f32_max_x86(as_f32(a2->f0x4d4_32 ^ 0x80000000), f32_max_x86(0.0f, a2->f0x510_f32 + -0.65f));
            } else {
                if (v1 != 7) {
                    return v15;
                }
                v16 = v15 + a2->f0x4d4_f32;
            }
            return f32_max_x86(0.15f, v16);
        }
    }
    v17 = v1 != 6;
    if ((v17 & (v1 != 3)) != 0) {
        return 0.0f;
    }
    if (!(0.0f > as_f32((uint32_t)v12))) {
        return 0.0f;
    }
    local_e8 = v3;
    sub_144dc3790(&local_e8, &local_c8);
    v18 = v_fsub32x4(v5, local_c8);
    v19 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = atan2f(v19, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    v21 = v2->f0x9c_32;
    v22 = as_f32((uint32_t)sub_1406d8a90(v21)) - as_f32((uint32_t)v20);
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = as_f32((uint32_t)v24) - v23;
    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
    if (v17) {
        v27 = 0;
    } else {
        v28 = sub_144e6ea40(v21);
        if (v28 == 0) {
            v27 = 0;
        } else {
            v27 = (uint32_t)sub_1402648b0(sub_144e6e9f0(v28), 0x6e2a4a53) == 4096;
        }
    }
    if (!(1.35f > f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26)))) {
        if (v27 == 0) {
            return 0.0f;
        }
        return 1.15f;
    }
    sub_14188ddc0(a1, &local_f8, 1);
    v29 = local_f8;
    v30 = v_shuffle32x4(v_fmul32x4(v29, v19), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    if (!(0.0f > v32)) {
        if (v27 == 0) {
            return 0.0f;
        }
        return 1.15f;
    }
    v33 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = sub_144f7b090(v33, v_shuffle32x4(v33, v33, 1, 1, 7, 7));
    v35 = as_f32((uint32_t)sub_144f7b090(v19, v_shuffle32x4(v19, v19, 1, 1, 3, 3))) - as_f32((uint32_t)v34);
    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v37 = fmodf(v36 + v35, 6.2831855f);
    v38 = as_f32((uint32_t)v37) - v36;
    v39 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32)));
    v40 = f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39);
    if (!(1.134464f > v40)) {
        if (v27 == 0) {
            return 0.0f;
        }
        return 1.15f;
    }
    if (v27 != 0) {
        v41 = 1.15f;
    } else {
        v41 = 0.0f;
    }
    if (!(35.0f > v40)) {
        v42 = v_fmul32x4(v18, v18);
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43)), as_f32(as_u32(v32) ^ 0x80000000));
    } else {
        v46 = v_fmul32x4(v18, v18);
        v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
        v48 = as_f32(rsqrtss(as_u32(v47)));
        v45 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47));
    }
    return f32_max_x86(v41, v45);
}
