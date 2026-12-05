#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ae0650.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005970.h"
#include "unsorted/140040580.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140253860.h"
#include "unsorted/1402a3840.h"
#include "unsorted/140301860.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/14051ab40.h"
#include "unsorted/144e62550.h"
#include "unsorted/145647140.h"

void class_14668c240::vf12(uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    int32_t v1, v6;
    uint64_t v2, v3, v5;
    void *v4;
    uint32_t v7, v10;
    uint8_t v8;
    uint128_t v9;
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[13];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    v1 = this->f0x9c_32;
    __chkstk();
    v2 = (uint64_t)local_88 - ((uint64_t)((int64_t)v1 * 40 + 15) & 0xfffffffffffffff0);
    __chkstk();
    v3 = v2 - ((uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)local_88 = v3;
    *(uint64_u *)local_78 = v2;
    *(uint32_u *)&local_88[8] = v1;
    *(uint32_u *)&local_78[8] = v1;
    v4 = (void *)this->f0xa0_64;
    v5 = v3 - 16;
    *(ptr_u *)v5 = local_88;
    sub_141ae0750(((struct s_14051fa70_0 *)(local_58)), (uint32_t)v1, v4, local_78, __unset(stack_28));
    v6 = *(uint32_u *)local_58;
    if (v6 >= 1) {
        v7 = *(uint32_u *)&local_58[4];
        v8 = *(uint8_t *)&local_58[12];
        *(uint64_u *)local_68 = v3;
        *(uint32_u *)&local_68[8] = v6;
        v9 = sub_141ae0cf0(((struct s_140004ce0_1 *)(local_68)), v7, v8);
        v10 = *(uint32_u *)&local_58[8];
        *(uint32_u *)(v3 - 8) = v9;
        *(uint32_u *)v5 = v10;
        this->sub_141ae0a10(((struct s_141ae0a10_1 *)(v2)), (uint32_t)v1, a2, __unset(stack_28), __unset(stack_30));
    }
    return;
}

void sub_141ae0750(struct s_141ae0750_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v11, *v12;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v15;
    uint8_t v4, v13;
    uint128_t v8;
    struct s_141ae0750_32 *v10;
    float v14;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2;
        v6 = 0;
        v7 = 0;
        v2 = 0;
        v4 = 0;
        v8 = 0;
        do {
            v9 = ((char *)(a3)) + v6;
            v10 = ((struct s_141ae0750_32 *)(*(ptr_u *)v9));
            v11 = ((char *)(v9)) + 8;
            v12 = ((char *)(v9)) + 16;
            v13 = *(uint8_t *)v12;
            sub_141ae0870(((struct s_141ae0870_0 *)(*(uint64_u *)a4 + v7)), ((struct s_141ae08d0_1 *)(v10->f0x8_64)), ((struct s_140068c00_35 *)(v10)), *(uint32_u *)v11, v13 & 1, (v13 & 4) >> 2);
            v14 = *(float_u *)v11;
            if (v14 > 0.0f && (*(uint8_t *)v12 & 4) == 0) {
                *(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)v2 << 3)) = *(uint64_u *)a4 + v7;
                v15 = *(uint64_u *)a4 + v7;
                v2 = v2 + 1;
                v4 = v4 | (*(uint8_t *)(v15 + 32) & 1);
                v8 = v_fadd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(*(float_u *)(v15 + 16) * *(float_u *)(v15 + 24)), 0, 4, 2, 3));
            }
            v6 = v6 + 24;
            v7 = v7 + 40;
        } while ((v5 << 3) + (v5 << 4) != v6);
        v3 = v8;
    }
    a1->f0x0_32 = v2;
    a1->f0x4_64 = v3;
    a1->f0xc_8 = v4;
    return;
}

struct s_141ae0870_0 *sub_141ae0870(struct s_141ae0870_0 *a1, struct s_141ae08d0_1 *a2, struct s_141ae0870_2 *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_32 = as_u32(a4);
    v3 = (a1->f0x20_32 & 0xfffffff8) + ((uint64_t)v2 << 2);
    a1->f0x20_32 = v3;
    a1->f0x20_32 = (((uint32_t)v1 << 4) | (v3 & 0xffffffe4)) + ((uint64_t)(~a3->f0x2c_32 & 2) << 2);
    sub_141ae08d0(a1, a2);
    return a1;
}

