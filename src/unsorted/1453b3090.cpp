#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b3090.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/14390b4a0.h"
#include "unsorted/1450a76f0.h"
#include "unsorted/145162950.h"
#include "unsorted/145647140.h"

uint128_t class_14667b360::vf20(void *a2, void *a3)
{
    struct class_14667b360 *self = this;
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
    uint128_t v1, v5, v6, v7, v8, v9, v12, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31,
        v32, v38, v51, v52, v55, v69, v70, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86,
        v87, v88, v89, v90, v91;
    uint16_t v2, v71;
    uint64_t v3, v4, v13, v15, v16, v30, v33, v34, v36, v37, v40, v41, v42, v43, v44, v46, v47, v49, v53,
        v54, v62, v64, v66, v67, v68, v73, v84;
    void *v10, *v11, *v14, *v17, *v18;
    int64_t v35, v45, v57, v58, v59, v60, v61, v63, v65;
    float v39, v50, v56;
    uint32_t v48;
    struct class_14667baa0 *v72;
    uint8_t local_138[32];
    uint8_t local_118[48];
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
    v1 = *(uint128_t *)a2;
    v2 = self->f0x9a_16;
    *(ptr_u *)&local_138[16] = a2;
    *(ptr_u *)&local_118[40] = self;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_select32x4(v_fcmp_olt32x4(0, v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1), u128(0x3f80000000000000, 0x3f800000));
        __chkstk();
        v4 = (uint64_t)local_138 - ((uint32_t)v2 << 5);
        v10 = (void *)self->f0x88_64;
        v11 = (void *)self->f0x78_64;
        v12 = (uint32_t)v9;
        v13 = ((uint64_t)*(uint8_t *)&g_149e4ed28 - 1) | 0xfffffeefffffff6f;
        v14 = (void *)self->f0x70_64;
        v15 = 0;
        v16 = 0;
        v3 = 0;
        do {
            if (v10 != NULL && (*(uint64_u *)(((char *)(v10)) + v15) & v13) == 0) goto continue_b6;
            v17 = *(ptr_u *)(((char *)(v14)) + (v16 << 3));
            if (v17 != NULL) {
                v18 = ((char *)(v11)) + (v15 << 2);
                v19 = *(uint128_t *)(((char *)(v18)) + 16);
                v20 = *(uint128_t *)v18;
                v21 = *(uint128_t *)(((char *)(v18)) + 32);
                v22 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
                v23 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
                v24 = *(uint128_t *)(((char *)(v17)) + 32);
                v25 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
                v26 = v_fmul32x4(v_fadd32x4(v24, *(uint128_u *)(((char *)(v17)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v27 = v_fmuladd32x4(v_fsub32x4(v24, v26), v_fcmp_une32x4(v25, 0) & ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v26);
                v28 = (uint32_t)v27;
                v29 = v_fmuladd32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)(v18)) + 48));
                v30 = v4 + ((uint64_t)(uint32_t)v3 << 5);
                *(uint128_t *)v30 = v25;
                v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v21, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v29)), v1), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                *(uint32_u *)(v30 + 16) = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                *(uint16_u *)(v30 + 20) = v16;
                v3 = (uint32_t)v3 + 1;
            }
        continue_b6:
            v16 = v16 + 1;
            v15 = v15 + 16;
        } while (v2 != v16);
        *(ptr_u *)&local_138[24] = a3;
        if ((uint32_t)v3 >= 2) {
            v33 = (uint64_t)(uint32_t)v3 - 1;
            v34 = v33 >> 1;
            v35 = (uint32_t)v3 >> 1;
            for (;;) {
                v36 = v35 - 1;
                v37 = v4 + (v36 << 5);
                v38 = *(uint128_t *)v37;
                v39 = *(float_u *)(v37 + 16);
                v40 = *(uint64_u *)(v37 + 20);
                *(uint32_u *)&local_118[8] = *(uint32_u *)(v37 + 28);
                *(uint64_u *)local_118 = v40;
                if (v35 > (int64_t)v34) {
                    v41 = v36;
                } else {
                    v42 = v36;
                    do {
                        v43 = v42 << 1;
                        v41 = v43 + 1;
                        v44 = v43 + 2;
                        if (!(*(float_u *)(v4 + (v41 << 5) + 16) > *(float_u *)(v4 + (v44 << 5) + 16))) {
                            v41 = v44;
                        }
                        *(v256_u *)(v4 + (v42 << 5)) = *(v256_u *)(v4 + (v41 << 5));
                        v42 = v41;
                    } while (v42 < v34);
                }
                if (((uint8_t)v3 & 1) == 0 && v41 == v34) {
                    *(v256_u *)((v34 << 5) + v4) = *(v256_u *)((v33 << 5) + v4);
                    v41 = v33;
                }
                if ((int64_t)v41 >= v35) {
                    for (;;) {
                        v45 = (int64_t)(v41 - 1) >> 1;
                        v46 = v4 + (v45 << 5);
                        if (!(v39 > *(float_u *)(v46 + 16))) break;
                        *(v256_u *)(v4 + (v41 << 5)) = *(v256_u *)v46;
                        if (v45 < v35) goto continue_b21;
                        v41 = v45;
                    }
                }
                v45 = v41;
            continue_b21:
                v47 = *(uint64_u *)local_118;
                v48 = *(uint32_u *)&local_118[8];
                v49 = v4 + (v45 << 5);
                *(uint128_t *)v49 = v38;
                *(float_u *)(v49 + 16) = v39;
                *(uint64_u *)(v49 + 20) = v47;
                *(uint32_u *)(v49 + 28) = v48;
                if (v35 > 1) {
                    v35 = v36;
                } else {
                    break;
                }
            }
        }
        self = ((struct class_14667b360 *)(*(ptr_u *)&local_118[40]));
        a3 = *(ptr_u *)&local_138[24];
    }
    v50 = self->f0x2c_f32;
    v51 = u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20);
    v52 = 0;
    for (;;) {
        if ((uint32_t)v3 != 1) {
            if ((uint32_t)v3 == 0) break;
            v53 = v4 + ((uint64_t)(uint32_t)v3 << 5);
            v54 = v53 - 32;
            v55 = *(uint128_t *)v54;
            v56 = *(float_u *)(v53 - 16);
            v57 = v54 - v4;
            *(uint32_u *)&local_118[8] = *(uint32_u *)(v53 - 4);
            v58 = (v57 >> 5) - 1;
            v59 = v58 >> 1;
            *(uint64_u *)local_118 = *(uint64_u *)(v53 - 12);
            *(v256_u *)v54 = *(v256_u *)v4;
            if (v59 < 1) {
                v60 = 0;
            } else {
                v61 = 0;
                do {
                    v62 = v61 << 1;
                    v60 = v62 + 1;
                    v63 = v62 + 2;
                    if (!(*(float_u *)(v4 + (v60 << 5) + 16) > *(float_u *)(v4 + (v63 << 5) + 16))) {
                        v60 = v63;
                    }
                    *(v256_u *)(v4 + (v61 << 5)) = *(v256_u *)(v4 + (v60 << 5));
                    v61 = v60;
                } while (v61 < v59);
            }
            if (((uint8_t)v57 & 0x20) != 0) {
                self = ((struct class_14667b360 *)(*(ptr_u *)&local_118[40]));
            } else {
                self = ((struct class_14667b360 *)(*(ptr_u *)&local_118[40]));
                if (v60 == v59) {
                    *(v256_u *)(v4 + (v59 << 5)) = *(v256_u *)(v4 + (v58 << 5));
                    v60 = v58;
                }
            }
            if (v60 >= 1) {
                for (;;) {
                    v64 = v60 - 1;
                    v65 = v64 >> 1;
                    v66 = v4 + (v65 << 5);
                    if (!(v56 > *(float_u *)(v66 + 16))) break;
                    *(v256_u *)(v4 + (v60 << 5)) = *(v256_u *)v66;
                    if (v64 <= 1) {
                        v60 = 0;
                        break;
                    }
                    v60 = v65;
                }
            }
            v67 = v4 + (v60 << 5);
            *(uint128_t *)v67 = v55;
            *(float_u *)(v67 + 16) = v56;
            *(uint64_u *)(v67 + 20) = *(uint64_u *)local_118;
            *(uint32_u *)(v67 + 28) = *(uint32_u *)&local_118[8];
        }
        v3 = (uint32_t)v3 - 1;
        v68 = v4 + (v3 << 5);
        v69 = *(uint32_u *)(v68 + 16);
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        v70 = *(uint128_t *)v68;
        v71 = *(uint16_u *)(v68 + 20);
        v72 = ((struct class_14667baa0 *)(*(ptr_u *)(self->f0x70_64 + ((uint64_t)v71 << 3))));
        *(uint128_t *)local_138 = v70;
        v73 = (uint64_t)v72->vt->vf20__purecall;
        if (v73 == (uint64_t)class_14667c1b0__vf20) {
            v74 = v_fmul32x4(v70, v70);
            v75 = v72->f0x2c_32;
            v76 = *(uint128_t *)(((char *)((void *)v72)) + 64);
            v77 = (uint32_t)v74;
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 2, 2, 6, 6));
            v79 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v72)) + 32), v_fadd32x4(v76, v_shuffle32x4(v75, v75, 0, 0, 0, 0)));
            v80 = (uint32_t)v79;
            *(uint128_t *)local_118 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v78) & v_fmul32x4(v70, rsqrtps(v78)), v_shuffle32x4(v80, v80, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v70, 0), v79 ^ u128(0x8000000080000000, 0x8000000080000000), v79), 0, 5, 2, 3), v76);
            *(uint128_t *)&local_118[16] = 0;
        } else if (v73 == (uint64_t)class_14667b090__vf20) {
            v81 = v72->f0x2c_32;
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = v_fcmp_olt32x4(0, v70);
            *(uint128_t *)local_118 = v_select32x4(v83, v_fsub32x4(*(uint128_t *)(((char *)((void *)v72)) + 32), v82), v_fadd32x4(v82, *(uint128_u *)(((char *)((void *)v72)) + 48)));
            *(uint128_t *)&local_118[16] = v83;
        } else {
            if (v73 == (uint64_t)class_14667baa0__vf20) {
                class_14667baa0__vf20(v72, local_138, local_118);
            } else {
                ((fn_t)v73)(v72, local_138, local_118);
                v1 = *(uint128_t *)*(uint64_u *)&local_138[16];
            }
            self = ((struct class_14667b360 *)(*(ptr_u *)&local_118[40]));
        }
        v84 = self->f0x78_64 + ((uint32_t)v71 << 6);
        v85 = (uint128_t)as_u32(v72->f0x2c_f32 - v50);
        v86 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v70, *(uint128_u *)local_118);
        v87 = (uint32_t)v86;
        v88 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), *(uint128_u *)(v84 + 32), v_fmuladd32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), *(uint128_u *)(v84 + 16), v_fmuladd32x4(*(uint128_t *)v84, v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)(v84 + 48))));
        v89 = v_shuffle32x4(v_fmul32x4(v88, v1), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v51, v91) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v51 = v91;
            v52 = v88;
        }
    }
    *(uint128_t *)a3 = v52;
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return 0;
}

