#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b91cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401a5af0.h"
#include "unsorted/1401c0190.h"
#include "unsorted/140229980.h"
#include "unsorted/1402ee070.h"
#include "unsorted/141100490.h"
#include "unsorted/143885160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f8c2c0.h"
#include "unsorted/1450a7260.h"
#include "unsorted/1450a7300.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/14515da00.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1453ab2d0.h"
#include "unsorted/1453fb7b0.h"
#include "unsorted/1455c1890.h"
#include "unsorted/145647140.h"

uint64_t sub_144b91cf0(void *a1, struct s_144b91cf0_1 *a2, uint8_t a3)
{
    struct s_144b91cf0_32 *v1;
    uint8_t v2, v5, v7;
    void *v3, *v4;
    uint64_t v6, v8;

    v1 = (struct s_144b91cf0_32 *)sub_14515da00(a2->f0x30_8, a2->f0x9c_32);
    v2 = v1 == NULL;
    if ((((void *)v1 == a2) | v2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = a1 + 184;
    v4 = a1 + 232;
    if (a3 == 0) {
        for (;;) {
            sub_1453ab2d0(v1, 0, v3);
            sub_1453ab2d0(v1, 0, v4);
            v5 = v1->f0x30_8;
            if (v5 != 2) {
                v6 = (__clobbered_rcx & 0xffffffffffffff00) | v5;
            } else {
                sub_144b929f0(a1, v1, 0);
                v6 = (__clobbered_rcx & 0xffffffffffffff00) | v1->f0x30_8;
            }
            v1 = (struct s_144b91cf0_32 *)sub_14515da00(v6, v1->f0x9c_32);
            if (v1 == NULL || (void *)v1 == a2) {
                return (uint64_t)v1;
            }
        }
    }
    do {
        sub_1453ab2d0(v1, 0, v3);
        sub_1453ab2d0(v1, 0, v4);
        sub_1453ab2d0(v1, 1, a1 + 280);
        v7 = v1->f0x30_8;
        if (v7 != 2) {
            v8 = (__clobbered_rcx & 0xffffffffffffff00) | v7;
        } else {
            sub_144b929f0(a1, v1, 1);
            v8 = (__clobbered_rcx & 0xffffffffffffff00) | v1->f0x30_8;
        }
        v1 = (struct s_144b91cf0_32 *)sub_14515da00(v8, v1->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    } while ((void *)v1 != a2);
    return (uint64_t)v1;
}

void sub_144b91e00(struct s_144b91e00_0 *a1, struct s_144b91e00_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v80, v122;
    struct s_144b91e00_1 *v2;
    uint32_t v3, v7, v10, v11, v25, v59, v63, v66, v67, v69, v74, v79, v82, v83, v86, v87, v89, v106,
        v107, v111, v115, v116, v118, v119, v121, v143, v144, v148, v149, v151, v152, v154, v155;
    struct s_1453fb7b0_0 *v4;
    struct s_144b91e00_32 *v5;
    struct s_144b91e00_33 *v6;
    uint64_t v8, v13, v18, v19, v20, v21, v24, v26, v58, v61, v64, v70, v72, v76, v77, v84, v88, v109,
        v112, v113, v142, v145, v156;
    struct s_144b91e00_34 *v9;
    void *v12, *v60, *v62, *v68, *v71, *v73, *v75, *v85, *v108, *v110, *v117, *v123, *v139, *v140, *v141,
        *v153;
    struct s_144b91e00_35 *v14;
    uint16_t v15, v16, v17, v23;
    struct s_1450a7300_1 *v22;
    struct s_144b91e00_37 *v27;
    struct s_144b91e00_38 *v28;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138;
    struct s_144b91e00_39 *v57;
    struct s_144b91e00_41 *v65;
    struct s_144b91e00_42 *v78;
    struct s_144b91e00_43 *v81;
    struct s_144b91e00_44 *v114;
    struct s_144b91e00_40 *v120;
    struct s_1453ab2d0_0 *v146;
    struct s_144b91e00_45 *v147;
    struct s_144b91e00_46 *v150;
    uint8_t local_168[32];
    uint8_t local_138[32];
    uint8_t local_118[80];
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a2->f0x30_8;
    if (v1 == 2) {
        v2 = a2;
    } else {
        if (v1 != 3) {
            a1->f0x18c_32 = 0;
            return;
        }
        v3 = a2->f0x9c_32;
        v4 = (struct s_1453fb7b0_0 *)sub_144dd7540(v3);
        if (v4 != NULL) {
            v2 = (struct s_144b91e00_1 *)sub_1453fb7b0(v4);
            if (v2 != NULL) goto L_b13;
        }
        v5 = (struct s_144b91e00_32 *)sub_144da10f0(v3);
        if (v5 == NULL) {
            a1->f0x18c_32 = 0;
            return;
        }
        v6 = (struct s_144b91e00_33 *)sub_144f3ea40(v5->f0x650_64, 2);
        if (v6 == NULL) {
            a1->f0x18c_32 = 0;
            return;
        }
        v7 = v6->f0x140_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            a1->f0x18c_32 = 0;
            return;
        }
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            a1->f0x18c_32 = 0;
            return;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
            a1->f0x18c_32 = 0;
            return;
        }
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) {
            a1->f0x18c_32 = 0;
            return;
        }
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) {
            a1->f0x18c_32 = 0;
            return;
        }
        v2 = v12 + (uint32_t)v8 * v9->f0x8_32;
        if (v2->f0x30_8 != 2) {
            a1->f0x18c_32 = 0;
            return;
        }
    }
