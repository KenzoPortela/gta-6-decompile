#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3d860.h"
#include "unsorted/140007d30.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140038190.h"
#include "unsorted/140054850.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/141a5a3e0.h"
#include "unsorted/141b9a8e0.h"
#include "unsorted/141b9b270.h"
#include "unsorted/141b9b280.h"
#include "unsorted/141d65350.h"
#include "unsorted/141d653b0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144fcb040.h"
#include "unsorted/14554fad0.h"
#include "unsorted/145647140.h"
#include "unsorted/14588f7e0.h"
#include "unsorted/14588f860.h"
#include "unsorted/14588f8f0.h"

void sub_145b3d860(struct s_145b3d860_0 *a1, struct s_145b3d860_1 *a2, uint64_t a3, struct s_145b3d860_3 *a4)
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
    int16_t v1;
    uint32_t v2, v5, v7, v10, v20, v21, v22, v29, v30, v39, v42, v48, v51, v111, v115;
    uint64_t v3, v4, v6, v8, v11, v14, v15, v16, v18, v24, v25, v27, v28, v31, v34, v35, v36, v40, v41,
        v43, v46, v54, v55, v58, v59, v75, v114;
    void *v9, *v12, *v33, *v38, *v44, *v47, *v49, *v50, *v52, *v56, *v57, *v73, *v108, *v112, *v113, *v116;
    int32_t v13, v19, v23, v26, v32, v45, v64, v67, v74;
    struct s_145b3d860_32 *v17;
    struct s_145b3d860_35 *v37;
    struct s_145b3d860_37 *v53;
    uint128_t v60, v61, v62, v63, v65, v66, v68, v69, v70, v71, v72, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v109, v110;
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
    v1 = a4->f0x34_16;
    *(uint64_u *)&local_168[72] = a3;
    *(ptr_u *)&local_168[104] = a4;
    a1->f0x8_32 = v1;
    v2 = a2->f0x1d4_32;
    if (a1->f0x10_32 < v2) {
        sub_140054850((void *)a1 + 16, v2);
    }
    if (a1->f0x20_32 < (uint32_t)v1) {
        sub_14588f860((void *)a1 + 32, (uint32_t)v1);
    }
    if (a1->f0x30_32 < (uint32_t)v1) {
        sub_141b9b280((void *)a1 + 48, (uint32_t)v1);
    }
    *(ptr_u *)&local_168[112] = (void *)a1 + 32;
    if (a1->f0x40_32 < (uint32_t)v1) {
        sub_140054850((void *)a1 + 64, (uint32_t)v1);
    }
    *(ptr_u *)&local_168[88] = (void *)a1 + 64;
    *(ptr_u *)&local_168[120] = (void *)a1 + 48;
    if (a1->f0x50_32 < (uint32_t)v1) {
        sub_140c10e10((void *)a1 + 80, (uint32_t)v1);
    }
    *(ptr_u *)&local_168[80] = (void *)a1 + 16;
    if (a1->f0x60_32 < (uint32_t)v1) {
        sub_14588f8f0((void *)a1 + 96, (uint32_t)v1);
    }
    v3 = (int64_t)v1 << 2;
    __chkstk();
    v4 = (uint64_t)local_168 - ((v3 + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_168[96] = v4;
    memset(v4, 0, v3);
    if (v1 >= 1) {
        v5 = v1;
        do {
            v6 = sub_14554fad0(*(uint64_u *)&local_168[112]);
            *(uint64_u *)v6 = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v6 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v6 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v6 + 16) + 8) = 0xff7fffffff7fffff;
            v7 = a1->f0x34_32;
            if (v7 == a1->f0x30_32) {
                sub_141b9b280(*(uint64_u *)&local_168[120], (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = a1->f0x34_32;
            } else {
                v8 = v7;
            }
            v9 = (void *)a1->f0x38_64;
            a1->f0x34_32 = v8 + 1;
            *(uint16_u *)(v9 + ((uint64_t)(uint32_t)v8 << 1)) = 0xffff;
            v10 = a1->f0x44_32;
            if (v10 == a1->f0x40_32) {
                sub_140054850(*(uint64_u *)&local_168[88], (v10 < 2 ? 1 : v10 >> 1) + v10);
                v11 = a1->f0x44_32;
            } else {
                v11 = v10;
            }
            v12 = (void *)a1->f0x48_64;
            a1->f0x44_32 = v11 + 1;
            *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = 0;
            *(uint32_u *)sub_141d653b0((void *)a1 + 80) = 0;
            sub_141d65350((void *)a1 + 96);
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v13 = a2->f0x14_32;
    __chkstk();
    v14 = v4 - ((uint64_t)(((int64_t)v13 << 3) + 15) & 0xfffffffffffffff0);
    if (v13 >= 1) {
        v15 = 0;
        do {
            v16 = v15 << 3;
            v17 = *(ptr_u *)((void *)a2 + v16 + 24);
            v18 = v14 + v16;
            *(uint32_u *)v18 = v17->f0x6c_16;
            sub_140019da0(*(uint32_u *)(v17->f0x28_64 + 44), local_168);
            *(uint32_u *)(v18 + 4) = *(uint32_u *)local_168;
            v15 = v15 + 1;
        } while ((uint32_t)v13 != v15);
    }
    *(uint64_u *)&local_168[120] = (uint32_t)v13;
    v19 = a2->f0x1d4_32;
    *(uint64_u *)&local_168[112] = v14;
    if (v19 >= 1) {
        v20 = 0;
        do {
            v21 = *(uint32_u *)(sub_144da1090(a2, v20, local_168) + 28);
            if ((uint8_t)sub_1400746e0(a2, v21, local_168) == 0) {
                if (*(int32_u *)&local_168[120] < 1) {
                    v22 = v21;
                } else {
                    v23 = v20;
                    v24 = 0;
                    for (;;) {
                        v25 = v24 << 3;
                        v26 = *(uint32_u *)(*(uint64_u *)&local_168[112] + v25);
                        if (v23 < v26) break;
                        v24 = v24 + 1;
                        if (*(uint64_u *)&local_168[120] == v24) {
                            v22 = v21;
                            goto L_b56;
                        }
                        v23 = v23 - v26;
                    }
                    v22 = *(uint32_u *)(*(uint64_u *)&local_168[112] + v25 + 4);
                }
            L_b56:
                v27 = sub_1400746e0(a2, v22, local_168);
                if ((uint8_t)v27 != 0) {
                    v28 = sub_140038190(*(uint64_u *)&local_168[72], v22);
                } else {
                    v28 = (v27 & 0xffffffffffff0000) | 0xffff;
                }
            } else {
                v29 = v21;
                v28 = sub_140038190(*(uint64_u *)&local_168[72], v29);
            }
            v30 = a1->f0x14_32;
            if (v30 == a1->f0x10_32) {
                sub_140054850(*(uint64_u *)&local_168[80], (v30 > 1 ? v30 >> 1 : 1) + v30);
                v28 = (uint32_t)v28;
                v31 = a1->f0x14_32;
            } else {
                v31 = v30;
            }
            v32 = (int16_t)v28;
            v33 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v31 + 1;
            *(uint32_u *)(v33 + ((uint64_t)(uint32_t)v31 << 2)) = ~(v32 >> 31) & v32;
            if ((uint16_t)v28 == 0xffff) goto continue_b28;
            v34 = (int16_t)v28;
            v35 = *(uint64_u *)&local_168[96] + (v34 << 2);
            *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
            v36 = a1->f0x38_64 + ((uint64_t)(uint32_t)v32 << 1);
            if (*(uint16_u *)v36 == 0xffff) {
                v37 = *(ptr_u *)&local_168[104];
                v38 = (void *)v37->f0x20_64;
                *(uint16_u *)v36 = v28;
                v39 = *(uint32_u *)(v38 + v34 * 112 + 8);
                v40 = (uint64_t)(uint32_t)v32 << 2;
                *(uint32_u *)(a1->f0x58_64 + v40) = v39;
                v41 = sub_141b9b270(*(uint64_u *)(v37->f0x18_64 + 24), v39);
                *(uint32_u *)(a1->f0x48_64 + v40) = v41;
            }
        continue_b28:
            v42 = v20 + 1;
            v20 = v42;
        } while (v20 != (uint32_t)v19);
    }
    if (a1->f0x14_32 != 0) {
        v43 = 0;
        do {
            v44 = (void *)a1->f0x68_64;
            v45 = *(uint32_u *)(a1->f0x18_64 + (v43 << 2));
            v46 = (uint64_t)(uint32_t)v45 << 4;
            v47 = v44 + v46;
            if (*(uint32_u *)v47 != 0) goto continue_b34;
            v48 = *(uint32_u *)(*(uint64_u *)&local_168[96] + ((int64_t)v45 << 2));
            if (v48 != 0) {
                sub_140054850(v47, v48);
                v44 = (void *)a1->f0x68_64;
            }
        continue_b34:
            v49 = v44 + v46;
            v50 = v49 + 4;
            v51 = *(uint32_u *)v50;
            v52 = *(ptr_u *)(v49 + 8);
            *(uint32_u *)v50 = v51 + 1;
            *(uint32_u *)(v52 + ((uint64_t)v51 << 2)) = v43;
            v43 = v43 + 1;
        } while (v43 < a1->f0x14_32);
    }
    v53 = *(ptr_u *)&local_168[104];
    if (v53->f0x36_16 != 0) {
        v54 = 0;
        v55 = 0;
        do {
            v56 = (void *)(v53->f0x28_64 + v54);
            v57 = *(ptr_u *)(v56 + 48);
            v58 = (uint32_t)*(int16_u *)(v56 + 72);
            v59 = (v58 << 5) + a1->f0x28_64;
            sub_144fcb040(v56, local_168, v53);
            v60 = *(uint128_t *)&local_168[16];
            v61 = *(uint128_t *)local_168;
            v62 = *(uint128_t *)&local_168[32];
            v63 = *(uint32_u *)&local_168[56];
            v64 = *(uint32_u *)(a1->f0x48_64 + (v58 << 2));
            v65 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
            v66 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
            v67 = a2->f0x1d0_32;
            v68 = *(uint32_u *)&local_168[48];
            v69 = *(uint32_u *)&local_168[52];
            v70 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v65, v66, 2, 6, 3, 7), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v66, 0, 4, 1, 5), v_shuffle32x4(v68, v68, 0, 0, 0, 0)))));
            v71 = v_fsub32x4(*(uint128_t *)(v57 + 48), v70);
            v72 = v_fsub32x4(*(uint128_t *)(v57 + 32), v70);
            if (v64 >= v67) {
                v73 = (void *)a2 + 416;
                v74 = v64 - v67;
            } else {
                v73 = (void *)(a2->f0x18_64 + 48);
                v74 = v64;
            }
            v53 = *(ptr_u *)&local_168[104];
            v55 = v55 + 1;
            v75 = *(uint64_u *)v73 + ((int64_t)v74 << 6);
            v76 = *(uint128_t *)(v75 + 16);
            v77 = *(uint128_t *)v75;
            v78 = *(uint128_t *)(v75 + 32);
            v79 = v_shuffle32x4(v77, v78, 0, 4, 1, 5);
            v80 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
            v81 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
            v82 = v_shuffle32x4(v79, v80, 2, 6, 3, 7);
            v83 = v_fmul32x4(v_fadd32x4(v72, v71), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v84 = (uint32_t)v83;
            v85 = v_fmul32x4(v_fsub32x4(v72, v71), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v86 = (uint32_t)v85;
            v87 = *(uint32_u *)(v75 + 48);
            v88 = *(uint32_u *)(v75 + 52);
            v89 = *(uint32_u *)(v75 + 56);
            v90 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v77, v78, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v91 = v_fmuladd32x4(v90, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v82, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v81, v_shuffle32x4(v87, v87, 0, 0, 0, 0)))));
            v92 = v_fmuladd32x4(v62, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v61)));
            v93 = v_shuffle32x4(v77, 0, 0, 1, 2, 7);
            v94 = v_shuffle32x4(v76, 0, 0, 1, 2, 7);
            v95 = v_fmuladd32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v96 = (uint32_t)v91;
            v97 = v_shuffle32x4(v78, 0, 0, 1, 2, 7);
            v98 = v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v94, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v93))));
            v99 = (uint32_t)v98;
            v100 = v_fmuladd32x4(v90, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v82, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v81))));
            v101 = v_fsub32x4(v_fadd32x4(v92, v95), v100);
            v102 = v_fsub32x4(v92, v_fadd32x4(v95, v100));
            v103 = v_fmul32x4(v_fadd32x4(v101, v102), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v104 = v_fmul32x4(v_fsub32x4(v101, v102), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v105 = (uint32_t)v103;
            v106 = (uint32_t)v104;
            v107 = v_fmuladd32x4(v97, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v93)));
            v108 = (void *)(v59 + 16);
            v109 = v_fmuladd32x4(v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v110 = v_fmax_x86_32x4(*(uint128_t *)v108, v_fadd32x4(v107, v109));
            *(uint128_t *)v59 = v_fmin_x86_32x4(*(uint128_t *)v59, v_fsub32x4(v107, v109));
            *(uint128_t *)v108 = v110;
            v54 = v54 + 80;
        } while (v55 < v53->f0x36_16);
    }
    v111 = a1->f0x34_32;
    if (v111 == 0) {
        sub_14588f7e0(a1); return;
    }
    v112 = (void *)a1->f0x38_64;
    v113 = (void *)a1->f0x48_64;
    v114 = 0;
    v115 = v111;
    do {
        v116 = v112 + (v114 << 1);
        if (*(uint16_u *)v116 == 0xffff) {
            *(uint16_u *)v116 = 0;
            *(uint32_u *)(v113 + (v114 << 2)) = 0;
            v115 = a1->f0x34_32;
        }
        v114 = v114 + 1;
    } while (v114 < v115);
    sub_14588f7e0(a1); return;
}
