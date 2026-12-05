#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9a8e0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140038190.h"
#include "unsorted/140054850.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/141b9b270.h"
#include "unsorted/141b9b280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"
#include "unsorted/144fcb040.h"
#include "unsorted/145647140.h"
#include "unsorted/14588f7e0.h"
#include "unsorted/14588f860.h"
#include "unsorted/14588f8f0.h"

void sub_141b9a8e0(struct s_141b9a8e0_0 *a1, struct s_141b9a8e0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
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
    uint8_t v1, v75;
    uint32_t v2, v5, v6, v10, v13, v16, v19, v20, v22, v32, v33, v34, v39, v42, v45, v51, v54, v61, v63,
        v69, v128, v132;
    uint64_t v3, v4, v7, v11, v14, v17, v21, v23, v26, v27, v28, v30, v36, v37, v41, v43, v46, v47, v48,
        v50, v52, v53, v56, v59, v66, v71, v72, v76, v92, v131;
    void *v8, *v9, *v12, *v15, *v18, *v24, *v44, *v57, *v60, *v62, *v64, *v65, *v67, *v68, *v70, *v73,
        *v74, *v90, *v125, *v129, *v130, *v133;
    int32_t v25, v31, v35, v38, v58, v81, v84, v91;
    struct s_141b9a8e0_32 *v29;
    int16_t v40;
    struct s_141b9a8e0_35 *v49;
    struct s_141b9a8e0_37 *v55;
    uint128_t v77, v78, v79, v80, v82, v83, v85, v86, v87, v88, v89, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v126, v127;
    uint8_t local_168[128];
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
    *(ptr_u *)&local_168[120] = a4;
    *(uint64_u *)&local_168[64] = a3;
    v1 = a6;
    *(uint64_u *)&local_168[80] = a5;
    a1->f0x8_32 = v1;
    v2 = a2->f0x1d4_32;
    if (a1->f0x10_32 < v2) {
        sub_140054850((void *)a1 + 16, v2);
    }
    if (a1->f0x20_32 < v1) {
        sub_14588f860((void *)a1 + 32, v1);
    }
    if (a1->f0x30_32 < v1) {
        sub_141b9b280((void *)a1 + 48, v1);
    }
    *(ptr_u *)&local_168[112] = (void *)a1 + 64;
    if (a1->f0x40_32 < v1) {
        sub_140054850(*(uint64_u *)&local_168[112], v1);
    }
    if (a1->f0x50_32 < v1) {
        sub_140c10e10((void *)a1 + 80, v1);
    }
    *(ptr_u *)&local_168[72] = (void *)a1 + 48;
    *(ptr_u *)&local_168[96] = (void *)a1 + 32;
    if (a1->f0x60_32 < v1) {
        sub_14588f8f0((void *)a1 + 96, v1);
    }
    *(ptr_u *)&local_168[104] = (void *)a1 + 96;
    v3 = (uint64_t)v1 << 2;
    __chkstk();
    v4 = (uint64_t)local_168 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    *(uint64_u *)&local_168[88] = v4;
    memset(v4, 0, v3);
    v5 = v1;
    do {
        v6 = a1->f0x24_32;
        if (v6 == a1->f0x20_32) {
            sub_14588f860(*(uint64_u *)&local_168[96], (v6 > 1 ? v6 >> 1 : 1) + v6);
            v7 = a1->f0x24_32;
        } else {
            v7 = v6;
        }
        v8 = (void *)a1->f0x28_64;
        a1->f0x24_32 = v7 + 1;
        v9 = v8 + ((uint64_t)(uint32_t)v7 << 5);
        *(uint64_u *)v9 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v9 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v9 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(v9 + 24) = 0xff7fffffff7fffff;
        v10 = a1->f0x34_32;
        if (v10 == a1->f0x30_32) {
            sub_141b9b280(*(uint64_u *)&local_168[72], (v10 > 1 ? v10 >> 1 : 1) + v10);
            v11 = a1->f0x34_32;
        } else {
            v11 = v10;
        }
        v12 = (void *)a1->f0x38_64;
        a1->f0x34_32 = v11 + 1;
        *(uint16_u *)(v12 + ((uint64_t)(uint32_t)v11 << 1)) = 0xffff;
        v13 = a1->f0x44_32;
        if (v13 == a1->f0x40_32) {
            sub_140054850(*(uint64_u *)&local_168[112], (v13 > 1 ? v13 >> 1 : 1) + v13);
            v14 = a1->f0x44_32;
        } else {
            v14 = v13;
        }
        v15 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v14 + 1;
        *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = 0;
        v16 = a1->f0x54_32;
        if (v16 != a1->f0x50_32) {
            v17 = v16;
            v18 = (void *)a1->f0x58_64;
        } else {
            v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
            v20 = a1->f0x54_32;
            if (v20 != 0) {
                memcpy(v18, a1->f0x58_64, (uint64_t)v20 << 2);
            }
            v21 = a1->f0x58_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a1->f0x58_64 = (uint64_t)v18;
            a1->f0x50_32 = v19;
            v17 = a1->f0x54_32;
        }
        a1->f0x54_32 = v17 + 1;
        *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = 0;
        v22 = a1->f0x64_32;
        if (v22 == a1->f0x60_32) {
            sub_14588f8f0(*(uint64_u *)&local_168[104], (v22 < 2 ? 1 : v22 >> 1) + v22);
            v23 = a1->f0x64_32;
        } else {
            v23 = v22;
        }
        v24 = (void *)a1->f0x68_64;
        a1->f0x64_32 = v23 + 1;
        if (v24 != NULL) {
            *(uint128_u *)(v24 + ((uint64_t)(uint32_t)v23 << 4)) = 0;
        }
        v5 = v5 - 1;
    } while (v5 != 0);
    v25 = a2->f0x14_32;
    *(ptr_u *)&local_168[96] = (void *)a1 + 16;
    __chkstk();
    v26 = v4 - ((uint64_t)(((int64_t)v25 << 3) + 15) & 0xfffffffffffffff0);
    if (v25 >= 1) {
        v27 = 0;
        do {
            v28 = v27 << 3;
            v29 = *(ptr_u *)((void *)a2 + v28 + 24);
            v30 = v26 + v28;
            *(uint32_u *)v30 = v29->f0x6c_16;
            sub_140019da0(*(uint32_u *)(v29->f0x28_64 + 44), local_168);
            *(uint32_u *)(v30 + 4) = *(uint32_u *)local_168;
            v27 = v27 + 1;
        } while ((uint32_t)v25 != v27);
    }
    *(uint64_u *)&local_168[104] = (uint32_t)v25;
    *(uint64_u *)&local_168[112] = v26;
    v31 = a2->f0x1d4_32;
    if (v31 >= 1) {
        v32 = 0;
        do {
            v33 = *(uint32_u *)(sub_144da1090(a2, v32, local_168) + 28);
            if ((uint8_t)sub_1400746e0(a2, v33, local_168) == 0) {
                if (*(int32_u *)&local_168[104] < 1) {
                    v34 = v33;
                } else {
                    v35 = v32;
                    v36 = 0;
                    for (;;) {
                        v37 = v36 << 3;
                        v38 = *(uint32_u *)(*(uint64_u *)&local_168[112] + v37);
                        if (v35 < v38) break;
                        v36 = v36 + 1;
                        if (*(uint64_u *)&local_168[104] == v36) {
                            v34 = v33;
                            goto L_b73;
                        }
                        v35 = v35 - v38;
                    }
                    v34 = *(uint32_u *)(*(uint64_u *)&local_168[112] + v37 + 4);
                }
            L_b73:
                if ((uint8_t)sub_1400746e0(a2, v34, local_168) == 0) {
                    v39 = 0xffffffff;
                    v40 = 0xffff;
                    goto L_b35;
                }
            } else {
                v34 = v33;
            }
            v41 = sub_140038190(*(uint64_u *)&local_168[64], v34);
            if ((uint16_t)v41 == 0xffff) {
                v39 = 0xffffffff;
                v40 = 0xffff;
            } else {
                v39 = *(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_168[80] + (uint32_t)(int16_t)v41);
                v40 = v41;
            }
        L_b35:
            v42 = a1->f0x14_32;
            if (v42 == a1->f0x10_32) {
                sub_140054850(*(uint64_u *)&local_168[96], (v42 > 1 ? v42 >> 1 : 1) + v42);
                v43 = a1->f0x14_32;
            } else {
                v43 = v42;
            }
            v44 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v43 + 1;
            v45 = ~((int32_t)v39 >> 31) & v39;
            *(uint32_u *)(v44 + ((uint64_t)(uint32_t)v43 << 2)) = v45;
            v46 = *(uint64_u *)&local_168[88] + ((uint64_t)v45 << 2);
            *(uint32_u *)v46 = *(uint32_u *)v46 + 1;
            if ((int32_t)v39 < 0) goto continue_141b9acb6;
            v47 = v39;
            v48 = a1->f0x38_64 + (v47 << 1);
            if (*(int16_u *)v48 < 0) {
                v49 = *(ptr_u *)&local_168[120];
                *(uint16_u *)v48 = v40;
                v50 = v49->f0x20_64 + (int64_t)v40 * 112;
                v51 = *(uint32_u *)(v50 + 8);
                v52 = v47 << 2;
                *(uint32_u *)(a1->f0x58_64 + v52) = *(uint16_u *)(v50 + 22) == 0xffff ? 0 : v51;
                v53 = sub_141b9b270(*(uint64_u *)(v49->f0x18_64 + 24), v51);
                *(uint32_u *)(a1->f0x48_64 + v52) = v53;
            }
        continue_141b9acb6:
            v54 = v32 + 1;
            v32 = v54;
        } while (v32 != (uint32_t)v31);
    }
    v55 = *(ptr_u *)&local_168[120];
    if (a1->f0x14_32 != 0) {
        v56 = 0;
        do {
            v57 = (void *)a1->f0x68_64;
            v58 = *(uint32_u *)(a1->f0x18_64 + (v56 << 2));
            v59 = (uint64_t)(uint32_t)v58 << 4;
            v60 = v57 + v59;
            if (*(uint32_u *)v60 != 0) goto continue_b44;
            v61 = *(uint32_u *)(*(uint64_u *)&local_168[88] + ((int64_t)v58 << 2));
            if (v61 == 0) {
                v55 = *(ptr_u *)&local_168[120];
            } else {
                v62 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                v63 = *(uint32_u *)(v60 + 4);
                if (v63 != 0) {
                    v64 = *(ptr_u *)(v60 + 8);
                    if (v63 != 1) {
                        memcpy(v62, v64, (uint64_t)v63 << 2);
                    } else {
                        *(uint32_u *)v62 = *(uint32_u *)v64;
                    }
                }
                v65 = v60 + 8;
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                    v55 = *(ptr_u *)&local_168[120];
                } else {
                    v55 = *(ptr_u *)&local_168[120];
                }
                *(ptr_u *)v65 = v62;
                *(uint32_u *)v60 = v61;
                v57 = (void *)a1->f0x68_64;
            }
        continue_b44:
            v67 = v57 + v59;
            v68 = v67 + 4;
            v69 = *(uint32_u *)v68;
            v70 = *(ptr_u *)(v67 + 8);
            *(uint32_u *)v68 = v69 + 1;
            *(uint32_u *)(v70 + ((uint64_t)v69 << 2)) = v56;
            v56 = v56 + 1;
        } while (v56 < a1->f0x14_32);
    }
    if (v55->f0x36_16 != 0) {
        v71 = 0;
        v72 = 0;
        do {
            v73 = (void *)(v55->f0x28_64 + v71);
            v74 = *(ptr_u *)(v73 + 48);
            v75 = *(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_168[80] + (uint32_t)*(int16_u *)(v73 + 72));
            v76 = ((uint32_t)v75 << 5) + a1->f0x28_64;
            sub_144fcb040(v73, local_168, v55);
            v77 = *(uint128_t *)&local_168[16];
            v78 = *(uint128_t *)local_168;
            v79 = *(uint128_t *)&local_168[32];
            v80 = *(uint32_u *)&local_168[52];
            v81 = *(uint32_u *)(a1->f0x48_64 + ((uint64_t)v75 << 2));
            v82 = v_shuffle32x4(v78, v79, 0, 4, 1, 5);
            v83 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
            v84 = a2->f0x1d0_32;
            v85 = *(uint32_u *)&local_168[48];
            v86 = *(uint32_u *)&local_168[56];
            v87 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v78, v79, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v82, v83, 2, 6, 3, 7), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v82, v83, 0, 4, 1, 5)))));
            v88 = v_fsub32x4(*(uint128_t *)(v74 + 48), v87);
            v89 = v_fsub32x4(*(uint128_t *)(v74 + 32), v87);
            if (v81 >= v84) {
                v90 = (void *)a2 + 416;
                v91 = v81 - v84;
            } else {
                v90 = (void *)(a2->f0x18_64 + 48);
                v91 = v81;
            }
            v55 = *(ptr_u *)&local_168[120];
            v72 = v72 + 1;
            v92 = *(uint64_u *)v90 + ((int64_t)v91 << 6);
            v93 = *(uint128_t *)(v92 + 16);
            v94 = *(uint128_t *)v92;
            v95 = *(uint128_t *)(v92 + 32);
            v96 = v_shuffle32x4(v94, v95, 0, 4, 1, 5);
            v97 = v_shuffle32x4(v93, 0, 0, 4, 1, 5);
            v98 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
            v99 = v_shuffle32x4(v96, v97, 2, 6, 3, 7);
            v100 = v_fmul32x4(v_fadd32x4(v89, v88), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v101 = v_fmul32x4(v_fsub32x4(v89, v88), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v102 = (uint32_t)v100;
            v103 = (uint32_t)v101;
            v104 = *(uint32_u *)(v92 + 48);
            v105 = *(uint32_u *)(v92 + 52);
            v106 = *(uint32_u *)(v92 + 56);
            v107 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v94, v95, 2, 6, 3, 7), v_shuffle32x4(v93, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v108 = v_fmuladd32x4(v107, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v99, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v98, v_shuffle32x4(v104, v104, 0, 0, 0, 0)))));
            v109 = v_fmuladd32x4(v79, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v78)));
            v110 = v_shuffle32x4(v94, 0, 0, 1, 2, 7);
            v111 = v_shuffle32x4(v93, 0, 0, 1, 2, 7);
            v112 = v_fmuladd32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v113 = (uint32_t)v108;
            v114 = v_shuffle32x4(v95, 0, 0, 1, 2, 7);
            v115 = v_fmuladd32x4(v_fneg32x4(v114), v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v111, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v110))));
            v116 = (uint32_t)v115;
            v117 = v_fmuladd32x4(v107, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v99, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v98, v_shuffle32x4(v116, v116, 0, 0, 0, 0)))));
            v118 = v_fsub32x4(v_fadd32x4(v109, v112), v117);
            v119 = v_fsub32x4(v109, v_fadd32x4(v112, v117));
            v120 = v_fmul32x4(v_fadd32x4(v118, v119), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v121 = v_fmul32x4(v_fsub32x4(v118, v119), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v122 = (uint32_t)v120;
            v123 = (uint32_t)v121;
            v124 = v_fmuladd32x4(v114, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v110)));
            v125 = (void *)(v76 + 16);
            v126 = v_fmuladd32x4(v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v111 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v110 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v127 = v_fmax_x86_32x4(*(uint128_t *)v125, v_fadd32x4(v124, v126));
            *(uint128_t *)v76 = v_fmin_x86_32x4(*(uint128_t *)v76, v_fsub32x4(v124, v126));
            *(uint128_t *)v125 = v127;
            v71 = v71 + 80;
        } while (v72 < v55->f0x36_16);
    }
    v128 = a1->f0x34_32;
    if (v128 == 0) {
        sub_14588f7e0(a1); return;
    }
    v129 = (void *)a1->f0x38_64;
    v130 = (void *)a1->f0x48_64;
    v131 = 0;
    v132 = v128;
    do {
        v133 = v129 + (v131 << 1);
        if (*(uint16_u *)v133 == 0xffff) {
            *(uint16_u *)v133 = 0;
            *(uint32_u *)(v130 + (v131 << 2)) = 0;
            v132 = a1->f0x34_32;
        }
        v131 = v131 + 1;
    } while (v131 < v132);
    sub_14588f7e0(a1); return;
}
