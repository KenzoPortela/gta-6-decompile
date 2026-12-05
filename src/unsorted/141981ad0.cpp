#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141981ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140196350.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/140963260.h"
#include "unsorted/140efa960.h"
#include "unsorted/1413a1cd0.h"
#include "unsorted/144822e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145647140.h"

void class_14667fb20::vf10(struct s_141981ad0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7;
    void *v6;
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = a5;
    v2 = a6;
    v3 = sub_140efa9a0(this->f0x82_16);
    v4 = this->f0xb8_64;
    v5 = this->f0x94_32;
    v6 = ((char *)((void *)this)) + 232;
    *(uint64_u *)local_58 = this->f0x98_64;
    *(uint64_u *)local_68 = v4;
    *(uint32_u *)&local_58[8] = v5;
    *(uint32_u *)&local_68[8] = v3;
    v7 = sub_140efa9a0(*(uint16_u *)(a2->f0x28_64 + 122));
    sub_141981ba0(((struct s_141981ba0_0 *)(v6)), a2->f0x20_64, (uint32_t)v7, ((struct s_14001b020_1 *)(local_68)), ((uint64_t)(local_58)), a3, a4, v2, v1);
    return;
}

void sub_141981ba0(struct s_141981ba0_0 *a1, uint64_t a2, uint32_t a3, struct s_141981ba0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    struct s_141981ba0_32 *v2;
    uint32_t v3, v4, v10, v12, v15, v21, v23, v25, v26, v32, v34, v35, v37, v55, v56, v57, v58;
    uint64_t v5, v6, v7, v8, v9, v11, v13, v14, v16, v18, v19, v20, v28, v30, v39, v41, v47, v50, v52,
        v53, v59, v60, v62;
    void *v17, *v29, *v31, *v38, *v46, *v49, *v54, *v61;
    struct s_141981ba0_33 *v22;
    struct s_141981ba0_34 *v24, *v27, *v33, *v36, *v51;
    int64_t v40, v42, v43, v44, v45, v48;
    uint8_t local_88[8];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[32];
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
    v1 = a1->f0x46_16;
    v2 = (struct s_141981ba0_32 *)a8;
    v3 = a6;
    v4 = (uint32_t)((uint64_t)v1 + 1) & 0xfffffffe;
    if (a1->f0x14_32 == 0) {
        *(ptr_u *)&local_60[24] = a1;
        if (v4 != v1) {
            v5 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v6 = (uint64_t)local_88 - v5;
            v7 = (uint64_t)(v4 - 1) << 2;
            *(uint32_u *)(v6 + v7) = 0;
            __chkstk();
            v8 = v6 - v5;
            *(uint32_u *)(v8 + v7) = 0;
            sub_140963260(((void *)(a2)), ((void *)(a2 + ((uint64_t)(uint32_t)__clobbered_r11 << 2))), ((void *)(v6)));
            v9 = a4->f0x0_64;
            sub_140963260(((void *)(v9)), ((void *)(v9 + ((uint64_t)a4->f0x8_32 << 2))), ((void *)(v8)));
            v10 = v4;
            v11 = v8;
            a2 = v6;
            v12 = v4;
        } else {
            v10 = a3;
            v8 = (uint64_t)local_88;
            v11 = a4->f0x0_64;
            v12 = a4->f0x8_32;
        }
        v2 = (struct s_141981ba0_32 *)a8;
        a1 = ((struct s_141981ba0_0 *)(*(ptr_u *)&local_60[24]));
        v13 = a2;
    } else {
        v14 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v13 = (uint64_t)local_88 - v14;
        *(uint32_u *)(v13 + ((uint64_t)(v4 - 1) << 2)) = 0;
        __chkstk();
        v8 = v13 - v14;
        *(uint32_u *)(v8 + (__clobbered_r11 << 2)) = 0;
        v15 = __clobbered_r10;
        if (v15 != 0) {
            v16 = a4->f0x0_64;
            v17 = (void *)a1->f0x18_64;
            v18 = 0;
            do {
                v19 = v18 << 2;
                v20 = (uint64_t)*(uint32_u *)(((char *)(v17)) + v19) << 2;
                *(uint32_u *)(v13 + v19) = *(uint32_u *)(a2 + v20);
                *(uint32_u *)(v8 + v19) = *(uint32_u *)(v16 + v20);
                v18 = v18 + 1;
            } while (v15 != v18);
        }
        v10 = v4;
        v11 = v8;
        v12 = v4;
    }
    v21 = a7;
    v22 = (struct s_141981ba0_33 *)a5;
    v23 = v2->f0x4_32;
    if (v23 >= v3) {
        v24 = (struct s_141981ba0_34 *)v2->f0x8_64;
    } else {
        *(uint32_u *)&local_60[24] = v10;
        if (v2->f0x0_32 >= v3) {
            v25 = v23;
            v24 = (struct s_141981ba0_34 *)v2->f0x8_64;
        } else {
            v24 = (struct s_141981ba0_34 *)sub_144d9c140(4, (uint64_t)v3 << 3);
            v26 = v2->f0x4_32;
            if (v26 != 0) {
                v27 = (struct s_141981ba0_34 *)v2->f0x8_64;
                *(ptr_u *)&local_60[16] = v24;
                memcpy(v24, v27, (uint64_t)v26 << 3);
                v24 = ((struct s_140196350_32 *)(*(ptr_u *)&local_60[16]));
            }
            v28 = v2->f0x8_64;
            if (v28 != 0) {
                *(ptr_u *)&local_60[16] = v24;
                sub_144d9c130(v28);
                v24 = ((struct s_140196350_32 *)(*(ptr_u *)&local_60[16]));
            }
            v2->f0x8_64 = (uint64_t)v24;
            v2->f0x0_32 = v3;
            v25 = v2->f0x4_32;
        }
        v10 = *(uint32_u *)&local_60[24];
        v21 = a7;
        if (v25 == v3) {
            v22 = (struct s_141981ba0_33 *)a5;
            v2->f0x4_32 = v3;
            v29 = ((char *)((void *)v2)) + 8;
            goto L_b18;
        }
        v30 = (uint64_t)v25 << 3;
        do {
            v31 = ((char *)((void *)v24)) + v30;
            if (v31 != NULL) {
                *(uint64_u *)v31 = 0x7f7fffffffffffff;
            }
            v30 = v30 + 8;
        } while ((uint64_t)v3 << 3 != v30);
        v22 = (struct s_141981ba0_33 *)a5;
    }
    v2->f0x4_32 = v3;
    if (v3 == 0) {
        v29 = ((char *)((void *)v2)) + 8;
    } else {
        v29 = ((char *)((void *)v2)) + 8;
    L_b18:
        v32 = a9;
        v33 = v24;
        do {
            v33->f0x0_32 = 0xffffffff;
            v33->f0x4_32 = v32;
            v33 = ((struct s_140196350_32 *)(((char *)((void *)v33)) + 8));
        } while ((uint64_t)v33 != (uint64_t)v24 + ((uint64_t)v3 << 3));
    }
    v34 = *(uint32_u *)(a1->f0x28_64 + 4) / a1->f0x44_16;
    v35 = v22->f0x8_32;
    *(uint64_u *)local_80 = v22->f0x0_64;
    *(uint32_u *)&local_80[8] = v35;
    *(uint64_u *)local_70 = v11;
    *(uint64_u *)local_60 = v13;
    *(uint32_u *)&local_70[8] = v12;
    *(uint32_u *)&local_60[8] = v10;
    *(ptr_u *)(v8 - 16) = v2;
    *(uint32_u *)(v8 - 24) = v21;
    *(uint32_u *)(v8 - 32) = v34;
    sub_141982090(a1, ((struct s_140004ce0_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_70)), ((uint64_t)(local_80)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v36 = (struct s_141981ba0_34 *)v2->f0x8_64;
    v37 = v2->f0x4_32;
    if (v37 > 1) {
        v38 = ((char *)((void *)v36)) + ((uint64_t)v37 << 3);
        for (;;) {
            v38 = ((char *)(v38)) - 8;
            v39 = *(uint64_u *)v38;
            *(uint64_u *)v38 = v36->f0x0_64;
            v40 = (uint64_t)v38 - (uint64_t)v36;
            v41 = v40 >> 3;
            v42 = v41 - 1;
            v43 = v42 >> 1;
            if (v43 < 1) {
                v44 = 0;
            } else {
                v45 = 0;
                do {
                    v46 = ((char *)((void *)v36)) + (v45 << 4);
                    if (*(float_u *)(((char *)(v46)) + 12) > *(float_u *)(((char *)(v46)) + 20)) {
                        v44 = (v45 << 1) + 1;
                    } else {
                        v44 = (v45 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)v36)) + (v45 << 3)) = *(uint64_u *)(((char *)((void *)v36)) + (v44 << 3));
                    v45 = v44;
                } while (v45 < v43);
            }
            if (((uint8_t)v40 & 8) == 0 && v44 == v43) {
                *(uint64_u *)(((char *)((void *)v36)) + (v43 << 3)) = *(uint64_u *)(((char *)((void *)v36)) + (v41 << 3) - 8);
                v44 = v42;
            }
            if (v44 >= 1) {
                for (;;) {
                    v47 = v44 - 1;
                    v48 = v47 >> 1;
                    v49 = ((char *)((void *)v36)) + (v48 << 3);
                    if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 1, 1, 7, 7)) > *(float_u *)(((char *)(v49)) + 4))) break;
                    *(uint64_u *)(((char *)((void *)v36)) + (v44 << 3)) = *(uint64_u *)v49;
                    if (v47 <= 1) {
                        v44 = 0;
                        break;
                    }
                    v44 = v48;
                }
            }
            *(uint64_u *)(((char *)((void *)v36)) + (v44 << 3)) = v39;
            if (v40 < 9) break;
        }
        v50 = v2->f0x4_32;
        v36 = (struct s_141981ba0_34 *)v2->f0x8_64;
    } else {
        v50 = v37;
    }
    if ((uint32_t)v50 == 0) {
        v51 = v36;
    } else {
        v52 = v50;
        v51 = v36;
        do {
            v53 = v52 >> 1;
            v54 = ((char *)((void *)v51)) + (v53 << 3);
            v55 = *(uint32_u *)v54;
            v52 = v55 == -1 ? v53 : ~v53 + v52;
            v51 = (struct s_141981ba0_34 *)(v55 != -1 ? (uint64_t)v54 + 8 : (uint64_t)v51);
        } while ((int64_t)v52 > 0);
    }
    v56 = (uint32_t)(((uint64_t)v51 - (uint64_t)v36) >> 3);
    if ((uint32_t)v50 >= v56) {
        v2->f0x4_32 = v56;
        return;
    }
    if (v2->f0x0_32 >= v56) {
        v57 = v50;
    } else {
        v36 = (struct s_141981ba0_34 *)sub_144d9c140(4, (uint64_t)v56 << 3);
        v58 = v2->f0x4_32;
        if (v58 != 0) {
            memcpy(v36, ((void *)(*(uint64_u *)v29)), (uint64_t)v58 << 3);
        }
        v59 = *(uint64_u *)v29;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
        v2->f0x8_64 = (uint64_t)v36;
        v2->f0x0_32 = v56;
        v57 = v2->f0x4_32;
    }
    if (v57 == v56) {
        v2->f0x4_32 = v56;
        return;
    }
    v60 = (uint64_t)v57 << 3;
    v61 = ((char *)((void *)v36)) + v60;
    v62 = ((uint64_t)v56 << 3) - v60;
    do {
        if (v61 != NULL) {
            *(uint64_u *)v61 = 0x7f7fffffffffffff;
        }
        v61 = ((char *)(v61)) + 8;
        v62 = v62 - 8;
    } while (v62 != 0);
    v2->f0x4_32 = v56;
    return;
}

