#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14504c250.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140196e10.h"
#include "unsorted/140253860.h"
#include "unsorted/140524a00.h"
#include "unsorted/14483ba20.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da2350.h"

void sub_14504c250(void *a1, void *a2, void *a3, struct s_14504c7e0_1 *a4, uint64_t a5)
{
    struct s_14504cbe0_3 *v1;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[24];
    uint64_t local_150;
    uint64_t local_c8;

    if (a2 != NULL) {
        v1 = (struct s_14504cbe0_3 *)a5;
        local_188 = *(uint128_t *)a1;
        sub_14504c300(local_168, &local_188);
        local_c8 = 4;
        sub_14504c7e0(local_168, a4, &local_c8);
        local_150 = 4;
        sub_14504c330(local_168, a2, &local_c8, &local_150);
        local_178 = *(uint128_t *)a3;
        sub_14504cbe0(&local_178, local_168, &local_150, v1);
    }
    return;
}

void sub_14504c300(struct s_14504c300_0 *a1, void *a2)
{
    a1->f0x0_64 = v_fadd32x4(u128(0xc2b40000c2b40000, 0xc2b40000c2b40000), *(uint128_u *)a2);
    a1->f0x8_64 = 0x900000009;
    a1->f0x10_64 = 0x41a0000041a00000;
    return;
}

void sub_14504c330(uint64_t a1, void *a2, struct s_14504c330_2 *a3, uint64_t a4)
{
    uint32_t v1, v10, v12, v16, v25;
    struct s_14504c330_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v15;
    uint128_t v7, v20, v21, v26, v27, v28;
    void *v8, *v14, *v17, *v18, *v19;
    int32_t v11;
    float v22;
    uint8_t v23, v24;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = a3->f0x4_32;
    local_108 = a4;
    local_118 = a1;
    local_110 = (uint64_t)a3;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14504c330_32 *)local_118;
    v3 = v2->f0x8_64;
    v4 = v2->f0x10_64;
    v5 = v2->f0x0_64;
    v6 = local_108 + 8;
    v7 = v_fmuladd32x4((uint128_t)v4, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v3) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v5);
    v8 = (void *)(local_110 + 16);
    v9 = 0;
    v10 = v1;
    do {
        v11 = *(uint32_u *)(v8 + 20);
        v12 = *(uint32_u *)(v8 + 24);
        v13 = (uint64_t)a2 + 8 + ((int64_t)v11 << 4);
        if (v12 >= *(uint32_u *)(v13 + 4)) goto continue_b8;
        v14 = (void *)(((uint64_t)v12 << 4) + *(uint64_u *)(v13 + 8));
        local_f8 = v_fadd32x4(u128(0x3dcccccd, 0x0), *(uint128_u *)v8);
        if ((uint8_t)sub_14504c690(&local_f8, v14, &local_100) == 0) goto continue_b8;
        v15 = local_108 + 4;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v16 + 1;
        v17 = (void *)(v6 + ((uint64_t)v16 << 5));
        v18 = v17 + 8;
        *(uint64_u *)v18 = 0;
        v19 = v17 + 24;
        *(uint8_t *)v19 = 0;
        *(uint64_u *)v17 = local_100;
        *(uint32_u *)v18 = *(uint32_u *)(v8 + 16);
        *(uint32_u *)(v17 + 16) = v11;
        *(uint32_u *)(v17 + 20) = v12;
        v20 = *(uint128_t *)v8;
        v21 = v_fcmp_olt32x4(v20, v7);
        v22 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        v23 = movemask64x2(v_shuffle32x4(v21, v21, 0, 0, 5, 5));
        v24 = ((v23 & 2) >> 1) & (v22 >= as_f32((uint32_t)(v5 >> 32)));
        if (v24 != 1 || ((as_f32((uint32_t)v20) >= as_f32((uint32_t)v5)) & v23) == 0) {
            if (v24 == 0) {
                v25 = 0xffffffff;
            } else {
                v25 = f32_to_i64_trunc(f32_fma(-f32_round_floor(v22 * 100.0f), 0.01f, as_f32((uint32_t)(v5 >> 32))) * (-1.0f / as_f32((uint32_t)(v4 >> 32))));
            }
            v26 = insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), v25, 32, 32);
            if (as_f32((uint32_t)v20) >= as_f32((uint32_t)v5) && as_f32((uint32_t)v7) > as_f32((uint32_t)v20)) {
                v26 = insert128(v26, (uint32_t)f32_to_i64_trunc(f32_fma(-f32_round_floor(as_f32((uint32_t)v20) * 100.0f), 0.01f, as_f32((uint32_t)v5)) * (-1.0f / as_f32((uint32_t)v4))), 0, 32);
            }
        } else {
            v27 = v_fmul32x4(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v4), v_fmuladd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v_fround_rdn32x4(v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v20)), (uint128_t)v5) ^ u128(0x8000000080000000, 0x8000000080000000));
            v28 = v_ftosi_rtz32x4(v27);
            v26 = v28 | (v_ftosi_rtz32x4(v_fsub32x4(v27, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v28, 31));
        }
        *(uint8_t *)v19 = ((uint32_t)(v26 >> 32) * (uint32_t)v3 + (uint32_t)v26 != -1) & ((*(uint32_u *)(local_118 + 12) > (uint32_t)(v26 >> 32)) & ((uint32_t)v3 > (uint32_t)v26));
        v10 = *(uint32_u *)(local_110 + 4);
    continue_b8:
        v9 = v9 + 1;
        v8 = v8 + 32;
    } while (v9 < v10);
    return;
}

