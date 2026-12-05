#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535ac20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140118100.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140575e70.h"
#include "unsorted/14066d030.h"
#include "unsorted/14066d650.h"
#include "unsorted/14066d670.h"
#include "unsorted/14066e450.h"
#include "unsorted/1406e2eb0.h"
#include "unsorted/140989c90.h"
#include "unsorted/1410bf320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc5850.h"
#include "unsorted/1452707a0.h"
#include "unsorted/145359e60.h"
#include "unsorted/14535b600.h"

void sub_14535ac20(struct class_14633e640 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144fc5850_0 *v1;
    uint32_t v2, v4, v7, v9, v10, v15, v18, v22, v27, v29, v32, v35, v36, v50, v52, v53, v54, v58, v66;
    uint64_t v3, v12, v14, v16, v17, v20, v23, v25, v26, v30, v31, v34, v40, v41, v42, v44, v48, v56,
        v62, v63, v68, v98;
    struct s_14535ac20_33 *v5;
    struct s_14535ac20_34 *v6;
    struct s_14535ac20_32 *v8;
    void *v11, *v19, *v21, *v28, *v33, *v37, *v43, *v55, *v60;
    uint16_t v13, v61;
    struct s_14535ac20_36 *v24;
    struct s_14535ac20_37 *v38;
    uint128_t v39, v64, v65, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v95, v96, v97, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120;
    struct s_14535ac20_38 *v45;
    uint8_t v46;
    struct s_14535ac20_42 *v47;
    struct s_14066d670_0 *v49;
    struct s_14535ac20_39 *v51;
    struct s_14535ac20_43 *v57;
    int64_t v59;
    v256_t v92;
    struct s_14535ac20_40 *v93;
    struct s_14535ac20_41 *v94;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a4[12];
    uint8_t local_198[96];
    uint128_t local_138;
    uint8_t local_128[64];

    local_1c0 = a2;
    v1 = *(ptr_u *)&g_14ab7ee48;
    local_1b8 = a3;
    if ((uint8_t)sub_144fc5850(v1, a1->f0x58_32) == 0) {
        return;
    }
    v2 = a1->f0x94_32;
    v3 = sub_14066d700(v2);
    v4 = a1->f0x58_32;
    *(uint64_u *)&local_1a4[4] = v3;
    local_1b0 = sub_14535a650(v4);
    if ((int8_t)a1->f0x144_8 > -1) {
        local_1c4 = 0;
        v5 = (struct s_14535ac20_33 *)local_1c0;
        v6 = (struct s_14535ac20_34 *)local_1b8;
    } else {
        v7 = v2 & 0x1ffff;
        local_1c4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if (v7 == 0x1ffff) {
            v5 = (struct s_14535ac20_33 *)local_1c0;
            v6 = (struct s_14535ac20_34 *)local_1b8;
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v5 = (struct s_14535ac20_33 *)local_1c0;
                v6 = (struct s_14535ac20_34 *)local_1b8;
            } else {
                v5 = (struct s_14535ac20_33 *)local_1c0;
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
                v6 = (struct s_14535ac20_34 *)local_1b8;
                if (((v9 >> 17) & 0x3ff) == v2 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v7 * v8->f0x8_32;
                            local_1c4 = (v12 & 0xffffffffffffff00) | (*(uint8_t *)(v11 + v12 + 52) & 1);
                        }
                    }
                }
            }
        }
    }
    v13 = *(uint16_u *)(local_1b0 + 24);
    v14 = v5->f0x8_64;
    v5->f0x4_32 = 0;
    if (v14 != 0) {
        sub_144d9c130(v14);
        v15 = v5->f0x4_32;
    } else {
        v15 = 0;
    }
    v5->f0x8_64 = 0;
    v5->f0x0_32 = 0;
    if (v15 < v13) {
        v16 = (uint32_t)v13 << 4;
        v17 = sub_144d9c140(8, v16);
        v18 = v5->f0x4_32;
        v19 = (void *)v5->f0x8_64;
        if (v18 != 0) {
            v20 = 0;
            do {
                v21 = (void *)(v17 + v20);
                if (v21 != NULL) {
                    *(uint128_u *)v21 = *(uint128_u *)(v19 + v20);
                }
                v20 = v20 + 16;
            } while ((uint64_t)v18 << 4 != v20);
            v5 = (struct s_14535ac20_33 *)local_1c0;
            v19 = (void *)v5->f0x8_64;
            v6 = (struct s_14535ac20_34 *)local_1b8;
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v5->f0x8_64 = v17;
        v5->f0x0_32 = v13;
        v22 = v5->f0x4_32;
        if (v22 != v13) {
            v23 = (uint64_t)v22 << 4;
            v24 = (struct s_14535ac20_36 *)(v17 + v23);
            v25 = v16 - v23;
            do {
                if (v24 != NULL) {
                    v24->f0x0_64 = 0;
                    v24->f0x8_32 = 0xffffffff;
                }
                v24 = (void *)v24 + 16;
                v25 = v25 - 16;
            } while (v25 != 0);
        }
    }
    v5->f0x4_32 = v13;
    v6->f0x4_32 = 0;
    v26 = v6->f0x8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
        v27 = v6->f0x4_32;
    } else {
        v27 = 0;
    }
    v6->f0x8_64 = 0;
    v6->f0x0_32 = 0;
    if (v27 < v13) {
        v28 = (void *)sub_144d9c140(16, (uint32_t)v13 << 6);
        v29 = v6->f0x4_32;
        if (v29 != 0) {
            memcpy(v28, v6->f0x8_64, (uint64_t)v29 << 6);
        }
        v30 = v6->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        v6->f0x8_64 = (uint64_t)v28;
        v6->f0x0_32 = v13;
    }
    v6->f0x4_32 = v13;
    v31 = a1->f0x48_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x48_64 = 0;
    a1->f0x54_32 = v13;
    v32 = (uint32_t)((uint64_t)v13 + 31) >> 5;
    a1->f0x50_32 = v32;
    if (v13 == 0) {
        v33 = NULL;
    } else {
        v34 = v32 << 2;
        v33 = (void *)sub_144f97130(v34);
        a1->f0x48_64 = (uint64_t)v33;
        if (v32 != 1) {
            memset(v33, 0, v34);
        } else {
            *(uint32_u *)v33 = 0;
        }
    }
    v35 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v13 * a1->f0x140_f32));
    if (v35 < v13) {
        for (;;) {
            v36 = v35 + 1;
            v37 = v33 + ((uint64_t)(v35 >> 5) << 2);
            *(uint32_u *)v37 = *(uint32_u *)v37 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
            if (v13 == v36) break;
            v35 = v36;
        }
    }
    v38 = (struct s_14535ac20_37 *)local_1b0;
    if (v38->f0x18_16 == 0) {
        return;
    }
    v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_198[80] = 0x8000000080000000;
    *(uint64_u *)&local_198[88] = 0x8000000080000000;
    *(uint128_t *)&local_198[64] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39);
    v40 = 0;
    v41 = 0;
    v42 = 0;
    do {
        v43 = (void *)(v38->f0x10_64 + v40);
        v44 = *(uint64_u *)(v43 + 32);
        *(uint32_u *)local_1a4 = 0x3fffff;
        v45 = (struct s_14535ac20_38 *)sub_1400bf810(v44, local_1a4, 0);
        if (v45 == NULL || (v41 < a1->f0x54_32 && (*(uint32_u *)(a1->f0x48_64 + (v41 >> 5 << 2)) >> ((uint32_t)v41 & 0x1f)) & 1)) goto continue_b34;
        v46 = a1->f0x146_8;
        if ((v46 & 4) != 0) {
            v47 = *(ptr_u *)&g_14ab7f650;
            v48 = sub_1410bf490(v47->f0x370_64, v47->f0x378_16, v45, 0);
            v38 = (struct s_14535ac20_37 *)local_1b0;
            if (v48 != 0) goto continue_b34;
        }
        if ((v46 & 2) == 0 || (v45->f0x99_8 & 7) != 4) {
            v49 = (struct s_14066d670_0 *)sub_144e8f430((void *)v45 + 16, *(uint32_u *)&g_14999e6cc);
            if (v49 == NULL) goto continue_b34;
            v50 = a1->f0x118_32;
            if (v50 != 0x1ffff) {
                v51 = *(ptr_u *)&g_1498d79a8;
                v52 = v50 & 0x1ffff;
                v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
                if ((v50 ^ v53) <= 0x1ffff && (v54 = v51->f0x30_32, (v53 & v54) == v54)) {
                    v55 = (void *)v51->f0x0_64;
                    if (v55 != NULL) {
                        v56 = v52 * v51->f0x8_32;
                        if ((a1->f0x145_8 & 4) != 0) {
                            v57 = *(ptr_u *)(v55 + v56 + 72);
                            if (v57 == NULL) {
                                v58 = 0xffffffff;
                                goto L_b45;
                            }
                            v59 = v57->f0x138_16;
                        } else {
                            v60 = v55 + v56;
                            v61 = *(uint16_u *)(v60 + 28);
                            if (v61 == 0xffff || *(uint16_u *)(v60 + 30) == 0xffff) {
                                v58 = 0xffffffff;
                                goto L_b45;
                            }
                            v59 = v61;
                        }
                        v62 = sub_14066d650(v59);
                        v58 = v62;
                        goto L_b45;
                    }
                }
            }
            if (*(uint64_u *)&local_1a4[4] == 0 || a1->f0x11c_32 == -1) {
                v58 = 0xffffffff;
            } else {
                v63 = sub_14066e450(*(uint64_u *)&local_1a4[4]);
                v58 = v63;
            }
        L_b45:
            sub_14535b600(a1, &local_138);
            v64 = local_138;
            v65 = *(uint128_t *)&local_198[64];
            v66 = a1->f0x130_32;
            v67 = v_fround_rtz32x4(v_fmul32x4(v65, v64));
            v68 = v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
            v69 = ((uint128_t)v68 << 64) | v68;
            v70 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v69, 0, 1, 2, 4);
            v71 = cosf(v66);
            v72 = sinf(v66);
            v73 = *(uint128_t *)&local_198[80];
            v74 = v73 ^ v72;
            v75 = v_shuffle32x4(v_shuffle32x4(v74, v71, 0, 4, -1, -1), v74, 0, 1, -1, 4);
            v76 = *(uint128_t *)((void *)a1 + 288);
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
            v82 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
            v83 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
            v84 = v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_fmul32x4(v82, v_shuffle32x4(v75, v75, 1, 2, 4, 7)));
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = rsqrtps(v87);
            v89 = v_shuffle32x4(v81, 0, 0, 1, 2, 7);
            v90 = v_fmul32x4(v84, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
            v91 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v83)), 0, 0, 1, 2, 7);
            sub_1452707a0(local_128, v43);
            v92 = *(v256_u *)local_128;
            v93 = (struct s_14535ac20_40 *)local_1b8;
            v94 = (struct s_14535ac20_41 *)local_1c0;
            *(v256_u *)&local_198[16] = *(v256_u *)&local_128[16];
            v95 = *(uint128_t *)&local_128[48];
            *(v256_u *)local_198 = v92;
            v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v97 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v96, v96, 1, 3), v95);
            *(uint128_t *)&local_198[48] = v97;
            v98 = v93->f0x8_64 + (v42 << 2);
            *(v256_u *)(v98 + 32) = *(v256_u *)&local_198[32];
            *(v256_u *)v98 = *(v256_u *)local_198;
            v99 = *(uint128_t *)local_198;
            v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = rsqrtps(v102);
            v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102);
            v105 = rcpps(v104);
            v106 = v_select32x4(v_fcmp_oeq32x4(v104, v73 ^ v104), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105));
            v107 = v_fmul32x4(v106, *(uint128_u *)&local_198[16]);
            v108 = v_fmul32x4(v106, v99);
            v109 = v_fmul32x4(v106, *(uint128_u *)&local_198[32]);
            v110 = (uint32_t)v108;
            v111 = (uint32_t)v107;
            v112 = (uint32_t)v109;
            v113 = (uint32_t)v97;
            *(uint128_t *)local_198 = v_fmuladd32x4(v89, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v90)));
            v114 = v_fmuladd32x4(v89, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v70)));
            v115 = v_shuffle32x4(v114, v69, 0, 1, 2, 4);
            v116 = v_fadd32x4(v104, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v117 = v_fround_rtz32x4(v_fmul32x4(v65, v115));
            *(uint128_t *)&local_198[16] = v_shuffle32x4(v_fmuladd32x4(v89, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v90))), v116, 0, 1, 2, 4);
            *(uint128_t *)&local_198[32] = v_shuffle32x4(v_fmuladd32x4(v89, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v90))), v116, 0, 1, 2, 6);
            v118 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
            v119 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v115), 4, 5, 2, 3), v_add16x8(v70, v_shuffle32x4(v118, v118, 0, 0, 0, 0)), 0, 1, 2, 7);
            v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v120, v120, 1, 3), v119);
            sub_14066d670(v49, v94->f0x8_64 + v42, v58, local_198, *(uint32_u *)(v43 + 112), (uint8_t)local_1c4);
            v38 = (struct s_14535ac20_37 *)local_1b0;
        }
    continue_b34:
        v41 = v41 + 1;
        v40 = v40 + 144;
        v42 = v42 + 16;
    } while (v41 < v38->f0x18_16);
    return;
}