void sub_141982090(struct s_141982090_0 *a1, struct s_141982090_1 *a2, struct s_141982090_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v6, v10, v11, v12, v15, v23, v24, v25, v28, v29, v44, v45, v46, v47, v50,
        v71, v77, v79, v89, v94, v95, v97, v98, v102, v106, v107, v109;
    uint32_t v2, v74, v90, v91, v92, v93, v96, v99, v100, v101, v103, v104, v105, v108, v110;
    struct s_141982090_32 *v7;
    uint16_t v8;
    void *v9, *v19, *v20, *v21, *v22, *v30, *v31, *v36, *v38, *v59, *v65;
    v256_t v13, v14, v32, v33, v34, v35, v37, v39, v40, v41, v42, v43, v60, v61, v62, v63, v64, v66, v67,
        v68, v69, v70, v76, v78, v82, v83, v84, v86, v87;
    uint128_t v16, v17, v26, v27, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v80, v81, v85;
    struct s_141982090_34 *v18;
    struct s_141982090_35 *v72;
    struct s_141982090_2 *v73;
    struct s_141982090_36 *v75;
    struct s_141982090_1 *v88;
    uint8_t local_958[2272];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (uint64_t)local_958 & 0xffffffffffffffe0;
    v2 = a5;
    if (v2 == 0) {
        v3 = v1 + 1248;
        v4 = v3;
        v5 = 0;
        v6 = v1 + 224;
    } else {
        v7 = (struct s_141982090_32 *)a7;
        v8 = a1->f0x44_16;
        v9 = (void *)a1->f0x38_64;
        v10 = v1 + 120;
        *(uint64_u *)v10 = a4;
        v11 = v1 + 112;
        *(ptr_u *)v11 = a3;
        v12 = v1 + 104;
        *(ptr_u *)v12 = a2;
        v13 = zext256_32(*(uint32_u *)(v7->f0x8_64 + 4));
        v14 = v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0);
        v15 = v1 + 100;
        *(uint32_u *)v15 = *(uint32_u *)v9 * v8;
        if (eq1_256(and256(v_fcmp_olt32x8(v256(0, 0, 0, 0), v14), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) || v8 == 0) {
            memset(((void *)(v1 + 224)), 0, (uint64_t)v2 << 5);
            v16 = __clobbered_xmm5;
            v17 = __clobbered_ymm5h;
        } else {
            v18 = (struct s_141982090_34 *)a1->f0x28_64;
            v19 = (void *)a2->f0x0_64;
            v20 = (void *)v18->f0x8_64;
            v21 = (void *)v18->f0x18_64;
            v22 = (void *)a3->f0x0_64;
            if (a1->f0x48_8 == 0) {
                v23 = (uint32_t)v8 << 5;
                v24 = 0;
                for (;;) {
                    v25 = 0;
                    v26 = 0;
                    v27 = 0;
                    v28 = 2;
                    for (;;) {
                        v29 = v25 << 3;
                        v30 = ((char *)(v20)) + v29;
                        v31 = ((char *)(v19)) + v25;
                        v32 = zext256_32(*(uint32_u *)v31);
                        v33 = v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0);
                        v34 = zext256_32(*(uint32_u *)(((char *)(v31)) + 4));
                        v35 = v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0);
                        v36 = ((char *)(v22)) + v25;
                        v37 = zext256_32(*(uint32_u *)v36);
                        v38 = ((char *)(v21)) + v29;
                        v39 = v_fsub32x8(v33, *(v256_u *)v38);
                        v40 = zext256_32(*(uint32_u *)(((char *)(v36)) + 4));
                        v41 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(*(v256_t *)(((char *)(v30)) + 32), v35)), v_fsub32x8(v35, *(v256_u *)(((char *)(v38)) + 32)));
                        v42 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(*(v256_t *)v30, v33)), v39);
                        v43 = v_fmuladd32x8(v_shuffle32x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v41, v41), v_fmuladd32x8(v_shuffle32x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v42, v42), concat256_128(v27, v26)));
                        if (eq1_256(and256(v_fcmp_olt32x8(v43, v14), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) break;
                        if ((uint32_t)v28 < v8) {
                            v25 = v25 + 8;
                            v26 = trunc128_256(v43);
                            v27 = extract128_256(v43, 128);
                            v28 = (uint32_t)(v28 + 2);
                        } else {
                            break;
                        }
                    }
                    v44 = v24 + 1;
                    *(v256_t *)(v1 + (v24 << 5) + 224) = v43;
                    if (v44 == v2) {
                        v16 = trunc128_256(v39);
                        v17 = extract128_256(v39, 128);
                        break;
                    }
                    v20 = ((char *)(v20)) + v23;
                    v21 = ((char *)(v21)) + v23;
                    v24 = v44;
                }
            } else {
                v45 = (uint32_t)v8 << 5;
                v46 = 0;
                do {
                    v47 = 0;
                    v48 = 0;
                    v49 = 0;
                    v50 = 1;
                    for (;;) {
                        __unknown("unlifted vcvtph2ps mem=read",   v20,   v47,   &v51,   &v52);
                        __unknown("unlifted vcvtph2ps mem=read",   v21,   v47,   &v53,   &v54);
                        __unknown("unlifted vcvtph2ps mem=read",   v20,   v47,   &v55,   &v56);
                        __unknown("unlifted vcvtph2ps mem=read",   v21,   v47,   &v57,   &v58);
                        v59 = ((char *)(v19)) + v47;
                        v60 = zext256_32(*(uint32_u *)v59);
                        v61 = v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0);
                        v62 = zext256_32(*(uint32_u *)(((char *)(v59)) + 4));
                        v63 = v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0);
                        v64 = v_fsub32x8(v61, concat256_128(v53, v54));
                        v65 = ((char *)(v22)) + v47;
                        v66 = zext256_32(*(uint32_u *)v65);
                        v67 = zext256_32(*(uint32_u *)(((char *)(v65)) + 4));
                        v68 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(concat256_128(v51, v52), v61)), v64);
                        v69 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(concat256_128(v55, v56), v63)), v_fsub32x8(v63, concat256_128(v57, v58)));
                        v70 = v_fmuladd32x8(v_shuffle32x8(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v69, v69), v_fmuladd32x8(v_shuffle32x8(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v68, v68), concat256_128(v49, v48)));
                        if (eq1_256(and256(v_fcmp_olt32x8(v70, v14), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) break;
                        if ((uint32_t)v50 < v8) {
                            v47 = v47 + 8;
                            v48 = trunc128_256(v70);
                            v49 = extract128_256(v70, 128);
                            v50 = (uint32_t)(v50 + 1);
                        } else {
                            break;
                        }
                    }
                    v71 = v46 + 1;
                    *(v256_t *)(v1 + (v46 << 5) + 224) = v70;
                    v20 = ((char *)(v20)) + v45;
                    v21 = ((char *)(v21)) + v45;
                    v46 = v71;
                } while (v46 != v2);
                v16 = trunc128_256(v64);
                v17 = extract128_256(v64, 128);
            }
        }
        v72 = ((struct s_14001b020_1 *)(*(ptr_u *)v10));
        v73 = ((struct s_140004ce0_1 *)(*(ptr_u *)v11));
        v74 = a5 << 3;
        v4 = v1 + ((uint64_t)v74 << 2) + 1248;
        if (v74 != 0) {
            *(uint32_u *)v15 = *(uint32_u *)v15 >> 3;
            v75 = (struct s_141982090_36 *)a7;
            v76 = concat256_128(v17, v16);
            v77 = ((uint64_t)v74 - 1) & 0x3fffffffffffffff;
            v78 = or256(v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v79 = 0;
            v80 = u128(0x300000002, 0x100000000);
            v81 = u128(0x700000006, 0x500000004);
            for (;;) {
                v82 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
                v83 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v82, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v82, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78)));
                v84 = xor256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), v_eq32x8(v76, v76));
                v85 = ((uint128_t)v_truncsats32to16x4(extract128_256(v84, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v84));
                v86 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v85, v85, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v79,   v1,   v80,   trunc128_256(v86),   v81,   extract128_256(v86, 128));
                v87 = v_add32x8(concat256_128(v81, v80), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                if (v79 + 7 != v77) {
                    v79 = v79 + 8;
                    v80 = trunc128_256(v87);
                    v81 = extract128_256(v87, 128);
                } else {
                    break;
                }
            }
            sub_141982d60(((void *)(v1 + 1248)), ((void *)(v4)), v74, ((void *)(v1 + 224)));
            v88 = ((struct s_140004ce0_1 *)(*(ptr_u *)v12));
            v89 = 0;
            v90 = *(uint32_u *)v15;
            do {
                v91 = *(uint32_u *)(v1 + (v89 << 2) + 1248);
                if (*(float_u *)(v1 + ((uint64_t)v91 << 2) + 224) >= *(float_u *)(v75->f0x8_64 + 4)) {
                    return;
                }
                v92 = v91 * v90;
                if (a1->f0x34_32 < 2) {
                    if (v92 >= a1->f0x4_32) goto continue_b16;
                    v93 = v72->f0x8_32;
                    v94 = v1 + 208;
                    v95 = v1 + 192;
                    *(uint64_u *)v94 = v72->f0x0_64;
                    *(uint32_u *)(v1 + 216) = v93;
                    v96 = v73->f0x8_32;
                    *(uint64_u *)v95 = v73->f0x0_64;
                    *(uint32_u *)(v1 + 200) = v96;
                    v97 = v1 + 176;
                    v98 = v88->f0x0_64;
                    v99 = v88->f0x8_32;
                    *(ptr_u *)(v1 + 48) = v75;
                    *(uint32_u *)(v1 + 32) = v92;
                    *(uint64_u *)v97 = v98;
                    *(uint32_u *)(v1 + 184) = v99;
                    v100 = a6;
                    *(uint32_u *)(v1 + 40) = v100;
                    sub_1419829d0(a1, v97, v95, ((void *)(v94)), v92, v100, ((uint64_t)(v75)));
                } else {
                    if (v92 >= *(uint32_u *)(a1->f0x28_64 + 36)) goto continue_b16;
                    v101 = v72->f0x8_32;
                    v102 = v1 + 160;
                    v103 = *(uint32_u *)a1->f0x38_64;
                    *(uint64_u *)v102 = v72->f0x0_64;
                    *(uint32_u *)(v1 + 168) = v101;
                    v104 = v73->f0x8_32;
                    v105 = v103 >> 3;
                    v106 = v1 + 144;
                    *(uint64_u *)v106 = v73->f0x0_64;
                    *(uint32_u *)(v1 + 152) = v104;
                    v107 = v88->f0x0_64;
                    v108 = v88->f0x8_32;
                    *(uint32_u *)(v1 + 32) = v105;
                    *(ptr_u *)(v1 + 64) = v75;
                    *(uint32_u *)(v1 + 48) = v92;
                    *(uint32_u *)(v1 + 40) = 1;
                    v109 = v1 + 128;
                    *(uint64_u *)v109 = v107;
                    *(uint32_u *)(v1 + 136) = v108;
                    v110 = a6;
                    *(uint32_u *)(v1 + 56) = v110;
                    sub_1419825a0(a1, v109, v106, v102, v105, 1, v92, v110, ((uint64_t)(v75)));
                }
                v90 = *(uint32_u *)v15;
            continue_b16:
                v89 = v89 + 1;
            } while (v74 != v89);
            return;
        }
        v3 = v1 + 1248;
        v5 = v74;
        v6 = v1 + 224;
    }
    sub_141982d60(((void *)(v3)), ((void *)(v4)), v5, ((void *)(v6)));
    return;
}

