#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d7930.h"
#include "unsorted/140007340.h"
#include "unsorted/140007b80.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/140283d50.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140d07710.h"
#include "unsorted/140d07760.h"
#include "unsorted/1416d7a00.h"
#include "unsorted/144596970.h"
#include "unsorted/14503d800.h"
#include "unsorted/14511e760.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145f1a430.h"

int32_t sub_1414d7930(struct s_1414d7930_0 *a1, struct s_1414d7930_1 *a2, int32_t a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_1414d7930_32 *v1, *v2, *v3, *v9, *v15, *v40;
    int32_t v4;
    uint64_t v5, v8, v11, v18, v20, v23, v24, v25, v26, v27, v29, v31, v34, v35, v38, v39, v42;
    void *v6, *v12, *v28, *v30;
    uint8_t v7, v46, v47, v49, v50;
    uint32_t v10, v13, v14, v16, v17, v19, v41, v44;
    struct s_14503e5c0_0 *v21;
    struct s_1414d7930_33 *v22;
    v256_t v32, v33, v36, v37;
    struct s_1414d7930_34 *v43;
    struct s_1414d7930_35 *v45, *v48;
    uint64_t local_a8;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    v1 = (struct s_1414d7930_32 *)a2->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a2)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)v3->f0x50_32 <= v4) {
        sub_1407d5f90(v3);
        v5 = v3->f0x4c_32;
        v1 = (struct s_1414d7930_32 *)a2->f0x418_64;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    } else {
        v5 = (uint32_t)v4;
    }
    v6 = (void *)v3->f0x60_64;
    local_9c = a3;
    v3->f0x4c_32 = v5 + 1;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    if (a3 < 3 || v7 != 255) {
        v8 = v7;
    } else {
        v9 = v1 == NULL ? v2 : v1;
        v9->f0x29_8 = 0;
        v10 = v9->f0x4c_32;
        if ((int32_t)(v9->f0x50_32 - v10) > 1) {
            v11 = v10;
        } else {
            sub_1407d6ce0(v9, 2);
            v11 = v9->f0x4c_32;
            v1 = (struct s_1414d7930_32 *)a2->f0x418_64;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        v12 = (void *)v9->f0x60_64;
        v13 = *(uint8_t *)(((char *)(v12)) + (uint32_t)(v11 + 1));
        v14 = *(uint8_t *)(((char *)(v12)) + (uint32_t)v11);
        v9->f0x4c_32 = (uint32_t)v11 + 2;
        v8 = (v13 << 8) | v14;
    }
    v15 = v1 == NULL ? v2 : v1;
    v16 = v15->f0x54_32;
    v17 = v15->f0x50_32;
    local_94 = v15->f0x4c_32;
    local_98 = v17;
    if ((uint32_t)v8 == 0) {
        return v16 - local_98 + local_94;
    }
    v18 = a1->f0x18_64;
    local_a8 = (uint64_t)&a1->f0x10_64;
    v19 = v8 + v18;
    if (v18 > v19) {
        local_90 = (v18 << 4) + a1->f0x10_64 - 8;
        v20 = v18 - v19;
        do {
            v21 = ((struct class_146568df0 *)(*(ptr_u *)local_90));
            if (v21 != NULL) {
                sub_14503e5c0(v21);
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
            local_90 = local_90 - 16;
            v20 = v20 - 1;
        } while (v20 != 0);
        v22 = (struct s_1414d7930_33 *)local_a8;
        if (a1->f0x20_64 >> 1 > v19) {
            sub_145f1a430(v22, v19);
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
            v22 = (struct s_1414d7930_33 *)local_a8;
        }
    } else {
        v23 = a1->f0x20_64;
        if (v23 >= v19) {
            v22 = ((struct s_140481920_32 *)(((char *)((void *)a1)) + 16));
        } else {
            v24 = (v19 >> 2) + (uint64_t)v19;
            if (v23 == v24) {
                v22 = ((struct s_140481920_32 *)(((char *)((void *)a1)) + 16));
            } else {
                v25 = a1->f0x10_64;
                v26 = (v24 + 3) & 0xfffffffffffffffc;
                v27 = v26 << 4;
                if (v25 != 0) {
                    v28 = *(ptr_u *)&g_14abcc310;
                    v29 = VCALL(v28, 11)(v28, v25, v27);
                } else {
                    v30 = *(ptr_u *)&g_14abcc310;
                    local_7c = 259;
                    v29 = VCALL(v30, 10)(v30, v27, &local_7c);
                }
                a1->f0x10_64 = v29;
                a1->f0x20_64 = v26;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                v22 = (struct s_1414d7930_33 *)local_a8;
            }
        }
    }
    a1->f0x18_64 = v19;
    if (v18 < v19) {
        v31 = v19 - v18;
        v32 = concat256_128(ymm5h, xmm5);
        v33 = zext256_64(v31 - 1);
        v34 = 0;
        v35 = (v18 << 4) + v22->f0x0_64;
        do {
            v36 = v_add64x4(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x30, 0x20, 0x10, 0x0));
            v37 = xor256(or256(v_eq64x4(v36, v256(0, 0, 0, 0)), v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v33, v33, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)))), v_eq32x8(v32, v32));
            if ((trunc8_256(v37) & 1) != 0) {
                *(uint64_u *)(trunc64_256(v36) + 8) = 0;
            }
            v38 = v_truncsats32to16x4(extract128_256(v37, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v37)) >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v36, 64) + 8) = 0;
            }
            if (((uint8_t)v38 & 1) != 0) {
                *(uint64_u *)(extract64_256(v36, 128) + 8) = 0;
            }
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v36, 192) + 8) = 0;
            }
            v34 = v34 + 4;
            v35 = v35 + 64;
        } while (((v31 + 3) & 0xfffffffffffffffc) != v34);
    }
    v39 = (uint32_t)v8;
    for (;;) {
        v40 = (struct s_1414d7930_32 *)a2->f0x418_64;
        v41 = local_9c;
        *(uint8_t *)((v40 == NULL ? (uint64_t)v2 : (uint64_t)v40) + 41) = 0;
        v42 = v22->f0x0_64 + ((uint64_t)(uint32_t)v18 << 4);
        local_88 = v42;
        sub_1414d7d10(&local_88, a2, v41);
        v43 = ((struct s_1414d7930_34 *)(*(ptr_u *)(v42 + 8)));
        if (v43 != NULL) {
            v44 = v43->f0x40_32;
            if (v43->f0x10_64 != 0) {
                v45 = (struct s_1414d7930_35 *)a1->f0x0_64;
                v46 = v45->f0x18_8 | 1;
                v45->f0x18_8 = v46;
                if (v44 != -1) {
                    v47 = v46;
                    v45->f0x18_8 = v47 | 4;
                }
            } else if (v44 != -1) {
                v48 = (struct s_1414d7930_35 *)a1->f0x0_64;
                v49 = v48->f0x18_8 | 1;
                v48->f0x18_8 = v49;
                v50 = v49;
                v48->f0x18_8 = v50 | 4;
            }
        }
        v22 = (struct s_1414d7930_33 *)local_a8;
        if (v39 == 1) break;
        v18 = v18 + 1;
        v39 = v39 - 1;
    }
    return v16 - local_98 + local_94;
}