void sub_141ae08d0(struct s_141ae08d0_0 *a1, struct s_141ae08d0_1 *a2)
{
    uint8_t v1, v6, v14;
    struct s_141ae08d0_34 *v2;
    struct s_141ae08d0_35 *v3;
    uint128_t v4, v11, v12;
    uint32_t v5, v7;
    struct s_141ae08d0_32 *v8, *v10, *v13;
    struct s_141ae08d0_33 *v9;

    v1 = a2->f0x14_8;
    if (v1 != 12) {
        if (v1 != 13) {
            if (v1 != 4) {
                return;
            }
            v2 = (struct s_141ae08d0_34 *)sub_14036b6c0(a2);
            v3 = (struct s_141ae08d0_35 *)v2->f0x18_64;
            if (v3 == NULL) {
                return;
            }
            v4 = (uint128_t)as_u32(1.0f / v3->f0x28_f32);
            a1->f0x14_64 = v_fmul32x4((uint128_t)v2->f0x4_64, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            a1->f0x1c_32 = v2->f0x14_32;
            v5 = v2->f0x0_32 & 3;
            if (v5 == 0) {
                v6 = v3->f0x20_8 & 1;
            } else {
                v6 = v5 == 3;
            }
            v7 = v6;
        } else {
            v8 = (struct s_141ae08d0_32 *)a2->f0x40_64;
            v9 = (struct s_141ae08d0_33 *)v8->f0x18_64;
            if (v9 == NULL) {
                return;
            }
            a1->f0x14_32 = v8->f0x198_32;
            a1->f0x18_32 = v8->f0x1ac_32;
            a1->f0x1c_32 = v8->f0x1b4_32;
            v7 = v9->f0x54_32 & 1;
        }
    } else {
        v10 = (struct s_141ae08d0_32 *)a2->f0x40_64;
        if (v10 == NULL) {
            return;
        }
        v11 = VCALL(v10, 4)(v10);
        v12 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v11));
        a1->f0x14_64 = v_fmul32x4(v_shuffle32x4((uint128_t)a2->f0x78_32, (uint128_t)a2->f0x84_32, 0, 4, 2, 3), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
        a1->f0x1c_32 = a2->f0x98_32;
        if (a2->f0x9c_8 != 1) {
            v13 = (struct s_141ae08d0_32 *)a2->f0x40_64;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v14 = v13->f0x3c_8 & 1;
            }
        } else {
            v14 = a2->f0x9d_8;
        }
        v7 = v14;
    }
    a1->f0x20_32 = (a1->f0x20_32 & 0xfffffffe) | v7;
    return;
}

void class_14668c240::sub_141ae0a10(struct s_141ae0a10_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint32_t v1, v6;
    float v2, v7, v9;
    uint64_t v3, v4, v5;
    uint128_t v8;
    uint8_t v10, v11;

    v1 = a5;
    v2 = as_f32(a6);
    if (a3 == 0) {
        return;
    }
    v3 = a3;
    v4 = (v3 << 3) + (v3 << 5);
    do {
        rbp = (rbp & 0xffffffffffffff00) | this->f0x22e_8;
        v5 = sub_140005970((uint32_t)rbp);
        v6 = a2->f0x20_32;
        if ((uint8_t)v5 != 0) {
            if ((v6 & 0x1a) != 8) goto continue_b6;
        } else if (((uint8_t)v6 & 0x12) != 0) goto continue_b6;
        if (((uint8_t)v6 & 4) != 0) {
            v7 = as_f32((uint32_t)a4) * a2->f0x1c_f32;
            v8 = insert128(a4, as_u32(v7), 0, 32);
            if (((uint8_t)v6 & 1) == 0) {
                v9 = 1.0f - v2;
                v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + v9), v8, insert128(0x3f800000, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v10 = ((uint8_t)v6 >> 3) & (uint8_t)sub_1400c3df0((uint32_t)rbp);
            sub_141ae0be0(a2, v2, v8, v10);
        } else {
            v11 = ((uint8_t)v6 >> 3) & (uint8_t)sub_1400c3df0((uint32_t)rbp);
            sub_141ae0b40(((struct s_140257190_3 *)(a2)), v2, v1, v11);
        }
    continue_b6:
        a2 = ((struct s_141ae0a10_1 *)(((char *)((void *)a2)) + 40));
        v4 = v4 - 40;
    } while (v4 != 0);
    return;
}

void sub_141ae0b40(struct s_141ae0b40_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x18_f32;
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3))) {
            if (!(v1 * a3 >= 0.0f)) {
                sub_141ae0be0(((struct s_141ae0a10_1 *)(a1)), a2, 0.0, a4); return;
            }
        }
    }
    v2 = v1 - a1->f0x14_f32 + as_f32((uint32_t)a2);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    sub_141ae0be0(((struct s_141ae0a10_1 *)(a1)), a2, v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v2) & 0x7fffffff)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + v2), 0, 32), (uint128_t)as_u32(v2)), a4); return;
}