int8_t sub_14504c690(struct s_14504c690_0 *a1, struct s_14504c690_1 *a2, void *a3)
{
    uint8_t v1, v10;
    uint32_t v2;
    float v3, v9, v12, v13;
    void *v4;
    uint64_t v5, v7, v11;
    uint128_t v6;
    int32_t v8, v14;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = a1->f0x8_f32;
            v4 = (void *)a2->f0x8_64;
            v5 = 0;
            v6 = 0x4cbebc20;
            do {
                v7 = *(uint64_u *)(v4 + (v5 << 3));
                v8 = (int16_t)sub_14504c7d0(v7);
                v9 = v3 - (float)v8;
                v10 = !(v9 >= -0.5f);
                if (((v2 - 1 != v5) & v10) == 0 && as_f32((uint32_t)v6) > v9) {
                    *(uint64_u *)a3 = v7;
                    v6 = (uint128_t)as_u32(v9);
                }
                v5 = v5 + 1;
            } while (v2 != v5);
            v11 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | v10;
        } else {
            *(uint64_u *)a3 = 0;
            v12 = a1->f0x8_f32;
            if (0.0f > v12) {
                v13 = -0.5f;
            } else {
                v13 = 0.5f;
            }
            v14 = f32_to_i32_trunc(v13 + v12);
            v11 = ((uint64_t)(uint16_t)v14 << 32) + (uint32_t)(v14 << 16) + 0xffff;
            *(uint64_u *)a3 = v11 | 0xff00000000000000;
            v6 = 0;
        }
        v1 = 2.0f >= as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    return v1;
}

uint64_t sub_14504c7d0(uint64_t a1)
{
    return a1 >> 32;
}