L_b13:
    if (v2->f0x38_64 == 0) {
        a1->f0x18c_32 = 0;
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v13);
    v14 = *(ptr_u *)&g_14abbf348;
    v15 = v14->f0x10_16;
    *(uint64_u *)&local_118[40] = v13;
    v16 = v14->f0x14_16;
    v17 = v15 + 1;
    if (v15 == 0xffff) {
        v18 = (uint64_t)local_168;
        v19 = 0;
    } else {
        __chkstk();
        v18 = (uint64_t)local_168 - ((uint32_t)(((uint64_t)v17 << 1) + 15) & 0xfffffff0);
        v19 = v18;
    }
    if (v16 == 0) {
        *(uint16_u *)(v18 - 16) = 0;
        v20 = 0;
        v21 = v18 - 48;
    } else {
        __chkstk();
        v20 = v18 - ((uint32_t)(((uint64_t)v16 << 2) + 15) & 0xfffffff0);
        *(uint16_u *)(v20 - 16) = v16;
        v21 = v20 - 48;
    }
    sub_14527dee0(local_168, v19, v17, v20, __unset(stack_28));
    v22 = (struct s_1450a7300_1 *)v2->f0x38_64;
    *(uint8_t *)(v21 + 32) = 0;
    sub_1450a7260(local_168, v22, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if (*(uint32_u *)&local_168[20] == 0) {
        *(uint64_u *)&local_118[64] = 0;
    } else {
        v23 = *(uint32_u *)&local_168[20];
        *(uint64_u *)&local_118[72] = 0;
        if (v23 == 0) {
            *(uint64_u *)&local_118[64] = 0;
        } else {
            *(uint64_u *)&local_118[64] = 0;
            *(uint64_u *)&local_118[48] = 0;
            *(ptr_u *)&local_118[32] = a2;
            v24 = 0;
            do {
                v25 = *(uint32_u *)(*(uint64_u *)&local_168[24] + (v24 << 2));
                v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
                if (*(uint16_u *)(v26 + 8) != (uint16_t)(v25 >> 16)) {
                    v27 = NULL;
                    v28 = NULL;
                } else {
                    v27 = *(ptr_u *)v26;
                    v28 = (struct s_144b91e00_38 *)sub_144f8c2c0(v27);
                    if (v28 == NULL) {
                        if (v27 == NULL) {
                            v28 = NULL;
                        } else if ((v27->f0x154_8 & 1) == 0) {
                            v28 = NULL;
                        } else {
                            v28 = (struct s_144b91e00_38 *)v27->f0x48_64;
                        }
                    }
                }
                class_1462e6510__vf70((struct class_1462e6510 *)v2, local_138);
                v29 = *(uint128_t *)((void *)v2 + 64);
                v30 = *(uint128_t *)((void *)v2 + 112);
                v31 = *(uint128_t *)&local_138[16];
                v32 = *(uint128_t *)((void *)v2 + 80);
                v33 = *(uint128_t *)((void *)v2 + 96);
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v35 = *(uint128_t *)local_138;
                v36 = v_fmul32x4(v_fadd32x4(v31, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v37 = v_fmul32x4(v_fsub32x4(v31, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v38 = (uint32_t)v36;
                v39 = (uint32_t)v37;
                v40 = v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v30))));
                v41 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v42 = v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                *(uint128_t *)local_138 = v_fsub32x4(v40, v42);
                *(uint128_t *)&local_138[16] = v_fadd32x4(v40, v42);
                VCALL(v28, 70)(v28, local_118, v41, v37);
                v43 = *(uint128_t *)local_118;
                v44 = *(uint128_t *)((void *)v28 + 112);
                v45 = *(uint128_t *)&local_118[16];
                v46 = *(uint128_t *)((void *)v28 + 64);
                v47 = *(uint128_t *)((void *)v28 + 80);
                v48 = *(uint128_t *)((void *)v28 + 96);
                v49 = v_fsub32x4(v45, v43);
                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v51 = v_fmul32x4(v_fadd32x4(v45, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v52 = (uint32_t)v51;
                v53 = v_fmuladd32x4(v48, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v44))));
                v54 = v_fmul32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v55 = (uint32_t)v54;
                v56 = v_fmuladd32x4(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                *(uint128_t *)local_118 = v_fsub32x4(v53, v56);
                *(uint128_t *)&local_118[16] = v_fadd32x4(v53, v56);
                v57 = (struct s_144b91e00_39 *)sub_1450da530(v2->f0x9c_32);
                if (v57 == NULL) {
                    v58 = 0;
                } else {
                    v58 = sub_1455c1890(v57->f0x74_32, v57->f0x78_64, v27->f0x10_32);
                }
                if ((void *)v28 == a2 || (v28->f0x30_8 & 0xfe) == 2) goto continue_b55;
                if ((~(uint8_t)v58 & (as_f32((uint32_t)v49) * as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2)) > *(float_u *)(a1->f0x0_64 + 52))) != 0) goto continue_b55;
                v59 = a1->f0x18c_32;
                if (v59 != 0) {
                    v60 = (void *)a1->f0x190_64;
                    v61 = 0;
                    do {
                        v62 = v60 + (v61 << 3);
                        v63 = *(uint32_u *)v62;
                        v64 = (uint64_t)v63 & 0x1ffff;
                        if (v64 == 0x1ffff) goto continue_b45;
                        v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3));
                        if (v65 == NULL) goto continue_b45;
                        v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                        if (((v66 >> 17) & 0x3ff) != v63 >> 22 || (v67 = v65->f0x30_32, (v66 & v67) != v67)) goto continue_b45;
                        v68 = (void *)v65->f0x0_64;
                        if (v68 == NULL || (uint64_t)v68 + (uint32_t)v64 * v65->f0x8_32 != (uint64_t)v28) goto continue_b45;
                        *(uint32_u *)(v62 + 4) = *(uint64_u *)&local_118[40];
                        a2 = *(ptr_u *)&local_118[32];
                        goto continue_b55;
                    continue_b45:
                        v61 = v61 + 1;
                    } while (v59 != v61);
                }
                v69 = *(uint64_u *)&local_118[72];
                v70 = v69;
                if (v69 != *(uint32_u *)&local_118[48]) {
                    v71 = *(ptr_u *)&local_118[64];
                } else {
                    *(uint64_u *)&local_118[56] = v70;
                    v72 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                    *(uint64_u *)&local_118[48] = v72;
                    v71 = (void *)sub_144d9c140(8, v72 << 3);
                    v69 = *(uint64_u *)&local_118[72];
                    v73 = *(ptr_u *)&local_118[64];
                    if (v69 != 0) {
                        memcpy(v71, v73, *(uint64_u *)&local_118[56] << 3);
                        v69 = *(uint64_u *)&local_118[72];
                    }
                    if (v73 != NULL) {
                        sub_144d9c130(v73);
                        v69 = *(uint64_u *)&local_118[72];
                    }
                    v70 = *(uint64_u *)&local_118[56];
                }
                *(ptr_u *)(v71 + (v70 << 3)) = v28;
                *(ptr_u *)&local_118[64] = v71;
                *(uint64_u *)&local_118[72] = v69 + 1;
                a2 = *(ptr_u *)&local_118[32];
            continue_b55:
                v24 = v24 + 1;
            } while (v24 < (uint16_t)*(uint32_u *)&local_168[20]);
            v74 = *(uint64_u *)&local_118[72];
            if (v74 != 0) {
                v75 = *(ptr_u *)&local_118[64];
                v76 = *(uint64_u *)&local_118[40] << 32;
                *(uint64_u *)&local_118[72] = v76;
                v77 = 0;
                do {
                    v78 = *(ptr_u *)(v75 + v77);
                    if (v78 == NULL) {
                        v79 = 0x1ffff;
                    } else {
                        v80 = v78->f0x30_8;
                        v81 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v80 << 3));
                        v82 = (uint32_t)(((uint64_t)v78 - v81->f0x0_64) / v81->f0x8_32) & 0x1ffff;
                        v79 = (((uint32_t)v80 & 0x1f) << 17) | v82 | ((*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) << 5) & 0xffc00000);
                    }
                    v83 = a1->f0x18c_32;
                    if (v83 != a1->f0x188_32) {
                        v84 = v83;
                        v85 = (void *)a1->f0x190_64;
                    } else {
                        v86 = (v83 < 2 ? 1 : v83 >> 1) + v83;
                        v85 = (void *)sub_144d9c140(4, (uint64_t)v86 << 3);
                        v87 = a1->f0x18c_32;
                        if (v87 != 0) {
                            memcpy(v85, a1->f0x190_64, (uint64_t)v87 << 3);
                        }
                        v88 = a1->f0x190_64;
                        if (v88 != 0) {
                            sub_144d9c130(v88);
                        }
                        a1->f0x190_64 = (uint64_t)v85;
                        a1->f0x188_32 = v86;
                        v84 = a1->f0x18c_32;
                        v76 = *(uint64_u *)&local_118[72];
                        v75 = *(ptr_u *)&local_118[64];
                    }
                    v77 = v77 + 8;
                    a1->f0x18c_32 = v84 + 1;
                    *(uint64_u *)(v85 + ((uint64_t)(uint32_t)v84 << 3)) = v79 | v76;
                } while ((uint64_t)v74 << 3 != v77);
            }
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v2, local_138);
    v89 = a1->f0x18c_32;
    if (v89 != 0) {
        v90 = *(uint128_t *)local_138;
        v91 = *(uint128_t *)((void *)v2 + 112);
        v92 = *(uint128_t *)((void *)v2 + 64);
        v93 = *(uint128_t *)((void *)v2 + 80);
        v94 = *(uint128_t *)((void *)v2 + 96);
        v95 = *(uint32_u *)(a1->f0x0_64 + 48);
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        *(ptr_u *)&local_118[72] = (void *)a1 + 184;
        *(ptr_u *)&local_118[48] = (void *)a1 + 232;
        *(ptr_u *)&local_118[56] = (void *)a1 + 280;
        v97 = v_fsub32x4(v90, v96);
        v98 = v_fadd32x4(v96, *(uint128_u *)&local_138[16]);
        v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v100 = v_fmul32x4(v_fadd32x4(v98, v97), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v101 = v_fmul32x4(v_fsub32x4(v98, v97), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v102 = (uint32_t)v100;
        v103 = v_fmuladd32x4(v94, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v92, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v99, v99, 1, 3), 0x4200000042000000, v91))));
        v104 = (uint32_t)v101;
        v105 = v_fmuladd32x4(v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v106 = 0;
        v107 = v89;
        do {
            v108 = (void *)a1->f0x190_64;
            v109 = (uint64_t)v106 << 3;
            v110 = v108 + v109;
            v111 = *(uint32_u *)v110;
            v112 = (uint64_t)v111 & 0x1ffff;
            if (v112 != 0x1ffff) {
                v113 = (v111 >> 17) & 0x1f;
                v114 = *(ptr_u *)(g_14abbe7c0 + (v113 << 3));
                if (v114 != NULL) {
                    v115 = *(uint32_u *)(v114->f0x28_64 + (v112 << 2));
                    if (((v115 >> 17) & 0x3ff) == v111 >> 22 && (v116 = v114->f0x30_32, (v115 & v116) == v116)) {
                        v117 = (void *)v114->f0x0_64;
                        if (v117 != NULL) {
                            v118 = *(uint64_u *)&local_118[40];
                            v119 = *(uint32_u *)(v110 + 4);
                            v120 = (struct s_144b91e00_40 *)a1->f0x0_64;
                            if (v118 - v119 <= v120->f0x2c_32) {
                                v121 = v111;
                                v122 = v118 == v119;
                            } else {
                                v123 = v117 + (uint32_t)v112 * v114->f0x8_32;
                                VCALL(v123, 70)(v123, local_118, v120, v114);
                                v124 = *(uint128_t *)(v123 + 64);
                                v125 = *(uint128_t *)(v123 + 112);
                                v126 = *(uint128_t *)&local_118[16];
                                v127 = *(uint128_t *)(v123 + 80);
                                v128 = *(uint128_t *)(v123 + 96);
                                v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v130 = *(uint128_t *)local_118;
                                v131 = v_fmul32x4(v_fadd32x4(v126, v130), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v132 = v_fmul32x4(v_fsub32x4(v126, v130), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v133 = (uint32_t)v131;
                                v134 = (uint32_t)v132;
                                v135 = v_fmuladd32x4(v128, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v127, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmuladd32x4(v124, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v129, v129, 1, 3), 0x4200000042000000, v125))));
                                v136 = v_fmuladd32x4(v128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                v137 = v_fsub32x4(v135, v136);
                                v138 = v_fadd32x4(v135, v136);
                                *(uint128_t *)local_118 = v137;
                                *(uint128_t *)&local_118[16] = v138;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v137, v_fadd32x4(v103, v105)) & v_fcmp_ole32x4(v_fsub32x4(v103, v105), v138)) & 7) != 0) {
                                    v139 = (void *)a1->f0x190_64;
                                    v140 = v139 + v109;
                                    v141 = v140 + 8;
                                    memmove(v140, v141, v139 + ((uint64_t)a1->f0x18c_32 << 3) - (uint64_t)v141);
                                    a1->f0x18c_32 = a1->f0x18c_32 - 1;
                                    v106 = v106 - 1;
                                    goto continue_b83;
                                }
                                v142 = a1->f0x190_64 + v109;
                                *(uint32_u *)(v142 + 4) = *(uint64_u *)&local_118[40];
                                v143 = *(uint32_u *)v142;
                                v144 = v143 & 0x1ffff;
                                if (v144 == 0x1ffff) {
                                    v122 = 1;
                                    v145 = 0x1ffff;
                                    v121 = v143;
                                    v146 = NULL;
                                    goto L_b91;
                                }
                                v113 = (v143 >> 17) & 0x1f;
                                v112 = v144;
                                v121 = v143;
                                v122 = 1;
                            }
                            v147 = *(ptr_u *)(g_14abbe7c0 + (v113 << 3));
                            if (v147 == NULL) {
                                v145 = (uint32_t)v112;
                                v146 = NULL;
                            } else {
                                v145 = (uint32_t)v112;
                                v148 = v147->f0x30_32;
                                v149 = *(uint32_u *)(v147->f0x28_64 + (v145 << 2));
                                v146 = (struct s_1453ab2d0_0 *)((((v121 >> 22) ^ ((v149 >> 17) & 0x3ff)) | ((v149 & v148) ^ v148)) != 0 ? 0 : v147->f0x8_32 * (uint32_t)v112 + v147->f0x0_64);
                            }
                        L_b91:
                            sub_1453ab2d0(v146, 1, *(uint64_u *)&local_118[72]);
                            sub_1453ab2d0(v146, 1, *(uint64_u *)&local_118[48]);
                            if (v122 == 0) goto continue_b83;
                            v150 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v121 >> 17) & 0x1f) << 3));
                            v151 = v150->f0x30_32;
                            v152 = *(uint32_u *)(v150->f0x28_64 + ((uint64_t)(uint32_t)v145 << 2));
                            sub_1453ab2d0((((v121 >> 22) ^ ((v152 >> 17) & 0x3ff)) | ((v152 & v151) ^ v151)) != 0 ? 0 : (uint32_t)v145 * v150->f0x8_32 + v150->f0x0_64, 1, *(uint64_u *)&local_118[56]);
                            goto continue_b83;
                        }
                    }
                }
            }
            v153 = v110 + 8;
            memmove(v110, v153, v108 + ((uint64_t)v107 << 3) - (uint64_t)v153);
            a1->f0x18c_32 = a1->f0x18c_32 - 1;
            v106 = v106 - 1;
        continue_b83:
            v154 = a1->f0x18c_32;
            v155 = v106 + 1;
            v106 = v155;
            v107 = v154;
        } while (v106 < v107);
    }
    v156 = *(uint64_u *)&local_118[64];
    if (v156 != 0) {
        sub_144d9c130(v156);
    }
    sub_14527df60(local_168);
    return;
}

void sub_144b929f0(void *a1, struct s_144b929f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v7, v9;
    void *v2, *v3;
    struct s_1453ab2d0_0 *v5;
    struct s_1453ab2d0_0 *v8;

    v1 = (uint32_t)sub_1438851d0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = a1 + 184;
    v3 = a1 + 232;
    if (a3 == 0) {
        v4 = 0;
        for (;;) {
            v5 = (struct s_1453ab2d0_0 *)sub_1401c0190(a2->f0x9c_32, v4);
            if (v5 != NULL) {
                sub_1453ab2d0(v5, 0, v2);
                sub_1453ab2d0(v5, 0, v3);
            }
            v6 = v4 + 1;
            if (v1 == v6) {
                return;
            }
            v4 = v6;
        }
    }
    v7 = 0;
    do {
        v8 = (struct s_1453ab2d0_0 *)sub_1401c0190(a2->f0x9c_32, v7);
        if (v8 != NULL) {
            sub_1453ab2d0(v8, 0, v2);
            sub_1453ab2d0(v8, 0, v3);
            sub_1453ab2d0(v8, 1, a1 + 280);
        }
        v9 = v7 + 1;
        v7 = v9;
    } while (v1 != v7);
    return;
}
