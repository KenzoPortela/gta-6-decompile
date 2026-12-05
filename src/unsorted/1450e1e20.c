#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e1e20.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031a00.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/14004c170.h"
#include "unsorted/140058310.h"
#include "unsorted/140068c00.h"
#include "unsorted/14011f640.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140217bb0.h"
#include "unsorted/1403a8f50.h"
#include "unsorted/1404a9b80.h"
#include "unsorted/1404aa040.h"
#include "unsorted/1404aa530.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140da0e50.h"
#include "unsorted/141800b10.h"
#include "unsorted/144dad2c0.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/144e982b0.h"
#include "unsorted/144f38920.h"
#include "unsorted/144f38960.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145647140.h"

void sub_1450e1e20(struct s_1450e1e20_0 *a1, void *a2, struct s_1450e1f00_2 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    struct class_1466d17a0 *v5;

    v1 = ~a1->f0x1b0_32 & a1->f0x180_32 & 0x38000000;
    if (v1 == 0) {
        return;
    }
    v2 = ctz64((uint64_t)v1);
    v3 = v1;
    for (;;) {
        v4 = a1->f0x180_64;
        v5 = *(ptr_u *)(a1->f0x188_64 + (popcnt64((uint8_t)v2 > 63 ? v4 : v4 & (shl64(1, (uint8_t)v2) - 1)) << 3));
        v6 = (uint64_t)v5->vt->vf19;
        if (v6 != (uint64_t)class_1466d1840__vf19) {
            if (v6 != (uint64_t)class_1466d17a0__vf19) {
                if (v6 != (uint64_t)class_1466d18e0__vf19) {
                    ((fn_t)v6)(v5, a2, a3, a4);
                } else {
                    class_1466d18e0__vf19((struct class_1466d18e0 *)v5, a2, a3, a4);
                }
            } else {
                class_1466d17a0__vf19(v5, __noarg, a3, a4);
            }
        } else {
            class_1466d1840__vf19((struct class_1466d1840 *)v5, a2, a3, a4);
        }
        v3 = v3 & ~((uint64_t)1 << (v2 & 0x3f));
        if (v3 == 0) break;
        v2 = ctz64(v3);
    }
    return;
}

int32_t class_1466d17a0__vf19(struct class_1466d17a0 *self, uint64_t a2, struct s_1450e1f00_2 *a3, void *a4)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_144f38960_0 *v2;
    int32_t v3;
    void *v4, *v5, *v9;
    uint64_t v6;
    uint128_t v7, v8, v11, v12, v13, v14;
    struct s_1450e1f00_32 *v10;
    uint8_t local_68[12];

    v1 = self->f0x14_8;
    if (v1 != 0) {
        return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
    }
    v2 = (struct s_144f38960_0 *)a3->f0x90_64;
    sub_1450e1ff0(v2);
    sub_144dad2c0(a3, local_68);
    v3 = *(uint32_u *)&local_68[8];
    if (v3 == 0) {
        return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
    }
    v4 = a4 + 16;
    v5 = *(ptr_u *)local_68;
    v6 = 0;
    v7 = *(uint128_t *)a4;
    v8 = *(uint128_t *)v4;
    do {
        v9 = v5 + v6;
        v10 = (struct s_1450e1f00_32 *)sub_144f38920(v2, *(uint8_t *)(v9 + 124));
        if (v10 != NULL) {
            v11 = v10->f0x2c_32;
            v12 = *(uint128_t *)(v9 + 16);
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v9 + 88),   &v13);
            v14 = v_fmul32x4(v13, v_shuffle32x4(v11, v11, 0, 0, 0, 0));
            v7 = v_fmin_x86_32x4(v_fsub32x4(v12, v14), v7);
            v8 = v_fmax_x86_32x4(v_fadd32x4(v14, v12), v8);
            *(uint128_t *)a4 = v7;
            *(uint128_t *)v4 = v8;
        }
        v6 = v6 + 176;
    } while ((uint64_t)((int64_t)v3 * 176) != v6);
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

int32_t sub_1450e1ff0(struct s_144f38960_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1450e2050_0 *v5;
    uint8_t local_30[12];

    sub_144f38960(a1, local_30);
    v1 = *(uint32_u *)&local_30[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_30;
        v3 = 0;
        v4 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v3);
            if (v5 != NULL) {
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)sub_1450e2050(v5));
            }
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = (rbx & 0xffffffffffffff00) | 1;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_1450e2050(struct s_1450e2050_0 *a1)
{
    uint64_t rbx;
    uint64_t rdx;
    struct s_1450e2050_32 *v1;
    uint64_t v2, v4, v9, v12, v13;
    uint16_t v3, v5;
    struct s_1450e2050_33 *v6;
    struct s_1450e2050_34 *v7;
    uint8_t v8;
    int64_t v10;
    void *v11;

    v1 = (struct s_1450e2050_32 *)a1->f0x10_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x18_16;
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(ptr_u *)(v1->f0x10_64 + (v4 << 3));
        v7 = *(ptr_u *)v6->f0x0_64;
        if (v7 == NULL) goto continue_b11;
        v8 = v7->f0x1_8;
        rdx = (rdx & 0xffffffffffffff00) | v8;
        if (v8 == 0) goto continue_b11;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v6->f0x10_64 + (v9 << 3));
            if (v10 > -1) goto continue_b9;
            v11 = (void *)((uint64_t)v10 & 0x7fffffffffffffff);
            if (v11 != NULL) {
                v12 = *(uint64_u *)&g_14a92da40;
                v13 = sub_1450e2130(v11);
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 304))(v12, v13, 0)   != 0));
                rdx = v7->f0x1_8;
            }
        continue_b9:
            v9 = v9 + 1;
        } while (v9 < (uint8_t)rdx);
        v5 = v1->f0x18_16;
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < v5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1450e2130(struct s_1450e2130_0 *a1)
{
    struct s_1450e2130_32 *v1;

    v1 = *(ptr_u *)(g_14929cf20 + ((uint64_t)a1->f0x4_8 << 3));
    return *(uint64_u *)(v1->f0x10_64 + (((uint64_t)a1 - v1->f0x0_64) & 0x7fffffff8));
}