uint128_t class_14667baa0__vf20(struct class_14667baa0 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)self)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)self)) + 128);
    v4 = *(uint128_t *)(((char *)((void *)self)) + 144);
    v5 = *(uint128_t *)(((char *)((void *)self)) + 160);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fcmp_olt32x4(v10, v11);
    v13 = v_fmax_x86_32x4(v11, v10);
    v14 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fcmp_olt32x4(v13, v16);
    v18 = v_fmax_x86_32x4(v16, v13);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fcmp_olt32x4(v18, v21);
    v23 = v_fmax_x86_32x4(v21, v18);
    v24 = *(uint128_t *)(((char *)((void *)self)) + 176);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v1), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fcmp_olt32x4(v23, v27);
    v29 = v_fmax_x86_32x4(v27, v23);
    v30 = *(uint128_t *)(((char *)((void *)self)) + 192);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v1), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fcmp_olt32x4(v29, v33);
    v35 = v_fmax_x86_32x4(v33, v29);
    v36 = *(uint128_t *)(((char *)((void *)self)) + 208);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v1), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fcmp_olt32x4(v35, v39);
    v41 = *(uint128_t *)(((char *)((void *)self)) + 224);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v1), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fcmp_olt32x4(v_fmax_x86_32x4(v39, v35), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    *(uint128_t *)a3 = v_select32x4(v44, v41, v_select32x4(v40, v36, v_select32x4(v34, v30, v_select32x4(v28, v24, v_select32x4(v22, v5, v_select32x4(v17, v4, v_select32x4(v12, v3, v2)))))));
    v45 = v_select32x4(v44, u128(0x700000007, 0x700000007), v_select32x4(v40, u128(0x600000006, 0x600000006), v_select32x4(v34, u128(0x500000005, 0x500000005), v_select32x4(v28, u128(0x400000004, 0x400000004), v_select32x4(v22, u128(0x300000003, 0x300000003), v_select32x4(v17, u128(0x200000002, 0x200000002), v12 & u128(0x100000001, 0x100000001)))))));
    *(uint128_t *)(((char *)(a3)) + 16) = v45;
    return v45;
}