void sub_14504c7e0(struct s_14504c7e0_0 *a1, struct s_14504c7e0_1 *a2, struct s_14504c7e0_2 *a3)
{
    uint128_t xmm7;
    uint32_t v1, v2, v6, v12, v16, v18, v28, v29, v33, v34;
    uint128_t v3, v7, v9, v11, v13, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t v4, v8, v10, v30, v31, v35;
    void *v5, *v32, *v36;
    int32_t v17;
    float v19;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x0_32;
    v3 = v_eq32x4(xmm7, xmm7);
    v4 = 0;
    v5 = (void *)a2->f0x0_64;
    v6 = v1;
    v7 = a1->f0x0_64;
    do {
        v8 = a1->f0x8_64;
        v9 = a1->f0x10_64;
        v10 = v4 << 5;
        v11 = *(uint128_t *)(v5 + v10);
        v12 = (uint32_t)(v8 >> 32) * (uint32_t)v8 - 1;
        v13 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v11, v7), v7, v_fmin_x86_32x4(v_fmuladd32x4(v9, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v8) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v7), v11)), v7), v9);
        v14 = v_ftosi_rtz32x4(v13);
        v15 = v_umin32x4(v_add32x4((uint128_t)v8, v3), v14 | (v_ftosi_rtz32x4(v_fsub32x4(v13, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v14, 31)));
        v16 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v8, v_umin32x4((uint128_t)v8, v15)) ^ (uint64_t)v3) & v3 & u128(0x8000000000000000, 0x8000000000000000)) != 0 ? 0xffffffff : (uint32_t)v15 + (uint32_t)(v15 >> 32) * (uint32_t)v8;
        v17 = (uint32_t)sub_14504cb50((uint32_t)v8, (uint32_t)(v8 >> 32), v16);
        v18 = v12 < v16 ? v12 : v16;
        v19 = (float)v17;
        v20 = (uint128_t)as_u32(1.0f / v19);
        v21 = v_fmul32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v22 = v_fmuladd32x4(v9, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0), insert128((uint128_t)(v18 % (uint32_t)v8), v18 / (uint32_t)v8, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v7);
        v23 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v11, v22), v22, v_fmin_x86_32x4(v_fmuladd32x4(v21, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v22), v11)), v22), v21);
        v24 = v_ftosi_rtz32x4(v23);
        v25 = (uint32_t)(v17 - 1);
        v26 = v_umin32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24 | (v_ftosi_rtz32x4(v_fsub32x4(v23, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v24, 31)));
        v27 = v_shuffle32x4((uint128_t)(uint32_t)v17, (uint128_t)(uint32_t)v17, 0, 0, 0, 0);
        v28 = (~v_sext32to64x2((uint64_t)v_eq32x4(v27, v_umin32x4(v27, v26)) ^ (uint64_t)v3) & v3 & u128(0x8000000000000000, 0x8000000000000000)) != 0 ? 0xffffffff : (uint32_t)v26 + (uint32_t)(v26 >> 32) * v17;
        if (v16 == -1 || v28 == -1) {
            v6 = v6;
        } else {
            v29 = a3->f0x4_32;
            if (v29 == 0) {
                v30 = 0;
            } else {
                v31 = 0;
                do {
                    v32 = (void *)a3 + v31;
                    if (v16 == *(uint32_u *)(v32 + 36) && v28 == *(uint32_u *)(v32 + 40)) {
                        v33 = v29;
                        goto L_b11;
                    }
                    v31 = v31 + 32;
                } while ((uint64_t)v29 << 5 != v31);
                v30 = v29;
            }
            v34 = v29 + 1;
            a3->f0x4_32 = v34;
            v35 = (uint64_t)a3 + 16 + (v30 << 5);
            *(uint64_u *)(v35 + 16) = 0xffffffff00000000;
            v36 = (void *)(v35 + 24);
            *(uint32_u *)v36 = 0xffffffff;
            *(uint128_t *)v35 = 0;
            *(v256_u *)v35 = *(v256_u *)(a2->f0x0_64 + v10);
            *(uint32_u *)(v35 + 20) = v16;
            *(uint32_u *)v36 = v28;
            v33 = v34;
            v5 = (void *)a2->f0x0_64;
            v7 = a1->f0x0_64;
        L_b11:
            if (v33 == v2) {
                return;
            }
            v6 = a2->f0x8_32;
        }
        v4 = v4 + 1;
    } while (v4 < v6);
    return;
}