int32_t class_1466d1840__vf19(struct class_1466d1840 *self, uint64_t a2, struct s_1450e2160_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v13, v14, v29, v53, v54, v78;
    uint64_t v2, v8, v10, v11, v12, v17, v19, v20, v55, v56, v57, v81;
    struct s_1450e2160_32 *v3;
    int32_t v4;
    uint32_t v5, v6, v9, v15, v16, v23, v24, v25, v28, v50, v51, v52, v77;
    struct s_1450e2160_33 *v7;
    void *v18, *v21, *v22, *v76, *v79, *v80;
    uint128_t v26, v27, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75;
    float v36;
    v256_t v64;
    uint8_t local_178[32];
    uint8_t local_158[12];
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[72];
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = self->f0x3e_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    v3 = (struct s_1450e2160_32 *)a3->f0x90_64;
    sub_144dad2c0(a3, local_158);
    v4 = *(uint32_u *)&local_158[8];
    *(uint32_u *)local_f0 = 0;
    if (v4 < 1) {
        v5 = 0;
    } else {
        *(uint64_u *)&local_138[24] = a2;
        *(uint8_t *)&local_f0[6] = v1;
        *(uint64_u *)&local_138[56] = v4;
        *(ptr_u *)&local_138[16] = a3;
        sub_1450e29a0(a3, &local_140, &local_13c);
        v6 = local_140;
        v7 = *(ptr_u *)&g_14a943760;
        v8 = *(uint64_u *)&local_138[56];
        v9 = local_13c - v6;
        *(uint32_u *)&local_138[64] = v6;
        v10 = v7->f0x29500_8;
        *(uint64_u *)local_138 = 0;
        __chkstk();
        v11 = (uint64_t)local_178 - ((uint32_t)((v10 << 3) + 15) & 0xfffffff0);
        *(uint64_u *)&local_138[40] = v11;
        local_148 = v11;
        *(uint32_u *)(v11 - 16) = v8;
        sub_1450e29c0((void *)v7 + 0x29528, local_138, &local_148, local_f0, __unset(stack_28));
        __chkstk();
        v12 = v11 - (v8 << 4);
        v13 = self->f0x39_8;
        v14 = v3->f0x410_8;
        v15 = self->f0x1c_32;
        *(ptr_u *)&local_138[32] = v3;
        if (v13 == 1) {
            v16 = v15 - 4;
            if (v16 > 7) {
                *(uint8_t *)&local_f0[7] = (v15 & 0xfffffffe) == 8;
            } else {
                *(uint8_t *)&local_f0[7] = 1;
                if (!(((uint32_t)207 >> (v16 & 0x1f)) & 1)) {
                    *(uint8_t *)&local_f0[7] = (v15 & 0xfffffffe) == 8;
                }
            }
        } else {
            *(uint8_t *)&local_f0[7] = (v15 & 0xfffffffe) == 8;
        }
        v17 = *(uint64_u *)local_138 + 148;
        v18 = *(ptr_u *)local_158;
        *(uint64_u *)&local_138[48] = v12;
        *(uint64_u *)&local_138[8] = v8 * 176;
        *(float_u *)&local_138[68] = 1.0f / (float)(int64_t)(uint64_t)(v9 + 1);
        v19 = 0;
        v20 = v12;
        do {
            v21 = v18 + v19;
            v22 = v21 + 140;
            v23 = *(uint32_u *)v22;
            v24 = v23 * 0x19660d + 0x74fcab6d;
            v25 = v23 * 0x17385ca9 + 0x875a954f;
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v21 + 88),   &v26,   &v27);
            v28 = ((v25 >> 16) ^ v25) * 0x19660d + ((v24 >> 16) ^ v24);
            v29 = *(uint8_t *)&local_f0[7];
            v30 = (uint128_t)as_u32(as_f32(((v28 >> 9) ^ (v28 >> 25)) | 0x3f800000) + -1.0f);
            *(v256_u *)local_178 = concat256_128(v26, v27);
            if (v29 != 0) {
                v31 = *(uint128_t *)(v21 + 64);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v36 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34));
                if (!(v36 > 1.1920929e-7f)) {
                    v37 = u128(0x3f800000, 0x0);
                } else {
                    v38 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
                    v39 = rcpps(v38);
                    v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v31);
                }
                v40 = v_shuffle32x4(v37, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), 0, 1, 2, 7);
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v21 + 80),   &v40);
            }
            v41 = *(uint128_t *)v21;
            v42 = *(uint128_t *)(v21 + 16);
            v43 = *(uint128_t *)(v21 + 32);
            *(uint32_u *)(v17 - 124) = (uint32_t)(v42 >> 64);
            *(uint64_u *)(v17 - 132) = v42;
            *(uint32_u *)(v17 - 108) = (uint32_t)(v41 >> 64);
            *(uint64_u *)(v17 - 116) = v41;
            *(uint32_u *)(v17 - 40) = (uint32_t)(v43 >> 64);
            *(uint64_u *)(v17 - 48) = v43;
            *(uint128_u *)(v17 - 36) = v40;
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v21 + 96),   &v44);
            v45 = v_fmuladd32x4(v44, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
            v46 = (v45 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v47 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v45), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v45, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v48 = v_ftosi_rne32x4(v_fadd32x4(v47, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v49 = v_fsub32x4(v47, v_sitof32x4(v48));
            *(uint128_u *)(v17 - 148) = v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v44, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v44, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v48, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v44, 0, 1, 2, 7);
            v50 = self->f0x8_32;
            v51 = self->f0xc_32;
            v52 = *(uint32_u *)v22;
            v53 = *(uint8_t *)(v21 + 123);
            v54 = *(uint8_t *)(v21 + 122);
            v55 = v12 - 8;
            *(uint32_u *)v55 = *(uint32_u *)(v21 + 76);
            v56 = v12 - 16;
            *(uint32_u *)v56 = v52;
            v57 = sub_1450e28e0(v54, v53, v50, v51, __unset(stack_28), __unset(stack_30));
            v58 = trunc128_256(*(v256_u *)local_178);
            *(uint32_u *)(v17 - 100) = v57;
            *(uint128_u *)(v17 - 20) = v58;
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v21 + 104),   &v59);
            *(uint128_u *)v17 = v59;
            *(float_u *)(v17 - 4) = 1.0f / *(float_u *)(v21 + 152);
            *(uint32_u *)(v17 - 96) = *(int16_u *)(v21 + 168);
            v60 = *(uint32_u *)(v21 + 12);
            v61 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(*(float_u *)(v21 + 28), 0.0f), 1.0f));
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v21 + 144),   &v62);
            v63 = insert128(v62, as_u32(as_f32((uint32_t)v62) + *(float_u *)(v21 + 48)), 0, 32);
            *(uint64_u *)v55 = v17 - 104;
            *(uint64_u *)v56 = v17 - 120;
            sub_1450e28a0(v63, v61, v60, v30, __unset(stack_28), __unset(stack_30));
            if ((v14 & 0xfe) == 2) {
                v30 = insert128(u128(0x7fffff007fffff, 0x7fffff007fffff), as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)v22 - *(uint32_u *)&local_138[64]) * *(float_u *)&local_138[68]), 0, 32);
            }
            v64 = *(v256_u *)local_178;
            v19 = v19 + 176;
            v17 = v17 + 164;
            *(uint128_t *)v20 = v_shuffle32x4(v42, v30, 0, 1, 2, 4);
            v65 = v_fmul32x4(v_shuffle32x4(trunc128_256(v64), trunc128_256(v64), 1, 1, 5, 5), u128(0x80000000bf800000, 0x8000000080000000));
            v66 = trunc32_256(v64);
            v67 = v_fmul32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(trunc128_256(v64), trunc128_256(v64), 2, 2, 6, 6));
            v68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(0x3f800000, v_shuffle32x4(trunc128_256(v64), trunc128_256(v64), 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0)), u128(0x3f800000, 0x0), v_fadd32x4(v65, v67)))));
            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71);
            v74 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v65, v_fadd32x4(v42, v67)), v68), v73, 0, 1, 2, 7);
            v75 = v_shuffle32x4(v73, v73, 3, 3, 7, 7);
            *(uint128_t *)a4 = v_fmin_x86_32x4(v_fsub32x4(v74, v75), *(uint128_u *)a4);
            v76 = a4 + 16;
            *(uint128_t *)v76 = v_fmax_x86_32x4(v_fadd32x4(v74, v75), *(uint128_u *)v76);
            v20 = v20 + 16;
        } while (*(uint64_u *)&local_138[8] != v19);
        v77 = *(uint32_u *)local_f0;
        v78 = *(uint8_t *)(*(uint64_u *)&local_138[32] + 1040);
        v79 = *(ptr_u *)&local_138[40];
        v80 = *(ptr_u *)&local_138[48];
        v81 = *(uint64_u *)&local_138[56];
        *(uint32_u *)v56 = v77;
        sub_1450e2a10(v78, v79, v80, v81, __unset(stack_28));
        a3 = *(ptr_u *)&local_138[16];
        sub_144e982b0(*(uint64_u *)&local_138[24], a3);
        v5 = v77;
        v2 = (v17 & 0xffffffffffffff00) | *(uint8_t *)&local_f0[6];
    }
    a3->f0x26c_32 = v5;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

void sub_1450e28a0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = (void *)a6;
    v2 = (void *)a5;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a4, 0, 4, 2, 3), a3, 0, 1, 4, 3), a2, 0, 1, 2, 4),   0,   &v3);
    *(uint32_u *)v2 = v3;
    *(uint32_u *)v1 = (uint32_t)(v3 >> 32);
    return;
}

uint64_t sub_1450e28e0(uint8_t a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4;
    float v5, v6;

    v1 = a5;
    v2 = v1 * 0x19660d + 0x9336bae9;
    v3 = v1 * 0x17385ca9 + 0x82155107;
    v4 = ((v3 >> 16) ^ v3) * 0x19660d + ((v2 >> 16) ^ v2);
    v5 = as_f32(((v4 >> 9) ^ (v4 >> 25)) | 0x3f800000) + -1.0f;
    v6 = v5 * 10.0f;
    return ((uint32_t)(a3 >= v5) << 31) | (((uint32_t)f32_to_i64_trunc(as_f32(a6) * 16384.0f) << 16) | (((uint32_t)a2 << 8) | a1)) | ((uint32_t)(a4 >= v6 - f32_round_trunc(v6)) << 30);
}