void sub_1419825a0(struct s_1419825a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v13, v15, v16, v19, v20, v22, v25, v29, v30, v31, v35, v38, v70, v74, v76,
        v78, v81, v83, v87, v89, v92;
    uint32_t v2, v6, v7, v11, v14, v23, v36, v37, v64, v65, v66, v68, v69, v72, v73, v77, v79, v82, v85,
        v88, v90, v91, v93, v94, v95, v96;
    uint8_t v8;
    uint16_t v9;
    struct s_1419825a0_32 *v10;
    void *v12, *v18, *v21, *v24, *v33, *v34, *v53, *v58;
    struct s_1419825a0_33 *v17;
    struct s_1419825a0_34 *v26;
    struct s_1419825a0_35 *v27, *v75, *v86;
    struct s_1419825a0_36 *v28, *v71, *v84;
    v256_t v32, v41, v42, v43, v44, v54, v55, v56, v57, v59, v60, v61, v62, v63;
    uint128_t v39, v40, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_1419825a0_37 *v67, *v80;
    uint8_t local_198[288];

    v1 = (uint64_t)local_198 & 0xffffffffffffffe0;
    v2 = a5;
    v3 = v1 + 120;
    *(uint64_u *)v3 = a4;
    v4 = v1 + 104;
    *(uint64_u *)v4 = a3;
    v5 = v1 + 96;
    *(uint64_u *)v5 = a2;
    if (v2 == 0) {
        return;
    }
    v6 = a6;
    v7 = a7;
    v8 = a1->f0x48_8;
    v9 = a1->f0x44_16;
    v10 = (struct s_1419825a0_32 *)a9;
    v11 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)v6 << 2));
    v12 = (void *)a1->f0x28_64;
    v13 = v1 + 92;
    *(uint32_u *)v13 = v7;
    v14 = v6 + 1;
    v15 = v1 + 91;
    *(uint8_t *)v15 = v8;
    v16 = (uint64_t)v7 << 5;
    v17 = ((struct s_140001550_33 *)(((char *)(v12)) + ((uint64_t)v6 << 5)));
    v18 = *(ptr_u *)(((char *)((void *)v17)) + 24);
    v19 = v1 + 116;
    *(uint32_u *)v19 = v11;
    v20 = v1 + 136;
    *(ptr_u *)v20 = v17;
    v21 = (void *)(v16 + *(uint64_u *)(((char *)((void *)v17)) + 8));
    v22 = v1 + 128;
    *(uint64_u *)v22 = (uint32_t)v9 << 5;
    v23 = 0;
    v24 = ((char *)(v18)) + v16;
    v25 = (rbx & 0xffffffffffffff00) | v8;
    do {
        v26 = (struct s_1419825a0_34 *)v10->f0x8_64;
        v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)v5));
        v28 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
        v29 = v1 + 112;
        *(uint32_u *)v29 = v23;
        v30 = v1 + 152;
        *(ptr_u *)v30 = v21;
        v31 = v1 + 144;
        *(ptr_u *)v31 = v24;
        v32 = zext256_32(v26->f0x4_32);
        v33 = (void *)v27->f0x0_64;
        v34 = (void *)v28->f0x0_64;
        v35 = v1 + 256;
        *(v256_t *)v35 = v256(0, 0, 0, 0);
        if (v9 == 0) {
            v36 = 1;
        } else {
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            do {
                if ((uint8_t)v25 == 0) {
                    v41 = *(v256_t *)v21;
                    v42 = *(v256_t *)(((char *)(v21)) + 32);
                    v43 = *(v256_t *)v24;
                    v44 = *(v256_t *)(((char *)(v24)) + 32);
                    v45 = trunc128_256(v41);
                    v46 = extract128_256(v41, 128);
                    v47 = trunc128_256(v43);
                    v48 = extract128_256(v43, 128);
                    v49 = trunc128_256(v42);
                    v50 = extract128_256(v42, 128);
                    v51 = trunc128_256(v44);
                    v52 = extract128_256(v44, 128);
                    v37 = v37 + 2;
                    v21 = ((char *)(v21)) + 64;
                    v24 = ((char *)(v24)) + 64;
                } else {
                    __unknown("unlifted vcvtph2ps mem=read",   v21,   &v46,   &v45);
                    __unknown("unlifted vcvtph2ps mem=read",   v21,   &v50,   &v49);
                    __unknown("unlifted vcvtph2ps mem=read",   v24,   &v48,   &v47);
                    __unknown("unlifted vcvtph2ps mem=read",   v24,   &v52,   &v51);
                    v37 = v37 + 1;
                    v21 = ((char *)(v21)) + 32;
                    v24 = ((char *)(v24)) + 32;
                }
                v53 = ((char *)(v33)) + v38;
                v54 = zext256_32(*(uint32_u *)v53);
                v55 = v_shuffle32x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0);
                v56 = zext256_32(*(uint32_u *)(((char *)(v53)) + 4));
                v57 = v_shuffle32x8(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0);
                v58 = ((char *)(v34)) + v38;
                v59 = zext256_32(*(uint32_u *)v58);
                v60 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(concat256_128(v46, v45), v55)), v_fsub32x8(v55, concat256_128(v48, v47)));
                v61 = zext256_32(*(uint32_u *)(((char *)(v58)) + 4));
                v62 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(concat256_128(v50, v49), v57)), v_fsub32x8(v57, concat256_128(v52, v51)));
                v63 = v_fmuladd32x8(v_shuffle32x8(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v62, v62), v_fmuladd32x8(v_shuffle32x8(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v60, v60), concat256_128(v40, v39)));
                *(v256_t *)v35 = v63;
                v64 = movemask32x8(v_fcmp_olt32x8(v63, v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v64 == 0) break;
                v38 = v38 + 8;
                v39 = trunc128_256(v63);
                v40 = extract128_256(v63, 128);
            } while (v37 < v9);
            v10 = (struct s_1419825a0_32 *)a9;
            if ((uint8_t)v64 == 0) goto continue_b20;
            v36 = (uint8_t)v64;
        }
        v65 = *(uint32_u *)v13 * *(uint32_u *)v19;
        v25 = ctz32(v36);
        do {
            if (*(float_u *)(v1 + ((uint64_t)(uint32_t)v25 << 2) + 256) >= *(float_u *)(v10->f0x8_64 + 4)) goto continue_b16;
            v66 = (uint32_t)v25 * ((v11 * v9) >> 3) + v65;
            if (v14 < a1->f0x34_32) {
                if (v66 >= *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v14 << 5) + 4)) {
                    return;
                }
                v67 = ((struct s_14001b020_1 *)(*(ptr_u *)v3));
                v68 = v67->f0x8_32;
                v69 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a6 << 2));
                v70 = v1 + 240;
                *(uint64_u *)v70 = v67->f0x0_64;
                *(uint32_u *)(v1 + 248) = v68;
                v71 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
                v72 = v69 >> 3;
                v73 = v71->f0x8_32;
                v74 = v1 + 224;
                *(uint64_u *)v74 = v71->f0x0_64;
                *(uint32_u *)(v1 + 232) = v73;
                v75 = ((struct s_140004ce0_1 *)(*(ptr_u *)v5));
                v76 = v75->f0x0_64;
                v77 = v75->f0x8_32;
                *(ptr_u *)(v1 + 64) = v10;
                *(uint32_u *)(v1 + 32) = v72;
                *(uint32_u *)(v1 + 48) = v66;
                *(uint32_u *)(v1 + 40) = v14;
                v78 = v1 + 208;
                *(uint64_u *)v78 = v76;
                *(uint32_u *)(v1 + 216) = v77;
                v79 = a8;
                *(uint32_u *)(v1 + 56) = v79;
                sub_1419825a0(a1, v78, v74, v70, v72, v14, v66, v79, ((uint64_t)(v10)));
            } else {
                if (v66 >= a1->f0x4_32) {
                    return;
                }
                v80 = ((struct s_14001b020_1 *)(*(ptr_u *)v3));
                v81 = v1 + 176;
                v82 = v80->f0x8_32;
                v83 = v1 + 192;
                *(uint64_u *)v83 = v80->f0x0_64;
                *(uint32_u *)(v1 + 200) = v82;
                v84 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
                v85 = v84->f0x8_32;
                *(uint64_u *)v81 = v84->f0x0_64;
                *(uint32_u *)(v1 + 184) = v85;
                v86 = ((struct s_140004ce0_1 *)(*(ptr_u *)v5));
                v87 = v86->f0x0_64;
                v88 = v86->f0x8_32;
                *(ptr_u *)(v1 + 48) = v10;
                *(uint32_u *)(v1 + 32) = v66;
                v89 = v1 + 160;
                *(uint64_u *)v89 = v87;
                *(uint32_u *)(v1 + 168) = v88;
                v90 = a8;
                *(uint32_u *)(v1 + 40) = v90;
                sub_1419829d0(a1, v89, v81, ((void *)(v83)), v66, v90, ((uint64_t)(v10)));
            }
            v10 = (struct s_1419825a0_32 *)a9;
        continue_b16:
            v91 = v36 + ((uint32_t)0xffffffff << ((uint8_t)v25 & 0x1f));
            v25 = ctz32(v91);
            v36 = v91;
        } while (v36 != 0);
    continue_b20:
        v92 = *(uint64_u *)v22;
        v93 = *(uint32_u *)v29;
        v25 = (v25 & 0xffffffffffffff00) | *(uint8_t *)v15;
        v21 = (void *)(*(uint64_u *)v30 + v92);
        v24 = (void *)(*(uint64_u *)v31 + v92);
        v94 = *(uint32_u *)v13 + v9;
        v95 = *(uint32_u *)(*(uint64_u *)v20 + 4);
        *(uint32_u *)v13 = v94;
        v96 = v93 + 1;
        v23 = v96;
    } while (((v23 == a5) | (v94 >= v95)) != 1);
    return;
}