uint64_t sub_14504cb50(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v8, v10, v11;
    int32_t v5, v6, v7, v9;

    if (a3 == -1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a2 * a1 - 1;
        v4 = v3 >= a3 ? a3 : v3;
        v1 = v4 / a1;
        v2 = v4 % a1;
    }
    v5 = f32_to_i32_trunc((float)(int64_t)(uint64_t)a1 * 0.5f);
    v6 = f32_to_i32_trunc((float)(int64_t)(uint64_t)a2 * 0.5f);
    v7 = v6 - v1;
    v8 = v7 < 0 ? v1 - v6 : (uint32_t)v7;
    v9 = v5 - v2;
    v10 = v9 < 0 ? v2 - v5 : (uint32_t)v9;
    v11 = v10 <= v8 ? v8 : v10;
    if (v11 > 3) {
        return 1;
    }
    if (v11 == 3) {
        return 2;
    }
    return ((uint64_t)(v11 < 2) << 2) + 4;
}

void sub_14504cbe0(void *a1, uint64_t a2, struct s_14504cbe0_2 *a3, struct s_14504cbe0_3 *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v5, v9, v18, v20, v23, v53, v77, v78, v79;
    float v3, v4, v19, v80, v82;
    v256_t v6, v7, v8, v10, v11, v12, v14, v17, v24, v25, v26, v27, v28, v29, v31, v34, v46, v47, v48,
        v49, v52, v54, v55, v56, v57, v58, v60, v63, v75;
    uint128_t v13, v15, v16, v21, v22, v30, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v50, v51, v59, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v83, v84,
        v85, v86;
    struct s_14504cbe0_32 *v76;
    uint8_t v81;
    uint8_t local_188[72];
    uint8_t local_138[80];
    uint8_t local_e8[112];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a3->f0x4_32;
    *(uint64_u *)&local_188[64] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0.0f;
    do {
        v4 = f32_sqrt(*(float_u *)((void *)a3 + (v2 << 3) + 16));
        *(float_u *)(local_188 + v2 + 80) = v4;
        if (v4 > v3) {
            v3 = v4;
        }
        v2 = v2 + 4;
    } while ((uint64_t)v1 << 2 != v2);
    v5 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
    v6 = zext256_64((uint64_t)v1 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v7, v7));
        v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
        v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v9,   local_138,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
        v17 = v_fsub32x8(v_shuffle32x8(zext256_32(as_u32(v3)), zext256_32(as_u32(v3)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v15, v16));
        __unknown("unlifted vmaskmovps mem=rw",   v9,   local_138,   trunc128_256(v14),   trunc128_256(v17),   extract128_256(v14, 128),   extract128_256(v17, 128));
        v9 = v9 + 8;
    } while (v5 != v9);
    v18 = 0;
    v19 = -100000000.0f;
    do {
        v20 = v18 + 1;
        v19 = f32_max_x86(*(float_u *)(local_188 + (v18 << 2) + 80), v19);
        v18 = v20;
    } while (v1 != v18);
    *(v256_u *)&local_e8[16] = v8;
    *(v256_u *)&local_e8[48] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)&local_138[16] = v_shuffle32x8(zext256_32(as_u32(v19)), zext256_32(as_u32(v19)), 0, 0, 0, 0, 0, 0, 0, 0);
    v21 = 0;
    v22 = 0;
    v23 = 0;
    do {
        *(v256_u *)&local_138[48] = concat256_128(v22, v21);
        v24 = *(v256_u *)&local_e8[48];
        v25 = *(v256_u *)&local_e8[16];
        v26 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
        v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, *(v256_u *)&g_145f437a0), v24), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, *(v256_u *)&g_145f43780), v24), v25)));
        v28 = v_shuffle64x4(v27, v27, 0, 2, 1, 3);
        *(v256_u *)&local_e8[80] = v28;
        v29 = xor256(v28, *(v256_u *)&g_145fc7000);
        v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
        v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v23,   local_138,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
        v34 = v_fsub32x8(concat256_128(v32, v33), *(v256_u *)&local_138[16]);
        *(v256_u *)&local_188[32] = v34;
        v35 = expf(extract128_256(v34, 128));
        v36 = v_shuffle32x4(v35, as_u128(expf(v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 1, 1, 3, 3))), 0, 4, 2, 3);
        v37 = v_shuffle32x4(v36, as_u128(expf(v_shuffle64x2(extract128_256(v34, 128), extract128_256(v34, 128), 1, 2))), 0, 1, 4, 3);
        v38 = v_shuffle32x4(v37, as_u128(expf(v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
        v39 = expf(trunc128_256(*(v256_u *)&local_188[32]));
        v40 = *(uint128_u *)&local_188[32];
        v41 = v_shuffle32x4(v39, as_u128(expf(v_shuffle32x4(v40, v40, 1, 1, 3, 3))), 0, 4, 2, 3);
        v42 = *(uint128_u *)&local_188[32];
        v43 = v_shuffle32x4(v41, as_u128(expf(v_shuffle64x2(v42, v42, 1, 0))), 0, 1, 4, 3);
        v44 = *(uint128_u *)&local_188[32];
        v45 = expf(v_shuffle32x4(v44, v44, 3, 3, 3, 3));
        v46 = *(v256_u *)&local_138[48];
        v23 = v23 + 8;
        v47 = v_fadd32x8(concat256_128(v38, v_shuffle32x4(v43, v45, 0, 1, 2, 4)), v46);
        v21 = trunc128_256(v47);
        v22 = extract128_256(v47, 128);
    } while (v5 != v23);
    v48 = *(v256_u *)&local_e8[80];
    v49 = v_select32x8(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v46, v47);
    v50 = v_fadd32x4(v_shuffle32x4(extract128_256(v49, 128), trunc128_256(v49), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v49, 128), trunc128_256(v49), 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = zext256_32(as_u32(v19 + as_f32((uint32_t)as_u128(logf(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))))));
    *(v256_u *)&local_138[16] = v_shuffle32x8(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0);
    v53 = 0;
    do {
        v54 = *(v256_u *)&local_e8[48];
        v55 = *(v256_u *)&local_e8[16];
        v56 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
        v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v56, *(v256_u *)&g_145f437a0), v54), v55)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v56, *(v256_u *)&g_145f43780), v54), v55)));
        v58 = xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
        v59 = ((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58));
        v60 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v59, v59, 0, 2, 1, 3)), 31);
        *(v256_u *)&local_138[48] = v60;
        __unknown("unlifted vmaskmovps mem=read",   v53,   local_138,   trunc128_256(v60),   extract128_256(v60, 128),   &v61,   &v62);
        v63 = v_fsub32x8(concat256_128(v61, v62), *(v256_u *)&local_138[16]);
        *(v256_u *)&local_188[32] = v63;
        v64 = expf(extract128_256(v63, 128));
        v65 = v_shuffle32x4(v64, as_u128(expf(v_shuffle32x4(extract128_256(v63, 128), extract128_256(v63, 128), 1, 1, 3, 3))), 0, 4, 2, 3);
        v66 = v_shuffle32x4(v65, as_u128(expf(v_shuffle64x2(extract128_256(v63, 128), extract128_256(v63, 128), 1, 2))), 0, 1, 4, 3);
        v67 = v_shuffle32x4(v66, as_u128(expf(v_shuffle32x4(extract128_256(v63, 128), extract128_256(v63, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
        v68 = expf(trunc128_256(*(v256_u *)&local_188[32]));
        v69 = *(uint128_u *)&local_188[32];
        v70 = v_shuffle32x4(v68, as_u128(expf(v_shuffle32x4(v69, v69, 1, 1, 3, 3))), 0, 4, 2, 3);
        v71 = *(uint128_u *)&local_188[32];
        v72 = v_shuffle32x4(v70, as_u128(expf(v_shuffle64x2(v71, v71, 1, 0))), 0, 1, 4, 3);
        v73 = *(uint128_u *)&local_188[32];
        v74 = expf(v_shuffle32x4(v73, v73, 3, 3, 3, 3));
        v75 = *(v256_u *)&local_138[48];
        __unknown("unlifted vmaskmovps mem=rw",   v53,   local_138,   v_shuffle32x4(v72, v74, 0, 1, 2, 4),   trunc128_256(v75),   v67,   extract128_256(v75, 128));
        v53 = v53 + 8;
    } while (v5 != v53);
    v76 = (void *)a3 + 8;
    v77 = 0;
    do {
        v78 = v76->f0x0_64;
        v79 = sub_14504d110(v78);
        v80 = (float)(int32_t)(uint32_t)(uint8_t)sub_14504d100(v78) * 0.01f;
        if ((uint8_t)v79 != 0) {
            v81 = *(uint64_u *)&g_149e56b50 != 0;
        } else {
            v81 = 0;
        }
        if (v81 != 0) {
            v80 = as_f32((uint32_t)sub_144d9ff70(&g_149e56b30, insert128(__clobbered_xmm4, as_u32(v80), 0, 32)));
        }
        v82 = *(float_u *)(local_188 + (v77 << 2) + 80);
        v76->f0xc_f32 = v82;
        a4->f0x10_f32 = f32_fma(v80, v82, a4->f0x10_f32);
        a4->f0x14_8 = a4->f0x14_8 & (uint8_t)v79;
        a4->f0x15_8 = a4->f0x15_8 | v76->f0x18_8;
        if ((!(v80 > 0.0f) | (uint8_t)v79) == 0) {
            sub_14504d120(local_e8, *(uint64_u *)&local_188[64], v78);
            v83 = v76->f0xc_32;
            v84 = *(uint128_t *)local_e8;
            v85 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        } else {
            v86 = v76->f0xc_32;
            v84 = *(uint128_t *)a1;
            v85 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        }
        v77 = v77 + 1;
        *(uint128_t *)a4 = v_fmuladd32x4(v85, v84, *(uint128_u *)a4);
        v76 = (void *)v76 + 32;
    } while (v77 < a3->f0x4_32);
    return;
}

int8_t sub_14504d100(uint64_t a1)
{
    return (uint8_t)(a1 >> 48) & 0x7f;
}

int32_t sub_14504d110(uint64_t a1)
{
    return (uint32_t)(a1 >> 55) & 1;
}

void sub_14504d120(void *a1, struct s_14504d1e0_1 *a2, uint64_t a3)
{
    uint128_t v1, v8;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v7;
    uint8_t local_38[24];

    ((void (*)(FD_ANYARGS))sub_14504d1e0)(local_38, a2,   &v1);
    v2 = sub_144da2350(a3);
    v3 = sub_14504d1d0(a3);
    v4 = *(uint32_u *)&local_38[8];
    v5 = (uint16_t)v2;
    v6 = *(uint32_u *)&local_38[12] * v4 - 1;
    v7 = v6 < v5 ? v6 : v5;
    v8 = v_fmuladd32x4((uint128_t)*(uint64_u *)&local_38[16], v_fadd32x4(v_sitof32x4(v_umin32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), insert128((uint128_t)(v7 % v4), v7 / v4, 32, 32))), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)*(uint64_u *)local_38);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v8, insert128(v1, as_u32((float)(int32_t)(int16_t)v3), 0, 32), 0, 1, 4, 3), v8, 0, 1, 2, 4);
    return;
}

int32_t sub_14504d1d0(uint32_t a1)
{
    return a1 >> 16;
}

void sub_14504d1e0(struct s_14504d1e0_0 *a1, struct s_14504d1e0_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0xff000000ff;
    a1->f0x10_64 = v_fmul32x4(v_fmul32x4((uint128_t)a2->f0x10_64, u128(0x3b8080813b808081, 0x3b8080813b808081)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a2->f0x8_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    return;
}