void sub_141ae0be0(struct s_141ae0be0_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    struct s_141ae0be0_32 *v1;
    uint8_t v2;
    struct s_141ae0be0_35 *v3;
    struct s_141ae0be0_36 *v4;
    float v5, v6, v9;
    struct s_141ae0be0_33 *v7, *v8;
    uint64_t v10;

    v1 = (struct s_141ae0be0_32 *)a1->f0x0_64;
    v2 = v1->f0x14_8;
    if (v2 != 12) {
        if (v2 != 13) {
            if (v2 == 4) {
                v3 = (struct s_141ae0be0_35 *)sub_14036b6c0(v1);
                v4 = (struct s_141ae0be0_36 *)v3->f0x18_64;
                if (v4 != NULL) {
                    v5 = v4->f0x28_f32;
                    v6 = v5 * as_f32((uint32_t)a2);
                    v3->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(v5, v6));
                    v3->f0x8_f32 = v5 * a3;
                }
            }
        } else {
            v7 = (struct s_141ae0be0_33 *)v1->f0x40_64;
            if (v7->f0x18_64 != 0) {
                if ((v7->f0x1be_8 & 4) == 0) {
                    sub_1402a3840(v7, a2, a4, ((a1->f0x20_8 & 0xc) != 0) & a4);
                }
            }
        }
    } else {
        v8 = (struct s_141ae0be0_33 *)v1->f0x40_64;
        if (v8 != NULL) {
            v9 = as_f32((uint32_t)VCALL(v8, 4)(v8));
            sub_144e62550(((struct s_140014650_0 *)(((char *)((void *)v1)) + 64)), v9 * as_f32((uint32_t)a2), (uint8_t)((a1->f0x20_32 & 8) >> 3));
            v1->f0x84_f32 = v9 * a3;
        }
    }
    v10 = a1->f0x8_64 + 44;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
    return;
}