void sub_1419829d0(struct s_1419829d0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v3, v5, v12, v13, v18, v21, v40, v47, v48, v49, v51, v52, v54, v55, v57, v58, v60, v61,
        v63, v64, v65, v66, v67, v69, v74, v75, v76, v77, v78, v79, v81;
    uint32_t v2, v6, v7, v8, v10, v14, v20, v39, v41, v42, v46, v70, v72, v82, v83;
    void *v4, *v11, *v15, *v16, *v19, *v30, *v35, *v59, *v68, *v71;
    uint8_t v9;
    v256_t v17, v24, v25, v31, v32, v33, v34, v36, v37, v38;
    uint128_t v22, v23, v26, v27, v28, v29;
    float v43;
    struct s_1419829d0_34 *v44;
    struct s_1419829d0_35 *v45, *v73, *v80;
    int64_t v50, v53, v56, v62;
    uint8_t local_d8[152];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = a1->f0x34_32;
    v3 = v1 + 80;
    *(uint64_u *)v3 = a2;
    v4 = (void *)a1->f0x38_64;
    v5 = v1 + 88;
    *(uint64_u *)v5 = a3;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 - 1) << 2));
    if (v6 < 8) {
        return;
    }
    v7 = a5;
    v8 = a1->f0x44_16;
    v9 = a1->f0x48_8;
    v10 = a1->f0x40_32;
    v11 = (void *)(((uint64_t)v7 << 5) + a1->f0x8_64);
    v12 = (v7 / v8) << 3;
    v13 = v1 + 72;
    *(uint64_u *)v13 = v8 << 5;
    v14 = 0;
    do {
        v15 = *(ptr_u *)*(uint64_u *)v3;
        v16 = *(ptr_u *)*(uint64_u *)v5;
        v17 = zext256_32(*(uint32_u *)(*(uint64_u *)(a7 + 8) + 4));
        v18 = v1 + 96;
        *(v256_t *)v18 = v256(0, 0, 0, 0);
        v19 = v11;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        do {
            if (v9 == 0) {
                v24 = *(v256_t *)v19;
                v25 = *(v256_t *)(((char *)(v19)) + 32);
                v26 = trunc128_256(v24);
                v27 = extract128_256(v24, 128);
                v28 = trunc128_256(v25);
                v29 = extract128_256(v25, 128);
                v20 = v20 + 2;
                v19 = ((char *)(v19)) + 64;
            } else {
                __unknown("unlifted vcvtph2ps mem=read",   v19,   &v27,   &v26);
                __unknown("unlifted vcvtph2ps mem=read",   v19,   &v29,   &v28);
                v20 = v20 + 1;
                v19 = ((char *)(v19)) + 32;
            }
            v30 = ((char *)(v15)) + v21;
            v31 = zext256_32(*(uint32_u *)v30);
            v32 = v_fsub32x8(concat256_128(v27, v26), v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0));
            v33 = zext256_32(*(uint32_u *)(((char *)(v30)) + 4));
            v34 = v_fsub32x8(concat256_128(v29, v28), v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0));
            v35 = ((char *)(v16)) + v21;
            v36 = zext256_32(*(uint32_u *)v35);
            v37 = zext256_32(*(uint32_u *)(((char *)(v35)) + 4));
            v38 = v_fmuladd32x8(v_shuffle32x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v34, v34), v_fmuladd32x8(v_shuffle32x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v32, v32), concat256_128(v23, v22)));
            *(v256_t *)v18 = v38;
            v39 = movemask32x8(v_fcmp_olt32x8(v38, v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 == 0) break;
            v21 = v21 + 8;
            v22 = trunc128_256(v38);
            v23 = extract128_256(v38, 128);
        } while (v20 < v8);
        if ((uint8_t)v39 == 0) goto continue_141982b66;
        v40 = ctz32((uint32_t)(uint8_t)v39);
        v41 = (uint8_t)v39;
        do {
            v42 = v40 + v12;
            if (v42 >= v10) goto continue_141982b14;
            if ((*(uint32_u *)(*(uint64_u *)a4 + ((uint64_t)v42 << 2)) & a6) == 0) goto continue_141982b14;
            v43 = *(float_u *)(v1 + ((uint64_t)(uint32_t)v40 << 2) + 96);
            v44 = (struct s_1419829d0_34 *)a7;
            v45 = (struct s_1419829d0_35 *)v44->f0x8_64;
            if (!(v45->f0x4_f32 > v43)) goto continue_141982b14;
            v46 = v44->f0x4_32;
            if (v46 > 1) {
                v47 = (uint64_t)v46 << 3;
                v48 = (uint64_t)v45 + v47 - 8;
                v49 = *(uint64_u *)v48;
                *(uint64_u *)v48 = v45->f0x0_64;
                v50 = v47 - 8;
                v51 = v1 + 64;
                *(uint64_u *)v51 = v50;
                v52 = v50 >> 3;
                v53 = v52 - 1;
                v54 = v1 + 56;
                *(uint64_u *)v54 = v52;
                v55 = v1 + 48;
                *(uint64_u *)v55 = v53;
                v56 = v53 >> 1;
                v57 = v1 + 40;
                *(uint64_u *)v57 = v56;
                if (v56 < 1) {
                    *(uint64_u *)(v1 + 24) = 0;
                } else {
                    v58 = v1 + 32;
                    *(uint64_u *)v58 = 0;
                    do {
                        v59 = ((char *)((void *)v45)) + (*(uint64_u *)v58 << 4);
                        if (*(float_u *)(((char *)(v59)) + 12) > *(float_u *)(((char *)(v59)) + 20)) {
                            v60 = (*(uint64_u *)v58 << 1) + 1;
                        } else {
                            v60 = (*(uint64_u *)v58 << 1) + 2;
                        }
                        v61 = v1 + 24;
                        *(uint64_u *)v61 = v60;
                        *(uint64_u *)(((char *)((void *)v45)) + (*(uint64_u *)v58 << 3)) = *(uint64_u *)(((char *)((void *)v45)) + (*(uint64_u *)v61 << 3));
                        v62 = *(uint64_u *)v61;
                        *(uint64_u *)v58 = v62;
                    } while (v62 < *(int64_u *)v57);
                }
                if ((*(uint8_t *)v51 & 8) == 0) {
                    v63 = v1 + 24;
                    if (*(uint64_u *)v63 == *(uint64_u *)v57) {
                        *(uint64_u *)(((char *)((void *)v45)) + (*(uint64_u *)v57 << 3)) = *(uint64_u *)(((char *)((void *)v45)) + (*(uint64_u *)v54 << 3) - 8);
                        *(uint64_u *)v63 = *(uint64_u *)v55;
                    }
                }
                v64 = v1 + 24;
                if (*(int64_u *)v64 >= 1) {
                    for (;;) {
                        v65 = *(uint64_u *)v64 - 1;
                        v66 = v1 + 32;
                        *(uint64_u *)v66 = v65;
                        v67 = v65 >> 1;
                        v68 = ((char *)((void *)v45)) + (v67 << 3);
                        if (!(as_f32((uint32_t)(v49 >> 32)) > *(float_u *)(((char *)(v68)) + 4))) break;
                        *(uint64_u *)v57 = v67;
                        v69 = *(uint64_u *)v66;
                        *(uint64_u *)(((char *)((void *)v45)) + (*(uint64_u *)v64 << 3)) = *(uint64_u *)v68;
                        *(uint64_u *)v64 = *(uint64_u *)v57;
                        if (v69 <= 1) {
                            *(uint64_u *)v64 = 0;
                            break;
                        }
                    }
                }
                *(uint64_u *)(((char *)((void *)v45)) + (*(uint64_u *)v64 << 3)) = v49;
                v44 = (struct s_1419829d0_34 *)a7;
                v70 = v44->f0x4_32;
                v45 = (struct s_1419829d0_35 *)v44->f0x8_64;
            } else {
                v70 = v46;
            }
            v71 = ((char *)((void *)v45)) + ((uint64_t)(v70 - 1) << 3);
            *(uint32_u *)v71 = v42;
            *(float_u *)(((char *)(v71)) + 4) = v43;
            v72 = v44->f0x4_32;
            if (v72 < 2) goto continue_141982b14;
            v73 = (struct s_1419829d0_35 *)v44->f0x8_64;
            v74 = *(uint64_u *)(((char *)((void *)v73)) + ((uint64_t)v72 << 3) - 8);
            v75 = v1 + 32;
            *(ptr_u *)v75 = v73;
            v76 = v1 + 24;
            *(uint64_u *)v76 = (uint64_t)v72 - 2;
            v77 = (uint64_t)v72 - 1;
            for (;;) {
                v78 = *(uint64_u *)v76 >> 1;
                v79 = v78 << 3;
                if (!(as_f32((uint32_t)(v74 >> 32)) > *(float_u *)(*(uint64_u *)v75 + v79 + 4))) break;
                v80 = ((struct s_1408f3960_2 *)(*(ptr_u *)v75));
                v81 = *(uint64_u *)v76;
                *(uint64_u *)(((char *)((void *)v80)) + (v77 << 3)) = *(uint64_u *)(((char *)((void *)v80)) + v79);
                *(uint64_u *)v76 = v78 - 1;
                if (v81 <= 1) {
                    v77 = 0;
                    break;
                }
                v77 = v78;
            }
            *(uint64_u *)(*(uint64_u *)v75 + (v77 << 3)) = v74;
        continue_141982b14:
            v82 = v41 + ((uint32_t)0xffffffff << ((uint8_t)v40 & 0x1f));
            v40 = ctz32(v82);
            v41 = v82;
        } while (v41 != 0);
    continue_141982b66:
        v83 = v14 + 1;
        v11 = ((char *)(v11)) + *(uint64_u *)v13;
        v12 = (uint32_t)v12 + 8;
        v14 = v83;
    } while (v14 != v6 >> 3);
    return;
}