void sub_1450e29a0(void *a1, void *a2, void *a3)
{
    void *v1;

    v1 = a1 + ((int64_t)*(int32_u *)&g_146dcc3a4 << 2);
    *(uint32_u *)a2 = *(uint32_u *)(v1 + 988);
    *(uint32_u *)a3 = *(uint32_u *)(v1 + 996);
    return;
}

void sub_1450e29c0(struct s_1450e29c0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x18_32;
    a1->f0x18_32 = v1 + a5;
    *(uint32_u *)a4 = v1;
    *(uint64_u *)a2 = a1->f0x4_32 * v1 + a1->f0x40_64;
    v2 = a1->f0x14_8;
    if (v2 != 0) {
        v3 = v1 * a1->f0xc_32;
        v4 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)a3 + v4) = *(uint64_u *)(a1->f0x80_64 + (v4 << 3)) + v3;
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    return;
}

void sub_1450e2a10(uint8_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a1 == 1) {
        sub_1450e2a80(a2, a3, a4, v1); return;
    }
    if (a1 > 4) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        sub_140217bb0(a2, a3, a4, v1); return;
    case 1:
        break;
    case 2:
        sub_1450e3320(a2, a3, a4, v1); return;
    case 3:
        sub_1450e4570(a2, a3, a4, v1); return;
    case 4:
        sub_1450e34f0(a2, a3, a4, v1); return;
    default:
        __unreachable();
    }
    return;
}

void sub_1450e2a80(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1450e2a80_32 *v1;
    uint8_t v2, v13;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v18, v22, v23, v24, v25, v26, v28;
    void *v4, *v27;
    uint128_t v15, v19, v20, v21;
    uint32_t v16;
    uint8_t local_88[48];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(ptr_u *)&g_14a943760;
    *(uint32_u *)&local_88[44] = a4;
    *(ptr_u *)&local_88[16] = a1;
    v2 = v1->f0x29500_8;
    if (v2 == 0) {
        return;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    if (a3 != 0) {
        v6 = *(uint32_u *)&local_88[44];
        *(uint64_u *)&local_88[24] = (v5 + 15) & 0xfffffffffffffff0;
        v7 = (uint64_t)local_88;
        v8 = 0;
        v9 = v5;
        v10 = v2;
        for (;;) {
            v11 = *(uint64_u *)&local_88[24];
            __chkstk();
            v7 = v7 - v11;
            v12 = *(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 7);
            v13 = (uint8_t)*(uint32_u *)(v12 + 108) & 2;
            if (v13 != 0) {
                v14 = *(uint64_u *)(v12 + 100);
                v15 = *(uint32_u *)(v12 + 96);
                v16 = *(uint32_u *)&local_88[44];
                v17 = 0;
                do {
                    v18 = v7 + v17;
                    *(uint32_u *)(v18 + 4) = v16;
                    v19 = v_fsub32x4(*(uint128_t *)(a2 + (v17 << 1)), v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4));
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    *(uint32_u *)v18 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v17 = v17 + 8;
                    v16 = v16 + 1;
                } while (v9 != v17);
            } else {
                v22 = 0;
                do {
                    v23 = v7 + (v22 << 3);
                    *(uint32_u *)(v23 + 4) = v6 + v22;
                    *(uint32_u *)v23 = 0;
                    v22 = v22 + 1;
                } while (v3 != v22);
            }
            if (v13 != 0) {
                *(uint64_u *)&local_88[32] = v10;
                *(uint64_u *)&local_88[8] = v9;
                sub_1450e2cb0(v7, v7 + v5, v3);
                v9 = *(uint64_u *)&local_88[8];
                v10 = *(uint64_u *)&local_88[32];
            }
            memcpy(*(uint64_u *)(*(uint64_u *)&local_88[16] + (v8 << 3)), v7, v9);
            v8 = v8 + 1;
            if (v8 == v10) {
                return;
            }
        }
    }
    *(uint64_u *)&local_88[32] = (uint32_t)v2 << 4;
    *(uint64_u *)&local_88[24] = (v5 + 15) & 0xfffffffffffffff0;
    v24 = (uint64_t)local_88;
    v25 = 0;
    do {
        v26 = *(uint64_u *)&local_88[24];
        v27 = *(ptr_u *)&local_88[16];
        __chkstk();
        v24 = v24 - v26;
        if ((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v25 << 3) + 108) & 2) != 0) {
            sub_1450e2cb0(v24, v24 + v5, v3);
        }
        memcpy(*(uint64_u *)v27, v24, v5);
        v28 = *(uint64_u *)&local_88[32];
        v25 = v25 + 16;
        *(ptr_u *)&local_88[16] = v27 + 8;
    } while (v28 != v25);
    return;
}