uint128_t sub_141ae0cf0(struct s_141ae0cf0_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v3;
    bool v4;
    uint64_t v5, v7, v8, v11, v16, v20;
    float v6, v9, v10, v12, v13, v14, v15, v19, v22;
    uint128_t v17, v23;
    struct s_141ae0cf0_36 *v18;
    struct s_141ae0cf0_35 *v21;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    if ((int32_t)v1 > 1) {
        sub_141ae0ef0(v2, ((char *)(v2)) + ((int64_t)(int32_t)v1 << 3), (int64_t)(int32_t)v1);
        v3 = (void *)a1->f0x0_64;
        v4 = a3 != 0;
        if (v4) {
            v5 = 0;
            v6 = -1.0f;
            v7 = 0;
            do {
                v8 = v5 + 1;
                v9 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + (((uint64_t)((int64_t)(int32_t)v1 - 1) != v5 ? v8 : 0) << 3)) + 20) - *(float_u *)(*(uint64_u *)(((char *)(v3)) + (v5 << 3)) + 20);
                v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), (uint128_t)as_u32(v9 + 1.0f), (uint128_t)as_u32(v9)));
                v7 = v10 > v6 ? (uint32_t)v5 : (uint32_t)v7;
                v5 = v8;
                v6 = f32_max_x86(v10, v6);
            } while ((uint64_t)(int32_t)v1 != v5);
        } else {
            v7 = 0;
        }
        v11 = (uint32_t)((int32_t)((v1 >> 1) + v7 + 1) % (int32_t)v1);
        v12 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + (v11 << 3)) + 20);
        if (((uint8_t)v1 & 1) == 0) {
            v13 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)((int32_t)((int32_t)v1 + v11 - 1) % (int32_t)v1) << 3)) + 20);
            v14 = (v13 + v12) * 0.5f;
            if (a3 == 0 || !(v13 > v12)) {
                v12 = v14;
            } else {
                v15 = v14 + 0.5f;
                v12 = v15 - f32_round_floor(v15);
            }
        }
        if (a3 == 0) {
            v16 = 0;
            v17 = 0;
            for (;;) {
                v18 = ((struct s_140040580_32 *)(*(ptr_u *)(((char *)(v3)) + (v16 << 3))));
                v16 = v16 + 1;
                v17 = insert128(v17, as_u32(f32_fma(v18->f0x14_f32 - v12, v18->f0x10_f32, as_f32((uint32_t)v17))), 0, 32);
                if ((uint64_t)(int32_t)v1 != v16) continue;
                v19 = as_f32((uint32_t)v17) / a2 + v12;
                if (v4) {
                    return insert128(v17, as_u32(v19 - f32_round_floor(v19)), 0, 32);
                }
                return ~insert128(v17, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
            }
        }
        v20 = 0;
        v17 = 0;
        do {
            v21 = ((struct s_140040580_32 *)(*(ptr_u *)(((char *)(v3)) + (v20 << 3))));
            v22 = v21->f0x14_f32 - v12;
            if (as_f32(as_u32(v22) & 0x7fffffff) > 0.5f) {
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))) + v22;
            }
            v17 = insert128(v17, as_u32(f32_fma(v22, v21->f0x10_f32, as_f32((uint32_t)v17))), 0, 32);
            v20 = v20 + 1;
        } while ((uint64_t)(int32_t)v1 != v20);
        v19 = as_f32((uint32_t)v17) / a2 + v12;
        if (v4) {
            v23 = insert128(v17, as_u32(v19 - f32_round_floor(v19)), 0, 32);
        } else {
            v23 = ~insert128(v17, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
        }
    } else {
        v23 = *(uint32_u *)(*(uint64_u *)v2 + 20);
    }
    return v23;
}