void sub_141982d60(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v8, v18, v25, v33;
    void *v2, *v3, *v4, *v12, *v23, *v28, *v29, *v32, *v34;
    int64_t v6, v7, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    uint32_t v9, v15, v16, v27, v30;
    float v13, v24, v31;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_144825630(((struct s_140095400_0 *)(local_50)), a1, a2, a4);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141982d60(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141982d60(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 128) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 3;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint32_u *)(((char *)(a1)) + (v7 << 2) - 4);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)(a1)) + (v11 << 3);
                    if (*(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + 4) << 2)) > *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + 8) << 2))) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v11 << 2)) = *(uint32_u *)(((char *)(a1)) + (v10 << 2));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 4) == 0 && v10 == v6) {
                *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v10 = v5;
            }
            if (v10 >= v7) {
                v13 = *(float_u *)(((char *)(a4)) + ((uint64_t)v9 << 2));
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = *(uint32_u *)(((char *)(a1)) + (v14 << 2));
                    if (!(v13 > *(float_u *)(((char *)(a4)) + ((uint64_t)v15 << 2)))) break;
                    *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = v15;
                    if (v14 < v7) {
                        v10 = v14;
                        goto continue_b32;
                    }
                    v10 = v14;
                }
            }
        continue_b32:
            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 4;
            v16 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 2;
            v19 = v18 - 1;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = ((char *)(a1)) + (v22 << 3);
                    if (*(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)(((char *)(v23)) + 4) << 2)) > *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)(((char *)(v23)) + 8) << 2))) {
                        v21 = (v22 << 1) + 1;
                    } else {
                        v21 = (v22 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v22 << 2)) = *(uint32_u *)(((char *)(a1)) + (v21 << 2));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                *(uint32_u *)(((char *)(a1)) + (v20 << 2)) = *(uint32_u *)(((char *)(a1)) + (v18 << 2) - 4);
                v21 = v19;
            }
            if (v21 < 1) goto continue_b53;
            v24 = *(float_u *)(((char *)(a4)) + ((uint64_t)v16 << 2));
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = *(uint32_u *)(((char *)(a1)) + (v26 << 2));
                if (!(v24 > *(float_u *)(((char *)(a4)) + ((uint64_t)v27 << 2)))) break;
                *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b53:
            *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = v16;
        } while (v17 > 4);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v28 = ((char *)(a1)) + 4;
    if (v28 == a2) {
        return;
    }
    v29 = a1;
    for (;;) {
        v30 = *(uint32_u *)(((char *)(v29)) + 4);
        v31 = *(float_u *)(((char *)(a4)) + ((uint64_t)v30 << 2));
        if (*(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)a1 << 2)) > v31) {
            sub_14503ae80(a1, v28, ((char *)(v29)) + 8);
            v32 = a1;
        } else {
            v33 = *(uint32_u *)(((char *)(v28)) - 4);
            if (!(*(float_u *)(((char *)(a4)) + (v33 << 2)) > v31)) {
                v32 = v28;
                goto continue_b6;
            }
            v32 = v28;
            for (;;) {
                *(uint32_u *)v32 = v33;
                v33 = *(uint32_u *)(((char *)(v32)) - 8);
                v32 = ((char *)(v32)) - 4;
                if (!(*(float_u *)(((char *)(a4)) + (v33 << 2)) > v31)) break;
            }
        }
    continue_b6:
        v34 = ((char *)(v28)) + 4;
        *(uint32_u *)v32 = v30;
        if (v34 == a2) {
            return;
        }
        v29 = v28;
        v28 = v34;
    }
}