void sub_1450e2cb0(struct s_1450e2cb0_0 *a1, struct s_1450e2cb0_0 *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v11, v12, v15, v16, v17, v19, v21, v22, v25, v29, v30, v32, v36, v37, v44, v49,
        v50, v51, v53, v54, v55, v56, v59, v60, v66, v68, v74, v79, v84;
    struct s_1450e2cb0_0 *v2, *v4, *v9, *v38, *v39, *v40, *v41, *v46, *v48, *v52, *v77, *v78, *v80, *v81,
        *v82, *v83, *v85, *v86;
    void *v3, *v13, *v18, *v23, *v24, *v26, *v27, *v31, *v33, *v63, *v65, *v73, *v76;
    int64_t v5, v57, v58, v61, v62, v64, v67, v69, v70, v71, v72, v75;
    float v6, v7, v14, v20, v28, v34, v35, v42, v43, v45, v47;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = v4->f0x0_f32;
                    if (!(v6 > a1->f0x0_f32)) {
                        v7 = v6;
                    } else {
                        v8 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x0_f32;
                    }
                    if (!(*(float_u *)v3 > v7)) {
                        v9 = v4;
                    } else {
                        v10 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = v4->f0x0_64;
                        v4->f0x0_64 = v10;
                        if (!(as_f32((uint32_t)v10) > a1->f0x0_f32)) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v10;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = v11 & 0xfffffffffffffff8;
                    v13 = (void *)a1 + v12;
                    v14 = *(float_u *)v13;
                    v15 = v11 >> 3;
                    if (v14 > a1->f0x0_f32) {
                        v16 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = a1->f0x0_64;
                        a1->f0x0_64 = v16;
                        v14 = *(float_u *)v13;
                    }
                    v17 = v15 << 4;
                    v18 = (void *)a1 + v17;
                    if (*(float_u *)v18 > v14) {
                        v19 = *(uint64_u *)v18;
                        *(uint64_u *)v18 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v19;
                        if (as_f32((uint32_t)v19) > a1->f0x0_f32) {
                            *(uint64_u *)v13 = a1->f0x0_64;
                            a1->f0x0_64 = v19;
                        }
                    }
                    v20 = v4->f0x0_f32;
                    v21 = -v15;
                    if (v20 > *(float_u *)((void *)v4 - v12)) {
                        v22 = v4->f0x0_64;
                        v23 = (void *)v4 + (v21 << 3);
                        v4->f0x0_64 = *(uint64_u *)v23;
                        *(uint64_u *)v23 = v22;
                        v20 = v4->f0x0_f32;
                    }
                    v24 = (void *)v4 + v12;
                    if (*(float_u *)v24 > v20) {
                        v25 = *(uint64_u *)v24;
                        *(uint64_u *)v24 = v4->f0x0_64;
                        v4->f0x0_64 = v25;
                        v26 = (void *)v4 + (v21 << 3);
                        if (as_f32((uint32_t)v25) > *(float_u *)v26) {
                            v4->f0x0_64 = *(uint64_u *)v26;
                            *(uint64_u *)v26 = v25;
                        }
                    }
                    v27 = v3 + (v21 << 3);
                    v28 = *(float_u *)v27;
                    v29 = -(v15 << 1);
                    if (v28 > *(float_u *)(v3 - v17)) {
                        v30 = *(uint64_u *)v27;
                        v31 = v3 + (v29 << 3);
                        *(uint64_u *)v27 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = v30;
                        v28 = *(float_u *)v27;
                    }
                    if (*(float_u *)v3 > v28) {
                        v32 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v32;
                        v33 = v3 + (v29 << 3);
                        if (as_f32((uint32_t)v32) > *(float_u *)v33) {
                            *(uint64_u *)v27 = *(uint64_u *)v33;
                            *(uint64_u *)v33 = v32;
                        }
                    }
                    v34 = v4->f0x0_f32;
                    if (!(v34 > *(float_u *)v13)) {
                        v35 = v34;
                    } else {
                        v36 = v4->f0x0_64;
                        v4->f0x0_64 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v36;
                        v35 = v4->f0x0_f32;
                    }
                    if (!(*(float_u *)v27 > v35)) {
                        v9 = v4;
                    } else {
                        v37 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v4->f0x0_64;
                        v4->f0x0_64 = v37;
                        if (!(as_f32((uint32_t)v37) > *(float_u *)v13)) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = *(uint64_u *)v13;
                            *(uint64_u *)v13 = v37;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v38 = (void *)v9 - 8;
                    if (f32_lessgreater(v9->f0x0_f32, v38->f0x0_f32)) break;
                    v9 = v38;
                }
                v39 = (void *)v4 + 8;
                while ((uint64_t)v39 < (uint64_t)a2) {
                    if (f32_lessgreater(v9->f0x0_f32, v39->f0x0_f32)) break;
                    v39 = (void *)v39 + 8;
                }
                v40 = v39;
                v41 = v9;
                for (;;) {
                    if ((uint64_t)v39 < (uint64_t)a2) {
                        v42 = v39->f0x0_f32;
                        v43 = v9->f0x0_f32;
                        if (!(v43 > v42)) {
                            if (v42 > v43) goto L_b43;
                            if (v39 != v40) {
                                v44 = v40->f0x0_64;
                                v40->f0x0_64 = v39->f0x0_64;
                                v39->f0x0_64 = v44;
                            }
                            v40 = (void *)v40 + 8;
                        }
                        v39 = (void *)v39 + 8;
                        continue;
                    }
                L_b43:
                    if ((uint64_t)v41 > (uint64_t)a1) {
                        for (;;) {
                            v45 = v9->f0x0_f32;
                            v46 = (void *)v41 - 8;
                            v47 = v46->f0x0_f32;
                            if (!(v47 > v45)) {
                                if (v45 > v47) break;
                                v48 = (void *)v9 - 8;
                                if (v41 == v9) {
                                    v9 = v48;
                                } else {
                                    v49 = v48->f0x0_64;
                                    v48->f0x0_64 = v46->f0x0_64;
                                    v46->f0x0_64 = v49;
                                    v9 = v48;
                                }
                            }
                            if ((uint64_t)v46 <= (uint64_t)a1) goto L_b51;
                            v41 = v46;
                        }
                    }
                    v46 = v41;
                L_b51:
                    if (v39 == a2 && v46 == a1) break;
                    if (v46 == a1) {
                        if (v40 != v39) {
                            v50 = v9->f0x0_64;
                            v9->f0x0_64 = v40->f0x0_64;
                            v40->f0x0_64 = v50;
                        }
                        v51 = v9->f0x0_64;
                        v9->f0x0_64 = v39->f0x0_64;
                        v39->f0x0_64 = v51;
                        v39 = (void *)v39 + 8;
                        v9 = (void *)v9 + 8;
                        v40 = (void *)v40 + 8;
                        v41 = a1;
                    } else {
                        v41 = (void *)v46 - 8;
                        if (v39 == a2) {
                            v52 = (void *)v9 - 8;
                            v53 = v52->f0x0_64;
                            if (v46 != v9) {
                                v54 = v41->f0x0_64;
                                v41->f0x0_64 = v53;
                                v52->f0x0_64 = v54;
                                v53 = v54;
                            }
                            v40 = (void *)v40 - 8;
                            v52->f0x0_64 = v40->f0x0_64;
                            v40->f0x0_64 = v53;
                            v9 = v52;
                        } else {
                            v55 = v39->f0x0_64;
                            v39->f0x0_64 = v41->f0x0_64;
                            v41->f0x0_64 = v55;
                            v39 = (void *)v39 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v40)) {
                    sub_1450e2cb0(a1, v9, a3);
                    v2 = a2;
                    a1 = v40;
                } else {
                    sub_1450e2cb0(v40, a2, a3);
                    v2 = v9;
                    a2 = v9;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v56 = (v1 >> 3) - 1;
        v57 = v56 >> 1;
        v58 = v1 >> 4;
        for (;;) {
            v59 = v58 - 1;
            v60 = *(uint64_u *)((void *)a1 + (v58 << 3) - 8);
            if (v58 > v57) {
                v61 = v59;
            } else {
                v62 = v59;
                do {
                    v63 = (void *)a1 + (v62 << 4);
                    if (*(float_u *)(v63 + 16) > *(float_u *)(v63 + 8)) {
                        v61 = (v62 << 1) + 1;
                    } else {
                        v61 = (v62 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v62 << 3)) = *(uint64_u *)((void *)a1 + (v61 << 3));
                    v62 = v61;
                } while (v62 < v57);
            }
            if (((uint8_t)v1 & 8) == 0 && v61 == v57) {
                *(uint64_u *)((void *)a1 + (v57 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v61 = v56;
            }
            if (v61 >= v58) {
                for (;;) {
                    v64 = (v61 - 1) >> 1;
                    v65 = (void *)a1 + (v64 << 3);
                    if (!(*(float_u *)v65 > as_f32((uint32_t)v60))) break;
                    *(uint64_u *)((void *)a1 + (v61 << 3)) = *(uint64_u *)v65;
                    if (v64 < v58) {
                        v61 = v64;
                        goto continue_b100;
                    }
                    v61 = v64;
                }
            }
        continue_b100:
            *(uint64_u *)((void *)a1 + (v61 << 3)) = v60;
            if (v58 > 1) {
                v58 = v59;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = (void *)a2 - 8;
            v66 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v67 = (uint64_t)a2 - (uint64_t)a1;
            v68 = v67 >> 3;
            v69 = v68 - 1;
            v70 = v69 >> 1;
            if (v70 < 1) {
                v71 = 0;
            } else {
                v72 = 0;
                do {
                    v73 = (void *)a1 + (v72 << 4);
                    if (*(float_u *)(v73 + 16) > *(float_u *)(v73 + 8)) {
                        v71 = (v72 << 1) + 1;
                    } else {
                        v71 = (v72 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v72 << 3)) = *(uint64_u *)((void *)a1 + (v71 << 3));
                    v72 = v71;
                } while (v72 < v70);
            }
            if (((uint8_t)v67 & 8) == 0 && v71 == v70) {
                *(uint64_u *)((void *)a1 + (v70 << 3)) = *(uint64_u *)((void *)a1 + (v68 << 3) - 8);
                v71 = v69;
            }
            if (v71 < 1) goto continue_b118;
            for (;;) {
                v74 = v71 - 1;
                v75 = v74 >> 1;
                v76 = (void *)a1 + (v75 << 3);
                if (!(*(float_u *)v76 > as_f32((uint32_t)v66))) break;
                *(uint64_u *)((void *)a1 + (v71 << 3)) = *(uint64_u *)v76;
                if (v74 <= 1) {
                    v71 = 0;
                    break;
                }
                v71 = v75;
            }
        continue_b118:
            *(uint64_u *)((void *)a1 + (v71 << 3)) = v66;
        } while (v67 > 8);
        return;
    }
L_b1:
    if (a1 != a2 && (void *)&a1->f0x8_64 != a2) {
        v77 = a1;
        v78 = (void *)a1 + 8;
        for (;;) {
            v79 = v77->f0x8_64;
            if (as_f32((uint32_t)v79) > a1->f0x0_f32) {
                sub_14503ae80(a1, v78, (void *)v77 + 16);
                v80 = a1;
            } else {
                if (!(as_f32((uint32_t)v79) > *(float_u *)((void *)v78 - 8))) {
                    v80 = v78;
                    goto continue_b9;
                }
                v81 = v78;
                for (;;) {
                    v80 = (void *)v81 - 8;
                    v81->f0x0_64 = v80->f0x0_64;
                    if (as_f32((uint32_t)v79) > *(float_u *)((void *)v81 - 16)) {
                        v81 = v80;
                    } else {
                        break;
                    }
                }
            }
        continue_b9:
            v80->f0x0_64 = v79;
            if ((void *)&v78->f0x8_64 == a2) {
                return;
            }
            v77 = v78;
            v78 = (void *)v78 + 8;
        }
    }
    if (((a1 != a2) & ((void *)&a1->f0x8_64 != a2)) != 1) {
        return;
    }
    v82 = a1;
    v83 = (void *)a1 + 8;
    for (;;) {
        v84 = v82->f0x8_64;
        if (as_f32((uint32_t)v84) > a1->f0x0_f32) {
            sub_14503ae80(a1, v83, (void *)v82 + 16);
            v85 = a1;
        } else {
            if (!(as_f32((uint32_t)v84) > *(float_u *)((void *)v83 - 8))) {
                v85 = v83;
                goto continue_b81;
            }
            v86 = v83;
            for (;;) {
                v85 = (void *)v86 - 8;
                v86->f0x0_64 = v85->f0x0_64;
                if (as_f32((uint32_t)v84) > *(float_u *)((void *)v86 - 16)) {
                    v86 = v85;
                } else {
                    break;
                }
            }
        }
    continue_b81:
        v85->f0x0_64 = v84;
        if ((void *)&v83->f0x8_64 != a2) {
            v82 = v83;
            v83 = (void *)v83 + 8;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1450e3320(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1450e3320_32 *v1;
    uint8_t v2, v10;
    uint64_t v3, v5, v6, v7, v8, v9, v12, v13, v14, v15, v17, v18;
    void *v4, *v16;
    uint32_t v11;
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(ptr_u *)&g_14a943760;
    *(uint32_u *)&local_68[36] = a4;
    v2 = v1->f0x29500_8;
    *(uint64_u *)&local_68[24] = v2;
    if (v2 == 0) {
        return v2;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    *(ptr_u *)&local_68[16] = v4;
    if (a3 != 0) {
        v6 = *(uint32_u *)&local_68[36];
        *(uint64_u *)&local_68[8] = (v5 + 15) & 0xfffffffffffffff0;
        v7 = (uint64_t)local_68;
        v8 = 0;
        for (;;) {
            v9 = *(uint64_u *)&local_68[8];
            __chkstk();
            v7 = v7 - v9;
            v10 = (uint8_t)*(uint32_u *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 7) + 108) & 2;
            if (v10 != 0) {
                v11 = *(uint32_u *)&local_68[36];
                v12 = 0;
                do {
                    v13 = v7 + v12;
                    *(uint32_u *)(v13 + 4) = v11;
                    *(uint32_u *)v13 = *(uint32_u *)(a2 + (v12 << 1) + 12);
                    v12 = v12 + 8;
                    v11 = v11 + 1;
                } while (v5 != v12);
            } else {
                v14 = 0;
                do {
                    v15 = v7 + (v14 << 3);
                    *(uint32_u *)(v15 + 4) = v6 + v14;
                    *(uint32_u *)v15 = 0;
                    v14 = v14 + 1;
                } while (v3 != v14);
            }
            if (v10 != 0) {
                sub_1450e2cb0(v7, v7 + v5, v3);
                v4 = *(ptr_u *)&local_68[16];
            }
            v16 = (void *)memcpy(*(uint64_u *)(a1 + (v8 << 3)), v7, v5);
            v8 = v8 + 1;
            if (v8 == *(uint64_u *)&local_68[24]) {
                return (uint64_t)v16;
            }
        }
    }
    *(uint64_u *)&local_68[24] = (uint32_t)*(uint64_u *)&local_68[24] << 4;
    v17 = (uint64_t)local_68;
    v18 = 0;
    do {
        __chkstk();
        v17 = v17 - ((v5 + 15) & 0xfffffffffffffff0);
        if ((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v18 << 3) + 108) & 2) != 0) {
            sub_1450e2cb0(v17, v17 + v5, v3);
        }
        v16 = (void *)memcpy(*(uint64_u *)a1, v17, v5);
        v18 = v18 + 16;
        v4 = *(ptr_u *)&local_68[16];
        a1 = a1 + 8;
    } while (*(uint64_u *)&local_68[24] != v18);
    return (uint64_t)v16;
}

uint64_t sub_1450e34f0(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1450e34f0_32 *v1;
    uint8_t v2, v18;
    uint64_t v3, v5, v7, v8, v9, v12, v13, v14, v17, v20, v21, v22, v23;
    void *v4, *v10, *v11, *v24;
    uint32_t v6, v15, v16, v19;
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(ptr_u *)&g_14a943760;
    *(ptr_u *)&local_68[16] = a1;
    v2 = v1->f0x29500_8;
    *(uint64_u *)&local_68[32] = v2;
    if (v2 == 0) {
        return v2;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    if (a3 == 0) {
        v6 = *(uint64_u *)&local_68[32];
        *(uint64_u *)&local_68[24] = (v5 + 15) & 0xfffffffffffffff0;
        *(uint64_u *)&local_68[32] = v6 << 4;
        v7 = (uint64_t)local_68;
        v8 = 0;
        for (;;) {
            v9 = *(uint64_u *)&local_68[24];
            __chkstk();
            v7 = v7 - v9;
            if ((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 3) + 108) & 2) != 0) {
                sub_1450e2cb0(v7, v7 + v5, v3);
            }
            v10 = *(ptr_u *)&local_68[16];
            v11 = (void *)memcpy(*(uint64_u *)v10, v7, v5);
            v8 = v8 + 16;
            *(ptr_u *)&local_68[16] = v10 + 8;
            if (*(uint64_u *)&local_68[32] == v8) {
                return (uint64_t)v11;
            }
        }
    }
    v12 = a4;
    *(uint64_u *)&local_68[8] = v12;
    *(uint64_u *)&local_68[24] = (v5 + 15) & 0xfffffffffffffff0;
    v13 = (uint64_t)local_68;
    v14 = 0;
    v15 = v12;
    v16 = v3;
    do {
        v17 = *(uint64_u *)&local_68[24];
        __chkstk();
        v13 = v13 - v17;
        v18 = (uint8_t)*(uint32_u *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v14 << 7) + 108) & 2;
        if (v18 != 0) {
            v19 = v15;
            v20 = 0;
            do {
                v21 = v13 + v20;
                *(uint32_u *)(v21 + 4) = v19;
                *(uint32_u *)v21 = *(uint32_u *)(a2 + (v20 << 1) + 12);
                v20 = v20 + 8;
                v19 = v19 + 1;
            } while (v5 != v20);
        } else {
            v22 = 0;
            do {
                v23 = v13 + (v22 << 3);
                *(uint32_u *)(v23 + 4) = v12 + v22;
                *(uint32_u *)v23 = 0;
                v22 = v22 + 1;
            } while (v3 != v22);
        }
        if (v18 != 0) {
            *(ptr_u *)local_68 = a2;
            sub_1450e2cb0(v13, v13 + v5, v3);
            v16 = v16;
            v12 = *(uint64_u *)&local_68[8];
            v15 = v15;
            a2 = *(ptr_u *)local_68;
        }
        v24 = *(ptr_u *)(*(uint64_u *)&local_68[16] + (v14 << 3));
        if (v16 != 1) {
            v11 = (void *)memcpy(v24, v13, v5);
            v12 = *(uint64_u *)&local_68[8];
        } else {
            v11 = *(ptr_u *)v13;
            *(ptr_u *)v24 = v11;
        }
        v14 = v14 + 1;
    } while (v14 != *(uint64_u *)&local_68[32]);
    return (uint64_t)v11;
}

int32_t class_1466d18e0__vf19(struct class_1466d18e0 *self, uint64_t a2, struct s_1450e3700_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v90, v148;
    uint64_t v2, v3, v13, v14, v15, v23, v48, v56, v58, v59, v62, v91, v92, v117, v118, v128, v129, v130,
        v142, v152, v154, v155, v156;
    int32_t v4;
    uint32_t v5, v6, v9, v10, v28, v34, v35, v36, v39, v41, v42, v46, v51, v52, v64, v66, v67, v74, v75,
        v88, v89, v99, v100, v101, v102, v125, v136, v149, v153;
    struct s_1450e3700_32 *v7;
    struct s_1450e3700_33 *v8;
    struct s_1450e3700_41 *v11;
    struct s_1450e3700_34 *v12;
    uint128_t v16, v18, v24, v25, v26, v27, v29, v32, v40, v43, v44, v45, v50, v53, v54, v55, v61, v63,
        v69, v70, v71, v77, v78, v79, v83, v84, v85, v86, v87, v93, v94, v95, v96, v97, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v119, v120, v121, v123, v124,
        v132, v133, v134, v135, v140, v144, v145, v146;
    struct s_144e36e50_0 *v17;
    struct s_1450e3700_35 *v19;
    struct s_1450e3700_36 *v20;
    uint16_t v21;
    struct s_1450e3700_40 *v22;
    void *v30, *v31, *v33, *v47, *v57, *v60, *v68, *v76, *v98, *v147, *v150, *v151;
    struct s_1450e3700_37 *v37;
    struct s_144e4bf10_0 *v38;
    int64_t v49;
    bool v65, v82;
    float v72, v73, v80, v81, v126, v127, v137, v138, v139, v141;
    struct s_1450e3700_38 *v122;
    v256_t v131, v143;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[48];
    uint8_t local_220[12];
    uint8_t local_210[88];
    uint8_t local_1b0[104];
    uint32_t local_144;
    uint8_t local_140[24];
    uint8_t local_124[60];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = self->f0x73_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    v3 = a3->f0x90_64;
    *(ptr_u *)&local_124[36] = self;
    sub_144dad2c0(a3, local_220);
    v4 = *(uint32_u *)&local_220[8];
    *(uint32_u *)local_124 = 0;
    if (v4 < 1) {
        *(uint32_u *)&local_124[44] = 0;
    } else {
        *(uint64_u *)&local_1b0[80] = v3;
        *(uint64_u *)&local_1b0[72] = a2;
        *(uint32_u *)&local_124[4] = v4;
        local_144 = 0;
        *(uint32_u *)local_140 = 0;
        if (v4 == 1) {
            v5 = 0;
            v6 = 1;
        } else {
            sub_1450e29a0(a3, &local_144, local_140);
            v5 = local_144;
            v6 = *(uint32_u *)local_140 + 1;
        }
        v7 = *(ptr_u *)&local_1b0[80];
        v8 = *(ptr_u *)&local_1b0[72];
        v9 = *(uint32_u *)&local_124[4];
        *(uint32_u *)&local_124[8] = v5;
        v10 = v7->f0x180_64;
        if ((v10 >> 17) & 1) {
            v11 = *(ptr_u *)(v7->f0x188_64 + ((uint64_t)popcnt32(v10 & 0x1ffff) << 3));
            if (v11 == NULL) {
                *(uint32_u *)&local_124[32] = 0;
            } else {
                *(uint32_u *)&local_124[32] = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11->f0x48_32 != 0);
            }
        } else {
            *(uint32_u *)&local_124[32] = 0;
        }
        v12 = *(ptr_u *)&g_14a943760;
        v13 = v12->f0x29500_8;
        *(uint64_u *)&local_1b0[24] = v13;
        __chkstk();
        v14 = (uint64_t)&local_278 - ((uint32_t)((v13 << 3) + 15) & 0xfffffff0);
        *(uint64_u *)&local_1b0[32] = v14;
        *(uint64_u *)local_210 = v14;
        *(uint32_u *)(v14 - 16) = v9;
        sub_1450e29c0((void *)v12 + 0x29528, local_1b0, local_210, local_124, __unset(stack_28));
        *(uint64_u *)&local_1b0[64] = v9;
        __chkstk();
        v15 = v14 - ((uint64_t)v9 << 4);
        v16 = v8->f0xc3c_32;
        v17 = (struct s_144e36e50_0 *)a3->f0x98_64;
        *(uint64_u *)&local_1b0[56] = v15;
        v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = (struct s_1450e3700_35 *)sub_144e36e50(v17);
        v20 = *(ptr_u *)&local_124[36];
        v21 = v20->f0x18_16;
        if (v21 != 0) {
            v22 = (struct s_1450e3700_40 *)v20->f0x10_64;
            v23 = (uint64_t)v21 - 1;
            v24 = *(uint128_t *)((void *)v22 + ((uint64_t)(uint32_t)v23 << 5) + 16);
            if (v21 != 1) {
                v25 = v22->f0x20_32;
                v26 = *(uint128_t *)&v22->f0x20_32;
                v27 = *(uint128_t *)((void *)v22 + 48);
                if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v28 = *(uint128_t *)v22;
                    v29 = v27;
                    v27 = *(uint128_t *)((void *)v22 + 16);
                } else {
                    v30 = (void *)v22 + 80;
                    v28 = v26;
                    for (;;) {
                        if (v23 == 1) goto L_b9;
                        v31 = v30 - 16;
                        v32 = *(uint32_u *)v31;
                        v26 = *(uint128_t *)v31;
                        v29 = *(uint128_t *)v30;
                        if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v23 = v23 - 1;
                        v30 = v30 + 32;
                        v28 = v26;
                        v27 = v29;
                    }
                }
                v24 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fsub32x4(v18, v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0))), v_fsub32x4(v29, v27), v27);
            }
        } else {
            v33 = (void *)v20->f0x28_64;
            if (v33 == NULL) {
                v24 = 0;
            } else {
                v24 = *(uint128_t *)v33;
            }
        }
    L_b9:
        v34 = v6 - *(uint32_u *)&local_124[8];
        *(uint8_t *)&local_124[51] = v1;
        if (v19 != NULL) {
            v35 = v19->f0x28_32;
            if (v35 != 0) {
                v36 = v20->f0x30_32;
                v37 = *(ptr_u *)(v19->f0x20_64 + ((uint64_t)(v36 % v35) << 3));
                while (v37 != NULL) {
                    if (v36 != v37->f0x0_32) goto continue_1450e394e;
                    v38 = (struct s_144e4bf10_0 *)v37->f0x8_64;
                    if (v38 == NULL) break;
                    local_278 = v18;
                    local_268 = v24;
                    *(ptr_u *)(v15 - 16) = (void *)v8 + 944;
                    sub_144e4bf10(v38, local_258, &local_268, &local_278, __unset(stack_28));
                    v24 = *(uint128_t *)local_258;
                    v20 = *(ptr_u *)&local_124[36];
                    break;
                continue_1450e394e:
                    v37 = (struct s_1450e3700_37 *)v37->f0x10_64;
                }
            }
        }
        v39 = a3->f0x10_32;
        v40 = v8->f0x2b4_32;
        *(ptr_u *)&local_1b0[48] = a3;
        *(uint64_u *)&local_140[8] = 0;
        *(uint64_u *)&local_140[16] = 0;
        v41 = v39 * 0x19660d + 0x18cc9dfc;
        v42 = v39 * 0x17385ca9 + 0xd0cb09d;
        v43 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v24);
        v44 = (uint32_t)v43;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = ((v42 >> 16) ^ v42) * 0x19660d + ((v41 >> 16) ^ v41);
        v47 = *(ptr_u *)local_220;
        v48 = *(uint64_u *)local_1b0;
        *(uint8_t *)&local_124[50] = v7->f0x410_8 & 0xfe;
        *(uint64_u *)&local_1b0[8] = v48;
        *(ptr_u *)&local_1b0[16] = v47 - 352;
        *(uint32_u *)&local_124[44] = *(uint32_u *)local_124;
        v49 = *(uint64_u *)&local_1b0[64];
        v50 = (uint128_t)as_u32(as_f32(((v46 >> 9) ^ (v46 >> 25)) | 0x3f800000) + -1.0f);
        v51 = a3->f0x84_32;
        *(uint128_t *)&local_1b0[88] = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v45), v45);
        *(uint32_u *)&local_124[52] = v51;
        *(uint64_u *)&local_210[8] = 0xffffff81ffffff81;
        *(uint64_u *)&local_210[16] = 0xffffff81ffffff81;
        *(uint64_u *)&local_210[24] = 0x7fffff007fffff;
        *(uint64_u *)&local_210[32] = 0x7fffff007fffff;
        *(uint64_u *)&local_210[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_210[48] = 0x3f8000003f800000;
        *(float_u *)&local_140[4] = 1.0f / (float)(int64_t)(uint64_t)v34;
        *(uint64_u *)&local_124[12] = 0x3f8000003f800000;
        *(uint64_u *)&local_124[20] = 0x3f8000003f800000;
        *(uint32_u *)&local_124[28] = 0;
        v52 = 0;
        v53 = 0;
        v54 = 0;
        v55 = 0;
        for (;;) {
            v56 = v49 * 176;
            v57 = *(ptr_u *)&local_1b0[16];
            v58 = v49 - 1;
            *(uint64_u *)&local_1b0[40] = v58;
            v59 = v56 + (uint64_t)v47;
            v60 = (void *)(v59 - 160);
            v61 = *(uint128_t *)v60;
            v62 = v49 != 1 ? (uint64_t)v57 + v56 : 0;
            v63 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
            if ((*(uint8_t *)(v59 - 37) & 0x40) != 0) {
                v64 = v20->f0x60_32;
                v65 = v49 == 0;
                if (v65 || v64 == 1) {
                    *(uint32_u *)&local_124[56] = *(uint32_u *)&local_124[52];
                    if (v64 == 1) {
                        *(float_u *)&local_124[56] = f32_fma(as_f32((uint32_t)v63), *(float_u *)&local_1b0[88], *(float_u *)&local_124[52]);
                    }
                    v66 = *(uint32_u *)(v59 - 100);
                    *(uint64_u *)&local_140[8] = ((uint64_t)v64 & 0xffffffffffffff00) | *(uint8_t *)(v59 - 54);
                    *(uint64_u *)&local_140[16] = ((uint64_t)v64 & 0xffffffffffffff00) | *(uint8_t *)(v59 - 53);
                    *(uint32_u *)&local_124[28] = v66;
                    if (v65) {
                        v54 = 0;
                    } else {
                        v67 = *(uint64_u *)&local_1b0[40];
                        v54 = 0;
                        for (;;) {
                            if (v67 == 0) break;
                            v68 = v47 + (uint64_t)v67 * 176;
                            if ((uint64_t)v68 == 176 || (*(uint8_t *)(v68 - 37) & 0x40) != 0) break;
                            v69 = v_fsub32x4(*(uint128_t *)(v68 - 160), *(uint128_u *)(v68 + 16));
                            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                            v73 = as_f32(rsqrtss(as_u32(v72)));
                            v54 = insert128(v54, as_u32(as_f32((uint32_t)v54) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v72) & as_u32(f32_fma(f32_fma(v73 * v73 * v72, -0.5f, 0.5f), v73, v73) * v72))), 0, 32);
                            if ((int32_t)v67 > 0) {
                                v67 = v67 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                    v20 = *(ptr_u *)&local_124[36];
                    *(uint64_u *)&local_124[12] = 0x3f8000003f800000;
                    *(uint64_u *)&local_124[20] = 0x3f8000003f800000;
                    v55 = v61;
                    v53 = 0;
                } else {
                    v74 = *(uint32_u *)(v59 - 100);
                    *(uint64_u *)&local_140[8] = ((uint64_t)v64 & 0xffffffffffffff00) | *(uint8_t *)(v59 - 54);
                    *(uint64_u *)&local_140[16] = ((uint64_t)v64 & 0xffffffffffffff00) | *(uint8_t *)(v59 - 53);
                    *(uint32_u *)&local_124[28] = v74;
                    v75 = v58;
                    v54 = 0;
                    for (;;) {
                        if (v75 == 0) break;
                        v76 = v47 + (uint64_t)v75 * 176;
                        if ((uint64_t)v76 == 176 || (*(uint8_t *)(v76 - 37) & 0x40) != 0) break;
                        v77 = v_fsub32x4(*(uint128_t *)(v76 - 160), *(uint128_u *)(v76 + 16));
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                        v81 = as_f32(rsqrtss(as_u32(v80)));
                        v54 = insert128(v54, as_u32(as_f32((uint32_t)v54) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(f32_fma(f32_fma(-0.5f, v81 * v81 * v80, 0.5f), v81, v81) * v80))), 0, 32);
                        if ((int32_t)v75 > 0) {
                            v75 = v75 - 1;
                        } else {
                            break;
                        }
                    }
                    *(uint32_u *)&local_124[56] = *(uint32_u *)&local_124[52];
                    *(uint64_u *)&local_124[12] = 0x3f8000003f800000;
                    *(uint64_u *)&local_124[20] = 0x3f8000003f800000;
                    v55 = v61;
                    v53 = 0;
                }
            } else {
                *(uint32_u *)&local_124[56] = v52;
            }
            *(uint128_t *)&local_210[72] = v54;
            v82 = v62 == 0;
            if (v82) {
                v83 = v61;
            } else if ((*(uint8_t *)(v62 + 139) & 0x40) != 0) {
                v83 = v61;
            } else {
                v63 = *(uint32_u *)(v62 + 28);
                v83 = *(uint128_t *)(v62 + 16);
            }
            v84 = *(uint128_t *)(v59 - 176);
            v85 = *(uint128_t *)(v59 - 144);
            v86 = *(uint64_u *)(v59 - 88);
            v87 = *(uint64_u *)(v59 - 80);
            v88 = *(uint32_u *)&local_124[28];
            v89 = *(uint64_u *)&local_140[16];
            v90 = *(uint8_t *)&local_124[32];
            *(uint128_t *)&local_210[56] = v63;
            if (v90 != 0) {
                v91 = *(uint64_u *)&local_140[8];
                v92 = v89;
            } else {
                v88 = *(uint32_u *)(v59 - 100);
                v91 = *(uint8_t *)(v59 - 54);
                v92 = *(uint8_t *)(v59 - 53);
            }
            __unknown("unlifted vcvtph2ps",   v87,   &v93);
            v94 = *(uint128_t *)&local_210[40];
            __unknown("unlifted vcvtph2ps",   v86,   &v95,   &v96);
            v97 = v_fsub32x4(v85, v61);
            v98 = (void *)(v59 - 36);
            v99 = *(uint32_u *)v98;
            v100 = v99 * 0x19660d + 0x74fcab6d;
            v101 = v99 * 0x17385ca9 + 0x875a954f;
            v102 = ((v101 >> 16) ^ v101) * 0x19660d + ((v100 >> 16) ^ v100);
            v103 = v_fmuladd32x4(v93, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
            v104 = v103 & *(uint128_u *)&local_210[24];
            *(v256_u *)&local_258[16] = concat256_128(v95, v96);
            v105 = v_fmul32x4(v93, *(uint128_u *)&local_124[12]);
            v106 = v94 | v104;
            v107 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v103), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v106), v_sitof32x4(v_add32x4(v_lshr32x4(v103, 23) & u128(0xff000000ff, 0xff000000ff), *(uint128_u *)&local_210[8]))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v108 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v107));
            v109 = v_fsub32x4(v107, v_sitof32x4(v108));
            v110 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = rsqrtps(v112);
            v114 = v_ftosi_rne32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v112), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v_fmul32x4(v97, u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), u128(0x43ffc00043ffc000, 0x43ffc00043ffc000)), 0), u128(0x447fc000447fc000, 0x447fc000447fc000)));
            v115 = (uint128_t)as_u32(as_f32(((v102 >> 9) ^ (v102 >> 25)) | 0x3f800000) + -1.0f);
            if (v82) {
                v8 = NULL;
            } else {
                v8 = (struct s_1450e3700_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v62 + 139) & 0x40) == 0));
            }
            v116 = v_fsub32x4(v83, v61);
            v117 = *(uint64_u *)&local_1b0[64] - v49;
            v118 = v117 * 164 + *(uint64_u *)&local_1b0[8];
            v119 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))));
            v122 = *(ptr_u *)&local_1b0[48];
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v59 - 32),   &v123);
            v124 = insert128(v123, as_u32(as_f32((uint32_t)v123) + *(float_u *)(v59 - 128)), 0, 32);
            *(uint32_u *)(v118 + 24) = (uint32_t)(v61 >> 64);
            *(uint64_u *)(v118 + 16) = v61;
            *(uint32_u *)(v118 + 40) = (uint32_t)(v84 >> 64);
            *(uint64_u *)(v118 + 32) = v84;
            *(uint32_u *)(v118 + 136) = (uint32_t)v_shl32x4(v_shuffle32x4(v114, v114, 2, 3, 6, 7), 20) | (uint32_t)v_shl32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), 10) | (uint32_t)v114;
            *(uint128_u *)v118 = v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v93, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v93, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v94, v_shl32x4(v108, 23)))), v105, 0, 1, 2, 7);
            v125 = v122->f0x10_32;
            v126 = (float)(int32_t)(int8_t)v20->f0x72_8;
            v127 = (float)(int32_t)(int8_t)v20->f0x71_8;
            v128 = v15 - 8;
            *(uint32_u *)v128 = v88;
            v129 = v15 - 16;
            *(uint32_u *)v129 = v125;
            v130 = sub_1450e28e0(v91, v92, v127, v126, __unset(stack_28), __unset(stack_30));
            v131 = *(v256_u *)&local_258[16];
            v54 = *(uint128_t *)&local_210[72];
            *(uint32_u *)(v118 + 48) = v130;
            *(uint32_u *)(v118 + 132) = (uint8_t)(uint64_t)v8 + (uint32_t)v117 + *(uint32_u *)&local_124[44];
            *(uint32_u *)(v118 + 108) = (uint32_t)(v55 >> 64);
            *(uint64_u *)(v118 + 100) = v55;
            *(uint32_u *)(v118 + 120) = (uint32_t)(v83 >> 64);
            *(uint64_u *)(v118 + 112) = v83;
            *(uint32_u *)(v118 + 124) = trunc32_256(v131);
            __unknown("unlifted vcvtps2ph",   v54,   &v132);
            *(uint32_u *)(v118 + 52) = *(int16_u *)(v59 - 8);
            __unknown("unlifted vcvtps2ph",   v53,   &v133);
            *(uint32_u *)(v118 + 160) = ((uint32_t)v133 << 16) | (uint16_t)v132;
            v134 = *(uint32_u *)(v59 - 164);
            v135 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(*(float_u *)(v59 - 148), 0.0f), 1.0f));
            *(uint64_u *)v128 = v118 + 44;
            *(uint64_u *)v129 = v118 + 28;
            sub_1450e28a0(v124, v135, v134, v115, __unset(stack_28), __unset(stack_30));
            v20 = *(ptr_u *)&local_124[36];
            v136 = v20->f0x60_32;
            if (v136 == 3) {
                *(float_u *)(v118 + 128) = *(float_u *)&local_124[52] + *(float_u *)(v59 - 12);
                v137 = *(float_u *)&local_124[56];
            } else {
                v138 = *(float_u *)&local_124[56];
                *(float_u *)(v118 + 128) = v138;
                if (v136 != 2) {
                    if (v136 != 0) {
                        if (v136 == 4) {
                            v139 = f32_fma(as_f32((uint32_t)v121), 1.0f / *(float_u *)&local_1b0[88], v138);
                            if (v139 > 1.0f) {
                                v140 = 0;
                            } else {
                                v140 = *(uint128_t *)&local_124[12];
                            }
                            if (!(*(float_u *)&local_124[56] > 1.0f)) {
                                v140 = *(uint128_t *)&local_124[12];
                            }
                            v54 = *(uint128_t *)&local_210[72];
                            v20 = *(ptr_u *)&local_124[36];
                            *(uint128_t *)&local_124[12] = v140;
                            v137 = v139;
                        } else if (v136 == 1) {
                            v141 = as_f32((uint32_t)*(uint128_t *)&local_210[56]);
                            v137 = f32_fma(v141, *(float_u *)&local_1b0[88], *(float_u *)&local_124[52]);
                        } else {
                            v137 = v138;
                        }
                    } else {
                        v137 = f32_fma(as_f32((uint32_t)v121), 1.0f / *(float_u *)&local_1b0[88], v138);
                    }
                } else {
                    v137 = as_f32((uint32_t)v121) * *(float_u *)&local_1b0[88] / as_f32((uint32_t)v54) + v138;
                }
            }
            if (*(uint8_t *)&local_124[50] == 2) {
                v115 = insert128(v53, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)v98 - *(uint32_u *)&local_124[8]) * *(float_u *)&local_140[4]), 0, 32);
            }
            v142 = v117 << 4;
            v143 = *(v256_u *)&local_258[16];
            *(uint128_t *)(*(uint64_u *)&local_1b0[56] + v142) = v_shuffle32x4(v61, v115, 0, 1, 2, 4);
            v144 = trunc32_256(v143);
            v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
            v146 = v_shuffle32x4(*(uint128_t *)v60, trunc128_256(v143), 0, 1, 2, 4);
            *(uint128_t *)a4 = v_fmin_x86_32x4(v_fsub32x4(v146, v145), *(uint128_u *)a4);
            v147 = a4 + 16;
            *(uint128_t *)v147 = v_fmax_x86_32x4(v_fadd32x4(v146, v145), *(uint128_u *)v147);
            if (v49 > 1) {
                v49 = *(uint64_u *)&local_1b0[40];
                v52 = as_u32(v137);
                v53 = insert128(v121, as_u32(as_f32((uint32_t)v121) + as_f32((uint32_t)v53)), 0, 32);
                v55 = *(uint128_t *)v60;
            } else {
                break;
            }
        }
        v148 = *(uint8_t *)(*(uint64_u *)&local_1b0[80] + 1040);
        v149 = *(uint32_u *)&local_124[4] - 1;
        v150 = *(ptr_u *)&local_1b0[32];
        v151 = *(ptr_u *)&local_1b0[56];
        *(uint32_u *)v129 = *(uint32_u *)&local_124[44];
        sub_1450e2a10(v148, v150, v151, v149, __unset(stack_28));
        v152 = *(uint64_u *)&local_1b0[24];
        v153 = v149 + *(uint32_u *)&local_124[44];
        v154 = 0;
        while (v152 != v154) {
            v155 = v154 + 1;
            v156 = *(uint64_u *)(v150 + (v154 << 3)) + ((uint64_t)v149 << 3);
            *(uint32_u *)(v156 + 4) = v153;
            *(uint32_u *)v156 = 0x7f7fffff;
            v154 = v155;
        }
        a3 = *(ptr_u *)&local_1b0[48];
        sub_144e982b0(*(uint64_u *)&local_1b0[72], a3);
        v2 = (v142 & 0xffffffffffffff00) | *(uint8_t *)&local_124[51];
    }
    a3->f0x26c_32 = *(uint32_u *)&local_124[44];
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