void sub_141ae0ef0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v49, v58, v81, v87, v88, v90, v91, v92;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v45, *v53, *v56, *v60, *v65, *v74, *v75, *v76, *v77,
        *v82, *v86, *v89, *v93, *v94, *v98, *v99;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_141ae0ef0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v47, v52, v55, v62, v64, v69, v70, v72, v79, v80, v84, v85, v96;
    struct s_141ae0ef0_46 *v13;
    struct s_141ae0ef0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v46, *v48, *v61, *v63, *v78, *v83,
        *v95, *v97;
    struct s_141ae0ef0_49 *v25;
    struct s_141ae0ef0_33 *v50;
    struct s_141ae0ef0_34 *v51, *v54;
    struct s_141ae0ef0_35 *v57;
    struct s_141ae0ef0_36 *v59;
    struct s_141ae0ef0_37 *v66;
    struct s_141ae0ef0_38 *v67;
    struct s_141ae0ef0_39 *v68;
    struct s_141ae0ef0_40 *v71;
    struct s_141ae0ef0_41 *v73;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 20) > *(float_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 20)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x14_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (!(v13->f0x14_f32 > v11)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140049ac0_43 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 20) > *(float_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 20)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = v14->f0x14_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (!(v25->f0x14_f32 > v22)) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                v30 = ((struct s_140049ac0_43 *)(*(ptr_u *)a1));
                v31 = v29->f0x14_f32;
                if (!(v31 > v30->f0x14_f32)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                    v32 = v29->f0x14_f32;
                }
                v33 = ((struct s_140049ac0_43 *)(*(ptr_u *)v26));
                v34 = v33->f0x14_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_140049ac0_43 *)(*(ptr_u *)a1));
                    if (!(v34 > v36->f0x14_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_140049ac0_43 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_140049ac0_43 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x14_f32;
                if (v43 > v38->f0x14_f32) {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = ((struct s_140049ac0_43 *)(*(ptr_u *)v40));
                    v43 = v41->f0x14_f32;
                }
                v44 = v42 << 4;
                v45 = ((char *)(a1)) + v44;
                v46 = ((struct s_140049ac0_43 *)(*(ptr_u *)v45));
                v47 = v46->f0x14_f32;
                if (v47 > v43) {
                    *(ptr_u *)v45 = v41;
                    *(ptr_u *)v40 = v46;
                    v48 = ((struct s_140049ac0_43 *)(*(ptr_u *)a1));
                    if (v47 > v48->f0x14_f32) {
                        *(ptr_u *)v40 = v48;
                        *(ptr_u *)a1 = v46;
                    }
                }
                v49 = -v42;
                v50 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v51 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                v52 = v51->f0x14_f32;
                if (v52 > v50->f0x14_f32) {
                    *(ptr_u *)v27 = v50;
                    *(ptr_u *)(((char *)(v27)) + (v49 << 3)) = v51;
                    v51 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                    v52 = v51->f0x14_f32;
                }
                v53 = ((char *)(v27)) + v39;
                v54 = ((struct s_140049ac0_43 *)(*(ptr_u *)v53));
                v55 = v54->f0x14_f32;
                if (v55 > v52) {
                    *(ptr_u *)v53 = v51;
                    *(ptr_u *)v27 = v54;
                    v56 = ((char *)(v27)) + (v49 << 3);
                    v57 = ((struct s_140049ac0_43 *)(*(ptr_u *)v56));
                    if (v55 > v57->f0x14_f32) {
                        *(ptr_u *)v27 = v57;
                        *(ptr_u *)v56 = v54;
                    }
                }
                v58 = -(v42 << 1);
                v59 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v26)) - v44)));
                v60 = ((char *)(v26)) + (v49 << 3);
                v61 = ((struct s_140049ac0_43 *)(*(ptr_u *)v60));
                v62 = v61->f0x14_f32;
                if (v62 > v59->f0x14_f32) {
                    *(ptr_u *)v60 = v59;
                    *(ptr_u *)(((char *)(v26)) + (v58 << 3)) = v61;
                    v61 = ((struct s_140049ac0_43 *)(*(ptr_u *)v60));
                    v62 = v61->f0x14_f32;
                }
                v63 = ((struct s_140049ac0_43 *)(*(ptr_u *)v26));
                v64 = v63->f0x14_f32;
                if (v64 > v62) {
                    *(ptr_u *)v26 = v61;
                    *(ptr_u *)v60 = v63;
                    v65 = ((char *)(v26)) + (v58 << 3);
                    v66 = ((struct s_140049ac0_43 *)(*(ptr_u *)v65));
                    if (v64 > v66->f0x14_f32) {
                        *(ptr_u *)v60 = v66;
                        *(ptr_u *)v65 = v63;
                    }
                }
                v67 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                v68 = ((struct s_140049ac0_43 *)(*(ptr_u *)v40));
                v69 = v67->f0x14_f32;
                if (!(v69 > v68->f0x14_f32)) {
                    v70 = v69;
                } else {
                    *(ptr_u *)v27 = v68;
                    *(ptr_u *)v40 = v67;
                    v67 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                    v70 = v67->f0x14_f32;
                }
                v71 = ((struct s_140049ac0_43 *)(*(ptr_u *)v60));
                v72 = v71->f0x14_f32;
                if (!(v72 > v70)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v60 = v67;
                    *(ptr_u *)v27 = v71;
                    v73 = ((struct s_140049ac0_43 *)(*(ptr_u *)v40));
                    if (!(v72 > v73->f0x14_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v73;
                        *(ptr_u *)v40 = v71;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v74 = ((char *)(v35)) - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v74 + 20), *(float_u *)(*(uint64_u *)v35 + 20))) break;
                v35 = v74;
            }
            v75 = ((char *)(v27)) + 8;
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 20), *(float_u *)(*(uint64_u *)v35 + 20))) break;
                v75 = ((char *)(v75)) + 8;
            }
            v76 = v75;
            v77 = v35;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v78 = ((struct s_140049ac0_43 *)(*(ptr_u *)v75));
                    v79 = *(float_u *)(*(uint64_u *)v35 + 20);
                    v80 = v78->f0x14_f32;
                    if (!(v79 > v80)) {
                        if (v80 > v79) goto L_b42;
                        if (v75 != v76) {
                            v81 = *(uint64_u *)v76;
                            *(ptr_u *)v76 = v78;
                            *(uint64_u *)v75 = v81;
                        }
                        v76 = ((char *)(v76)) + 8;
                    }
                    v75 = ((char *)(v75)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v77 <= (uint64_t)a1) {
                    v82 = v77;
                } else {
                    do {
                        v82 = ((char *)(v77)) - 8;
                        v83 = ((struct s_140049ac0_43 *)(*(ptr_u *)v82));
                        v84 = *(float_u *)(*(uint64_u *)v35 + 20);
                        v85 = v83->f0x14_f32;
                        if (!(v85 > v84)) {
                            if (v84 > v85) {
                                v82 = v77;
                                goto L_b52;
                            }
                            v86 = ((char *)(v35)) - 8;
                            if (v77 == v35) {
                                v35 = v86;
                            } else {
                                v87 = *(uint64_u *)v86;
                                *(ptr_u *)v86 = v83;
                                *(uint64_u *)v82 = v87;
                                v35 = v86;
                            }
                        }
                        v77 = v82;
                    } while ((uint64_t)v77 > (uint64_t)a1);
                }
            L_b52:
                if (v75 == a2 && v82 == a1) break;
                if (v82 == a1) {
                    v88 = *(uint64_u *)v35;
                    if (v76 != v75) {
                        *(uint64_u *)v35 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = v88;
                        v88 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v75;
                    *(uint64_u *)v75 = v88;
                    v75 = ((char *)(v75)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v76 = ((char *)(v76)) + 8;
                    v77 = v82;
                } else {
                    v77 = ((char *)(v82)) - 8;
                    if (v75 == a2) {
                        v89 = ((char *)(v35)) - 8;
                        v90 = *(uint64_u *)v89;
                        if (v82 != v35) {
                            v91 = *(uint64_u *)v77;
                            *(uint64_u *)v77 = v90;
                            *(uint64_u *)v89 = v91;
                            v90 = v91;
                        }
                        v76 = ((char *)(v76)) - 8;
                        *(uint64_u *)v89 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = v90;
                        v35 = v89;
                    } else {
                        v92 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v92;
                        v75 = ((char *)(v75)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v76)) {
                sub_141ae0ef0(v76, a2, a3);
                v2 = v35;
                a2 = v35;
                v76 = a1;
            } else {
                sub_141ae0ef0(a1, v35, a3);
                v2 = a2;
                a1 = v76;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v76;
    }
    if (a1 == a2) {
        return;
    }
    v93 = ((char *)(a1)) + 8;
    if (v93 == a2) {
        return;
    }
    v94 = a1;
    do {
        v95 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v94)) + 8)));
        v96 = v95->f0x14_f32;
        if (!(v96 > *(float_u *)(*(uint64_u *)a1 + 20))) {
            v97 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v93)) - 8)));
            v98 = v93;
            while (v96 > v97->f0x14_f32) {
                *(ptr_u *)v98 = v97;
                v97 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v98)) - 16)));
                v98 = ((char *)(v98)) - 8;
            }
        } else {
            sub_140301860(a1, v93, ((char *)(v94)) + 16);
            v98 = a1;
        }
        *(ptr_u *)v98 = v95;
        v99 = ((char *)(v93)) + 8;
        v94 = v93;
        v93 = v99;
    } while (v93 != a2);
    return;
}
