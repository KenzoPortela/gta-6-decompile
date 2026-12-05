#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c12e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140007210.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140072810.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140104a00.h"
#include "unsorted/14069a000.h"
#include "unsorted/140bdb960.h"
#include "unsorted/140c96050.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/141924ff0.h"
#include "unsorted/141e01440.h"
#include "unsorted/143ba6b30.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24560.h"
#include "unsorted/144faa920.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1454ba180.h"

int32_t sub_145c12e90(struct s_143bb1300_0 *a1, struct s_145c12e90_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_145c12e90_32 *v1;
    float v2;
    struct s_145c12e90_33 *v3;
    uint128_t v4, v7, v8, v9;
    struct s_1454ba180_0 *v5;
    uint64_t v6, v10;
    struct s_145c12e90_35 *v11;
    uint8_t v12;
    uint32_t v13;
    uint128_t local_68;

    v1 = (struct s_145c12e90_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 7) > 1) {
        return 0;
    }
    v2 = v1->f0x48_f32;
    v3 = (struct s_145c12e90_33 *)a5;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > 0.707f) {
        v4 = *(uint128_t *)((void *)v1 + 64);
        v5 = (struct s_1454ba180_0 *)sub_14515d910(v1->f0x9c_32);
        if (v5 != NULL) {
            v6 = sub_1454ba180(v5);
            if ((uint8_t)v6 != 0) goto L_b3;
            v5 = (struct s_1454ba180_0 *)(uint64_t)(uint32_t)v6;
        }
        if (v3->f0x8_f32 > 0.5f) {
            v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v3), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9)) > 0.707f) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b3:
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v10 + 8) == (uint16_t)(a3 >> 16)) {
        v11 = *(ptr_u *)v10;
        if (v11 != NULL && v11->f0x155_8 == 13) {
            if ((uint8_t)sub_143bb1300(a1, v1, v11, *(uint32_u *)a4) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
    }
    v12 = a6;
    local_68 = *(uint128_t *)v3;
    v13 = (uint32_t)sub_145c13020(a2, a3, a4, &local_68, v12);
    return v13;
}

int8_t sub_145c13020(struct s_145c13020_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v9;
    struct s_145c13020_32 *v2;
    uint8_t v3, v4, v12, v33;
    void *v5, *v10, *v23, *v35;
    uint64_t v6, v46;
    struct s_145c13020_34 *v7;
    struct s_145c13020_35 *v8;
    uint128_t v11, v22, v24, v25, v28, v29, v31, v32, v36, v37, v39, v40, v41, v42, v43, v47;
    struct s_145c13020_39 *v13;
    float v14, v15, v18, v19, v20, v21, v26, v27, v30, v44;
    struct s_14069b2c0_0 *v16;
    struct s_145c13020_40 *v17;
    struct s_145c13020_41 *v34;
    v256_t v38;
    struct s_145c13020_37 *v45;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a1->f0x9c_32;
    local_e0 = a4;
    v2 = (struct s_145c13020_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (a5 != 0) {
        return 1;
    }
    v3 = v2->f0xfa_8;
    v4 = (uint8_t)sub_144e238f0(v1);
    if (v4 != 0) {
        if (v3 != 8) {
            v5 = (uint8_t)sub_1451bb770(*(uint32_u *)(v2->f0x20_64 + 92)) != 0 ? (void *)&g_149e39670 : (void *)&g_149e3962c;
        } else {
            v5 = (void *)&g_149e39670;
        }
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)v5;
    }
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v6 + 8) == (uint16_t)(a2 >> 16)) {
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if ((v7->f0x154_8 & 1) != 0) {
                v8 = (struct s_145c13020_35 *)v7->f0x48_64;
                if (v8 != NULL) {
                    v9 = v8->f0x30_32;
                    if (((uint32_t)28 >> (v9 & 0x1f)) & 1 && (v8->f0x36_8 & 6) == 0 && (v8->f0x31_8 & 0x41) == 0) {
                        v10 = *(ptr_u *)(v8->f0x38_64 + 8);
                        v11 = VCALL(v10, 6)(v10, (uint32_t)a2 >> 16);
                        if (60.0f > as_f32((uint32_t)v11)) {
                            return 0;
                        }
                        v12 = v8->f0x30_8;
                    } else {
                        v12 = v9;
                    }
                    if (v12 != 2) {
                        if (((v4 ^ 1) | (v12 != 3)) == 0 && v2->f0xfa_8 != 8) {
                            v13 = (struct s_145c13020_39 *)sub_144fab120(v8->f0x9c_32);
                            if (v13 != NULL) {
                                if ((uint8_t)sub_141924ff0(v13->f0x8_64) != 0) {
                                    v14 = *(float_u *)a3 * *(float_u *)&g_149e39638;
                                    *(float_u *)a3 = v14;
                                }
                            } else {
                                v15 = *(float_u *)a3 * *(float_u *)&g_149e3963c;
                                *(float_u *)a3 = v15;
                            }
                        }
                    } else {
                        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)(g_149e39630 + ((uint64_t)((uint8_t)(v8->f0xfa_8 - 12) < 3) << 2));
                        v16 = (struct s_14069b2c0_0 *)sub_141e01440(a2);
                        if (v16 != NULL) {
                            v17 = (struct s_145c13020_40 *)sub_14069b2c0(v16, a2, 0);
                            if (v17 != NULL) {
                                if ((uint8_t)sub_1412b1f70((uint8_t)v17->f0x58_32, v17->f0xb8_32) != 0) {
                                    v18 = *(float_u *)a3;
                                    if (v4 == 0) {
                                        v19 = v18 * *(float_u *)&g_149e3966c;
                                        *(float_u *)a3 = v19;
                                    } else {
                                        v20 = v18 * *(float_u *)&g_149e39668;
                                        *(float_u *)a3 = v20;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v21 = *(float_u *)&g_149e39650;
    v22 = *(uint128_t *)local_e0;
    v23 = (void *)v2 + 80;
    v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = *(float_u *)&g_149e3964c;
    if (f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26) > v27) {
        v28 = v_shuffle32x4(v_fmul32x4(v22, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))));
        if (!(v30 > v27)) {
            v31 = (uint128_t)as_u32(v21);
        } else {
            v31 = (uint128_t)as_u32(f32_fma(v30 * v30, *(float_u *)&g_149e39654, v21));
        }
    } else {
        v31 = (uint128_t)as_u32(v21);
    }
    v32 = *(uint64_u *)&g_149e39660;
    v33 = v2->f0xfa_8;
    if (v33 == 2) {
        v34 = (struct s_145c13020_41 *)sub_14515d910(v2->f0x9c_32);
        if (v34 != NULL && (v34->f0x10_8 & 0x10) != 0) {
            v35 = (void *)local_e0;
            *(float_u *)a3 = *(float_u *)a3 * 3.0f;
            v22 = *(uint128_t *)v35;
        }
    }
    v36 = v3 == 8;
    v37 = v_select32x4(v_shl32x4(v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_149e39680, v32);
    v38 = *(v256_u *)v23;
    v39 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v37, 0, 0, 5, 4), v37, 0, 2, 4, 7), (uint128_t)*(uint32_u *)(g_149e39658 + ((uint64_t)(-0.5f > v2->f0x68_f32) << 2)), 0, 1, 2, 4);
    *(v256_u *)local_b8 = *(v256_u *)((void *)v2 + 64);
    *(v256_u *)&local_b8[16] = v38;
    v40 = *(uint128_t *)((void *)v2 + 112);
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
    local_d8 = v22;
    sub_145c13530(&local_c8, &local_d8, local_b8);
    v42 = v_fmul32x4(v39, local_c8);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) * *(float_u *)a3;
    *(float_u *)a3 = v44;
    v45 = (struct s_145c13020_37 *)sub_144dd7540(a1->f0x9c_32);
    if (v45 == NULL) {
        v46 = 0;
    } else {
        v46 = v45->f0xb08_32 & 7;
    }
    ((void (*)(FD_ANYARGS))sub_145c13490)(v2->f0x20_64, v33, v46,   &v47);
    return v44 > as_f32((uint32_t)v47);
}

void sub_145c13490(struct s_145c13490_0 *a1, uint8_t a2, uint64_t a3)
{
    if (a2 == 8) {
        return;
    }
    if ((uint8_t)sub_1451bb770(a1->f0x5c_32) != 0) {
        return;
    }
    if (a2 != 2) {
        if ((uint8_t)sub_144e24560(a1, a2) == 0) {
            return;
        }
    }
    return;
}

uint128_t sub_145c13530(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(a3 + 32)), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(a3 + 16)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v7, v5, 0, 2, 4, 6), v_shuffle32x4(v7, v5, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    v10 = v_select32x4(v_fcmp_olt32x4(v9, 0), v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v9);
    v11 = v_fmul32x4(v10, v10);
    *(uint128_t *)a1 = v11;
    return v11;
}