void sub_1450e4570(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1450e4570_32 *v1;
    uint8_t v2, v11;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19;
    void *v4, *v20;
    uint32_t v12;
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(ptr_u *)&g_14a943760;
    *(uint32_u *)&local_78[28] = a4;
    *(ptr_u *)&local_78[8] = a1;
    v2 = v1->f0x29500_8;
    if (v2 == 0) {
        return;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    if (a3 != 0) {
        v6 = *(uint32_u *)&local_78[28];
        *(uint64_u *)&local_78[16] = (v5 + 15) & 0xfffffffffffffff0;
        v7 = (uint64_t)local_78;
        v8 = 0;
        v9 = v5;
        for (;;) {
            v10 = *(uint64_u *)&local_78[16];
            __chkstk();
            v7 = v7 - v10;
            v11 = (uint8_t)*(uint32_u *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 7) + 108) & 2;
            if (v11 != 0) {
                v12 = *(uint32_u *)&local_78[28];
                v13 = 0;
                do {
                    v14 = v7 + v13;
                    *(uint32_u *)(v14 + 4) = v12;
                    *(uint32_u *)v14 = (uint128_t)*(uint32_u *)(a2 + (v13 << 1) + 12) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v13 = v13 + 8;
                    v12 = v12 + 1;
                } while (v9 != v13);
            } else {
                v15 = 0;
                do {
                    v16 = v7 + (v15 << 3);
                    *(uint32_u *)(v16 + 4) = v6 + v15;
                    *(uint32_u *)v16 = 0;
                    v15 = v15 + 1;
                } while (v3 != v15);
            }
            if (v11 != 0) {
                *(uint64_u *)local_78 = v9;
                sub_1450e2cb0(v7, v7 + v5, v3);
                v9 = *(uint64_u *)local_78;
            }
            memcpy(*(uint64_u *)(*(uint64_u *)&local_78[8] + (v8 << 3)), v7, v9);
            v8 = v8 + 1;
            if (v8 == v2) {
                return;
            }
        }
    }
    v17 = (uint64_t)local_78;
    v18 = 0;
    do {
        __chkstk();
        v17 = v17 - ((v5 + 15) & 0xfffffffffffffff0);
        if ((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v18 << 3) + 108) & 2) == 0) {
            v19 = v17;
        } else {
            *(uint64_u *)&local_78[16] = v17;
            sub_1450e2cb0(v17, v17 + v5, v3);
            v19 = *(uint64_u *)&local_78[16];
        }
        v20 = *(ptr_u *)&local_78[8];
        memcpy(*(uint64_u *)v20, v19, v5);
        v18 = v18 + 16;
        *(ptr_u *)&local_78[8] = v20 + 8;
    } while ((uint32_t)v2 << 4 != v18);
    return;
}