void sub_1414d7d10(void *a1, struct s_1414d7d10_1 *a2, uint32_t a3)
{
    struct s_1414d7d10_32 *v1, *v2, *v3, *v10, *v15, *v16, *v33, *v34, *v40, *v42, *v48, *v49;
    int32_t v4, v17, v35;
    uint64_t v5, v14, v18, v24, v29, v32, v36, v39, v44, v51, v63, v72, v75, v76, v77, v78, v79, v82,
        v84, v86, v87;
    void *v6, *v19, *v21, *v26, *v37, *v45, *v52, *v55, *v66, *v68, *v73, *v80, *v81, *v83, *v85, *v88;
    uint8_t v7, v38, v53, v61;
    struct s_1414d7d10_33 *v8, *v31, *v57, *v59, *v69;
    struct class_14663f008 *v9, *v23, *v25, *v56, *v58, *v60, *v67, *v70;
    uint128_t v11;
    float v12, v13;
    uint32_t v20, v22, v28, v43, v46, v47, v50, v54, v64, v71;
    struct s_1414d7d10_36 *v27, *v30, *v41;
    struct s_140d07760_0 *v62;
    struct s_1414d7d10_34 *v65;
    struct s_1414d7d10_35 *v74;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint32_t local_8c;
    uint8_t local_88[32];
    uint32_t local_68;

    v1 = (struct s_1414d7d10_32 *)a2->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a2)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)v3->f0x50_32 > v4) {
        v5 = (uint32_t)v4;
    } else {
        sub_1407d5f90(v3);
        v5 = v3->f0x4c_32;
    }
    v6 = (void *)v3->f0x60_64;
    v3->f0x4c_32 = v5 + 1;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    if (v7 == 0) {
        sub_1407d5de0(a2, ((struct s_14010e990_2 *)(&local_68)), a3);
        v8 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        v8->f0x0_32 = local_68;
        v9 = (struct class_14663f008 *)v8->f0x8_64;
        if (v9 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v9)));
        }
        v8->f0x8_64 = 0;
    } else if ((v7 & 0x10) != 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(&local_68)));
        v10 = (struct s_1414d7d10_32 *)a2->f0x418_64;
        sub_1407d77b0(((struct s_1407d4d30_32 *)(v10 == NULL ? (uint64_t)v2 : (uint64_t)v10)), ((struct s_140185980_3 *)(&local_68)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        v11 = v_fmul32x4((uint128_t)*(uint64_u *)&local_88[16], u128(0x3800000038000000, 0x3800000038000000));
        *(uint64_u *)local_88 = v_fmul32x4((uint128_t)*(uint64_u *)local_88, u128(0x3800000038000000, 0x3800000038000000));
        *(float_u *)&local_88[8] = 3.0517578e-5f * *(float_u *)&local_88[8];
        v12 = 3.0517578e-5f * *(float_u *)&local_88[12];
        *(uint64_u *)&local_88[16] = v11;
        *(float_u *)&local_88[24] = 3.0517578e-5f * *(float_u *)&local_88[24];
        v13 = 3.0517578e-5f * *(float_u *)&local_88[28];
        if (v7 != 16) {
            *(float_u *)&local_88[12] = v12 + 0.5f;
            v12 = v13;
            v14 = (uint64_t)&local_88[28];
        } else {
            *(float_u *)&local_88[28] = v13;
            v14 = (uint64_t)&local_88[12];
        }
        *(uint64_u *)local_c0 = v7;
        *(float_u *)v14 = v12 + 0.5f;
        sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
        sub_140283d50(((struct s_140185980_3 *)(local_b8)), ((struct s_140283d50_1 *)(&local_68)));
        sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(local_b8)));
        v15 = (struct s_1414d7d10_32 *)a2->f0x418_64;
        v16 = v15 == NULL ? v2 : v15;
        v16->f0x29_8 = 0;
        v17 = v16->f0x4c_32;
        if ((int32_t)v16->f0x50_32 > v17) {
            v18 = (uint32_t)v17;
        } else {
            sub_1407d5f90(v16);
            v18 = v16->f0x4c_32;
        }
        v19 = (void *)v16->f0x60_64;
        v16->f0x4c_32 = v18 + 1;
        v20 = *(uint8_t *)(((char *)(v19)) + (uint32_t)v18);
        v21 = *(ptr_u *)&g_14abcc310;
        v22 = v20 & 0xf;
        v23 = (struct class_14663f008 *)VCALL(v21, 10)(v21, 80, 0);
        v23->f0x8_32 = 1;
        v23->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
        *(uint128_u *)&v23->f0x10_64 = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v23)) + 32)));
        v23->f0x40_32 = 0xffffffff;
        v23->f0x44_16 = 0;
        v23->f0x46_8 = 0;
        v24 = *(uint64_u *)a1 + 8;
        v25 = ((struct class_14663f008 *)(*(ptr_u *)v24));
        if (v25 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v25)));
        }
        *(ptr_u *)v24 = v23;
        v26 = *(ptr_u *)&g_14abcc310;
        v27 = (struct s_1414d7d10_36 *)VCALL(v26, 10)(v26, 56, 0);
        v28 = *(uint64_u *)local_c0;
        if (v27 != NULL) {
            ((struct class_1466314a8 *)((struct class_1466314a8 *)v27))->ctor_2(v28 != 19 ? (uint32_t)(v28 == 18) : 2, v22, (v20 >> 4) & 3, v20 >> 6);
        }
        v29 = *(uint64_u *)(*(uint64_u *)a1 + 8) + 24;
        v30 = ((struct class_146568df0 *)(*(ptr_u *)v29));
        if (v30 != NULL) {
            sub_14503e5c0(v30);
        }
        *(ptr_u *)v29 = v27;
        if ((uint8_t)v22 == 0) {
            v31 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        } else {
            v32 = 0;
            do {
                v33 = (struct s_1414d7d10_32 *)a2->f0x418_64;
                v34 = v33 == NULL ? v2 : v33;
                v34->f0x29_8 = 0;
                v35 = v34->f0x4c_32;
                if ((int32_t)v34->f0x50_32 > v35) {
                    v36 = (uint32_t)v35;
                } else {
                    sub_1407d5f90(v34);
                    v36 = v34->f0x4c_32;
                }
                v37 = (void *)v34->f0x60_64;
                v34->f0x4c_32 = v36 + 1;
                v38 = *(uint8_t *)(((char *)(v37)) + (uint32_t)v36);
                sub_1407d5de0(a2, ((struct s_14010e990_2 *)(local_b8)), a3);
                v39 = v32 << 3;
                *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24) + 32) + v39 + 4) = *(uint32_u *)local_b8;
                v31 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v31->f0x8_64 + 24) + 32) + v39) = v38;
                v32 = v32 + 1;
            } while (v22 != v32);
        }
        if (*(uint32_u *)local_c0 == 19) {
            v40 = (struct s_1414d7d10_32 *)a2->f0x418_64;
            v41 = ((struct class_146568df0 *)(*(ptr_u *)(v31->f0x8_64 + 24)));
            v42 = v40 != NULL ? v40 : v2;
            v42->f0x29_8 = 0;
            v43 = v42->f0x4c_32;
            if ((int32_t)(v42->f0x50_32 - v43) > 1) {
                v44 = v43;
            } else {
                sub_1407d6ce0(v42, 2);
                v44 = v42->f0x4c_32;
                v31 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
            }
            v45 = (void *)v42->f0x60_64;
            v46 = *(uint8_t *)(((char *)(v45)) + (uint32_t)v44);
            v47 = *(uint8_t *)(((char *)(v45)) + (uint32_t)(v44 + 1));
            v42->f0x4c_32 = (uint32_t)v44 + 2;
            v41->f0x28_f32 = (float)(int32_t)(int16_t)((v47 << 8) | v46) * 0.00390625f;
        }
        *(v256_u *)(v31->f0x8_64 + 32) = *(v256_u *)local_88;
    } else {
        if ((v7 & 0x40) == 0) {
            return;
        }
        v48 = (struct s_1414d7d10_32 *)a2->f0x418_64;
        v49 = v48 == NULL ? v2 : v48;
        v49->f0x29_8 = 0;
        v50 = v49->f0x4c_32;
        if ((int32_t)(v49->f0x50_32 - v50) > 1) {
            v51 = v50;
        } else {
            sub_1407d6ce0(v49, 2);
            v51 = v49->f0x4c_32;
            v48 = (struct s_1414d7d10_32 *)a2->f0x418_64;
        }
        v52 = (void *)v49->f0x60_64;
        v53 = *(uint8_t *)(((char *)(v52)) + (uint32_t)v51);
        v54 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v51 + 1));
        v49->f0x4c_32 = (uint32_t)v51 + 2;
        sub_14538eaf0(((struct s_140185980_3 *)(&local_68)));
        sub_1407d77b0(((struct s_1407d4d30_32 *)(v48 != NULL ? (uint64_t)v48 : (uint64_t)v2)), ((struct s_140185980_3 *)(&local_68)));
        *(uint32_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        sub_140283d50(((struct s_140185980_3 *)(local_88)), ((struct s_140283d50_1 *)(&local_68)));
        v55 = *(ptr_u *)&g_14abcc310;
        v56 = (struct class_14663f008 *)VCALL(v55, 10)(v55, 80, 0);
        v56->f0x8_32 = 1;
        v56->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
        *(uint128_u *)&v56->f0x10_64 = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v56)) + 32)));
        v56->f0x40_32 = 0xffffffff;
        v56->f0x44_16 = 0;
        v56->f0x46_8 = 0;
        v57 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        v58 = (struct class_14663f008 *)v57->f0x8_64;
        if (v58 == NULL) {
            v59 = v57;
        } else {
            sub_14503e5c0(((struct class_146568df0 *)(v58)));
            v59 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        }
        v57->f0x8_64 = (uint64_t)v56;
        v60 = (struct class_14663f008 *)v59->f0x8_64;
        *(v256_u *)(((char *)((void *)v60)) + 32) = *(v256_u *)local_88;
        if ((v7 & 0xfc) == 64) {
            v61 = (v7 << 3) & 0x1f;
            v60->f0x44_8 = lshr32(0x1000100, v61);
            v60->f0x45_8 = lshr32(257, v61);
        }
        v62 = (struct s_140d07760_0 *)a2->f0x38_64;
        local_8c = (v54 << 8) | v53;
        v63 = sub_140d07760(v62, ((struct s_14025ea20_1 *)(local_b8)), &local_8c);
        v64 = *(uint32_u *)local_b8;
        if ((uint8_t)v63 != 0) {
            v65 = ((struct class_146568df0 *)(*(ptr_u *)&local_b8[8]));
            if (((v65 == NULL) | (v64 != 0)) != 1) {
                if (((uint32_t)VCALL(v65, 2)(v65)   & 0xff00) != 256) {
                    sub_140d07710(v65);
                    return;
                }
                v66 = (void *)v65->f0x18_64;
                v67 = ((struct class_14663f008 *)(*(ptr_u *)(*(uint64_u *)a1 + 8)));
                if (v66 != NULL) {
                    VCALL(v66, 1)(v66);
                }
                v68 = (void *)v67->f0x10_64;
                if (v68 != NULL) {
                    VCALL(v68, 2)(v68);
                }
                v67->f0x10_64 = (uint64_t)v66;
                sub_140d07710(v65);
                return;
            }
        }
        v69 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        v69->f0x0_32 = 0xffa7dd39;
        if (v64 != 1) {
            v70 = (struct class_14663f008 *)v69->f0x8_64;
            if (v70 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v70)));
            }
            v69->f0x8_64 = 0;
            v65 = ((struct class_146568df0 *)(*(ptr_u *)&local_b8[8]));
            if (((v65 == NULL) | (v64 != 0)) == 0) {
                sub_140d07710(v65);
            }
        } else {
            v71 = *(uint64_u *)&local_b8[8];
            v72 = v69->f0x8_64 + 64;
            *(uint32_u *)v72 = v71;
            v73 = (void *)a2->f0x370_64;
            if ((((v7 & 0xfd) != 64) | (v73 == NULL)) != 0) {
                return;
            }
            v74 = ((struct s_140007b80_0 *)(*(ptr_u *)v73));
            if (v74 == NULL) {
                v75 = 8;
                sub_14459a350(v73, v73, ((void *)(v75)));
                v74 = ((struct s_140007b80_0 *)(*(ptr_u *)v73));
                v76 = v74->f0x0_64;
                v77 = v74->f0x8_64;
            } else {
                v76 = v74->f0x0_64;
                v77 = v74->f0x8_64;
                if (v76 * 5 > (v77 << 2) + 4) {
                    v78 = (v77 + 1) << 1;
                    sub_14459a350(v73, v73, ((void *)(v78)));
                    v74 = ((struct s_140007b80_0 *)(*(ptr_u *)v73));
                    v76 = v74->f0x0_64;
                    v77 = v74->f0x8_64;
                }
            }
            v79 = ((uint64_t)(uint8_t)v71 + 0xb8908ffcb768f005 + (((v71 >> 8) & 0xff) + (((v71 >> 16) & 0xff) + (uint64_t)(v71 >> 24) * 0x1003f) * 0x1003f) * 0x1003f) & v77;
            v74->f0x0_64 = v76 + 1;
            v80 = ((char *)((void *)v74)) + v79 * 24;
            v81 = ((char *)(v80)) + 16;
            v82 = *(uint64_u *)v81;
            if (v82 != -2) {
                v83 = ((char *)((void *)v74)) + 16;
                v84 = v79;
                do {
                    v84 = (v84 + 1) & v77;
                    v85 = ((char *)(v83)) + v84 * 24;
                } while (*(uint64_u *)v85 != -2);
                v86 = *(uint64_u *)(((char *)(v80)) + 24);
                if (v86 != v79) {
                    v87 = v86;
                    do {
                        v88 = ((char *)(v83)) + v87 * 24;
                        v87 = *(uint64_u *)v88;
                    } while (v87 != v79);
                    *(uint64_u *)v85 = v82;
                    *(uint64_u *)(((char *)(v85)) + 8) = v86;
                    *(uint32_u *)(((char *)(v85)) + 16) = *(uint32_u *)(((char *)(v80)) + 32);
                    *(uint64_u *)v88 = v84;
                    v84 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v85 = v82;
                    *(uint64_u *)(((char *)(v85)) + 8) = v79;
                    *(uint32_u *)(((char *)(v85)) + 16) = *(uint32_u *)(((char *)(v80)) + 32);
                }
                *(uint32_u *)(((char *)(v80)) + 32) = *(uint32_u *)v72;
                *(uint64_u *)v81 = v84;
            } else {
                *(uint64_u *)v81 = 0xffffffffffffffff;
                *(uint32_u *)(((char *)(v80)) + 32) = *(uint32_u *)v72;
            }
            *(uint64_u *)(((char *)(v80)) + 24) = v79;
        }
    }
    return;
}
