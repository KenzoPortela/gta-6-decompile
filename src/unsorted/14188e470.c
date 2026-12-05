#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14188e470.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14094e5d0.h"
#include "unsorted/1409f59d0.h"
#include "unsorted/140a00000.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1416b47f0.h"
#include "unsorted/1418885d0.h"
#include "unsorted/143623560.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/145033df0.h"
#include "unsorted/1450a0c20.h"

uint64_t sub_14188e470(struct class_14640ee90 *a1, void *a2)
{
    struct s_14188e470_32 *v1;
    struct s_14188e470_33 *v2;
    uint64_t v3, v6;
    struct s_14188e470_34 *v4;
    uint32_t v5, v18, v20, v22, v23, v49;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v24, v27, v34, v35, v39, v43, v45, v46, v47;
    uint8_t v11, v33;
    float v15, v16, v21, v25, v26, v28, v29, v30, v31, v36, v37, v38, v40, v41, v42, v44;
    struct s_14188e470_35 *v17;
    struct s_14188e470_36 *v19;
    bool v32;
    struct s_14188e470_37 *v48;
    int32_t v50, v51;
    uint8_t local_148[20];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14188e470_32 *)sub_1409f59d0(a1);
    v2 = (struct s_14188e470_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14188e950(v2) != 0) {
        v3 = sub_144d9f7c0(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_14188e470_34 *)sub_145033e90(v3);
            v5 = v4->f0x10_32;
            local_e8 = *(uint128_t *)v4;
            v6 = ((uint64_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v5, 1);
            return v6;
        }
    }
    sub_14188e9c0(a1, &local_c8);
    v7 = local_c8;
    if (v1->f0x5ca_8 == 0) {
        v8 = *(uint128_t *)a2;
        v9 = v_fsub32x4(v8, v7);
        v10 = v_fmul32x4(v9, v9);
        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            v11 = 0;
            goto L_b3;
        }
    }
    local_f8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_f8, local_148);
    *(uint128_t *)a2 = *(uint128_t *)local_148;
    v8 = *(uint128_t *)a2;
    v11 = 1;
L_b3:
    sub_141888bc0(a1, local_148);
    v12 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_148, v7);
    v13 = v_fsub32x4(v12, v8);
    v14 = atan2f(as_f32((uint32_t)v8) - as_f32((uint32_t)v12), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    if (v11 == 0) {
        v15 = v1->f0x58c_f32;
        if ((uint32_t)sub_144dc06c0(a1->f0x70c_32) > 6999) {
            v16 = v15;
        } else {
            v16 = f32_max_x86(0.75f, v15);
        }
        if (v1->f0x5be_8 == 1) {
            v17 = (struct s_14188e470_35 *)sub_144f200a0(a1->f0x368_32);
            if (v17 != NULL) {
                v18 = v17->f0x9c_32;
                v19 = (struct s_14188e470_36 *)sub_144d9f7c0(v18);
                if (v19 == NULL) {
                    v20 = v18;
                    v21 = as_f32((uint32_t)sub_1416b47f0(v20));
                } else if ((uint8_t)sub_14094e5d0(v19->f0x8_64) == 0) {
                    v22 = v17->f0x9c_32;
                    v21 = as_f32((uint32_t)sub_1416b47f0(v22));
                } else {
                    sub_143623560(local_148, v17);
                    v23 = *(uint32_u *)&local_148[16];
                    local_108 = *(uint128_t *)local_148;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v23, 1,   &v24);
                    v21 = as_f32((uint32_t)v24);
                }
                v25 = as_f32((uint32_t)v14) - v21;
                v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, 0xc0490fdb));
                v27 = fmodf(v26 + v25, 6.2831855f);
                v28 = as_f32((uint32_t)v27) - v26;
                v29 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32))), v16, v21);
                v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, 0xc0490fdb));
                v31 = as_f32((uint32_t)as_u128(fmodf(v30 + v29, 6.2831855f))) - v30;
                v32 = -3.1415927f >= v31;
                v33 = v32 | ((int32_t)(as_u32(v31) & 0x7fffffff) < 2139095040);
                if (v33 != 0) {
                    return (__clobbered_rax & 0xffffffffffffff00) | v33;
                }
                return sub_140a00000(v2->f0x9c_32);
            }
        }
        local_118 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_118, local_148);
        v34 = *(uint128_t *)local_148;
        v35 = v_fsub32x4(v8, v34);
        v36 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v34) - as_f32((uint32_t)v8), v_shuffle32x4(v35, v35, 1, 1, 3, 3))));
        v37 = as_f32((uint32_t)v14) - v36;
        v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, 0xc0490fdb));
        v39 = fmodf(v38 + v37, 6.2831855f);
        v40 = as_f32((uint32_t)v39) - v38;
        v41 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32))), v16, v36);
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, 0xc0490fdb));
        v43 = fmodf(v41 + v42, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
        if (a1->f0x608_8 == 1) {
            sub_144ff9ee0((void *)a1 + 800, &local_d8, 0);
            v46 = v_fsub32x4(v34, local_d8);
            v47 = v_fmul32x4(v46, v46);
            if (0.42249995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) {
                v48 = (struct s_14188e470_37 *)sub_144edcb10(sub_144d9f7c0(v2->f0x9c_32));
                v49 = v48->f0x10_32;
                local_128 = *(uint128_t *)v48;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v49, 1,   &v45);
            }
        }
        v50 = (uint32_t)v45 & 0x7fffffff;
        if (v50 < 2139095040) {
            return (uint32_t)v50;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_140a00000)(v2->f0x9c_32,   &v6);
        return v6;
    }
    v51 = (uint32_t)v14 & 0x7fffffff;
    if (v51 <= 2139095039) {
        return (uint32_t)v51;
    }
    return sub_140a00000(v2->f0x9c_32);
}

int8_t sub_14188e950(struct s_14188e950_0 *a1)
{
    uint32_t v1;
    struct s_14188e950_32 *v2;
    struct s_14188e950_33 *v3;
    struct s_14188e950_34 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14188e950_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) == 0) {
            return 0;
        }
    }
    v3 = (struct s_14188e950_33 *)sub_144dd79f0(v1);
    if (v3 != NULL) {
        v4 = (struct s_14188e950_34 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            if (v4->f0x2790_32 == 2) {
                return 1;
            }
        }
    }
    return sub_1450a0e20(a1, 0);
}

void *sub_14188e9c0(struct class_14640ee90 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9;
    struct s_14188e9c0_32 *v3;
    void *v6, *v7, *v8;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x368_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(v7 + 48) == 2) {
                            v8 = (void *)sub_144eb3750(*(uint32_u *)(v7 + 156));
                            if (v8 != NULL) {
                                local_28 = *(uint128_t *)(v8 + 112);
                                sub_144dc3790(&local_28, local_38);
                                v9 = (uint64_t)local_38;
                                *(uint128_t *)a2 = *(uint128_t *)v9;
                                return v8;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144ff9ee0((void *)a1 + 800, local_38, 0);
    v9 = (uint64_t)local_38;
    v8 = NULL;
    *(uint128_t *)a2 = *(uint128_t *)v9;
    return v8;
}
