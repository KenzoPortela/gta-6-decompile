#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a01960.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14013ff80.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140423a80.h"
#include "unsorted/140423c20.h"
#include "unsorted/1408764b0.h"
#include "unsorted/140953f80.h"
#include "unsorted/1416553b0.h"
#include "unsorted/14171f5c0.h"
#include "unsorted/14184eec0.h"
#include "unsorted/141943da0.h"
#include "unsorted/141986d40.h"
#include "unsorted/141cd70e0.h"
#include "unsorted/1425c7eb0.h"
#include "unsorted/142608700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454868d0.h"

void sub_141a01960(struct s_141a01960_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t r15;
    uint8_t v1, v2, v5, v14, v17, v31, v65, v66, v67, v68, v71, v72, v73, v74, v76, v77, v85, v104, v109;
    bool v3;
    uint64_t v4, v7, v8, v10, v13, v22, v30, v33, v34, v49, v50, v52, v58, v59, v61, v80, v82, v84, v101,
        v102, v103, v108;
    struct s_141a01960_32 *v6, *v9, *v12, *v79;
    v256_t v11;
    uint16_t v15, v87, v94, v95, v98;
    struct s_141a01960_33 *v16;
    struct s_141a01960_34 *v18;
    uint32_t v19, v20, v23, v24, v25, v26, v27, v28, v29, v32, v36, v38, v39, v42, v43, v44, v45, v46,
        v48, v51, v53, v55, v57, v60, v69, v81, v86, v89, v90, v93, v96, v99, v106;
    struct s_141a01960_35 *v21;
    void *v35, *v40, *v47, *v54, *v56, *v62, *v64, *v70, *v75;
    uint128_t v37, v41;
    struct s_141a01960_36 *v63;
    int8_t v78;
    struct s_141a01960_37 *v83;
    int32_t v88, v91, v97, v100, v105, v107;
    int16_t v92;
    uint8_t local_88[16];
    uint8_t local_78[48];

    if (a1 == NULL) {
        return;
    }
    v1 = a7;
    v2 = a5;
    sub_140004b40(&g_147663cc0);
    v3 = a3 == 0;
    if (v3) {
        if (((a2 == -1) & (v2 ^ 1)) != 0) {
            v4 = (r15 & 0xffffffffffff0000) | 0xffff;
            v5 = 1;
            goto L_b9;
        }
    } else if (((a2 != 0) | v2) == 0) {
        v4 = (r15 & 0xffffffffffff0000) | 0xffff;
        v5 = 1;
        goto L_b9;
    }
    v6 = (struct s_141a01960_32 *)a1->f0x20_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x60_64;
    }
    v8 = sub_141986d40(v7);
    if ((uint8_t)sub_1401de5e0(a1, (uint8_t)v8) == 0) {
        v9 = (struct s_141a01960_32 *)a1->f0x20_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x60_64;
        }
        if ((uint32_t)sub_14171f5c0(v10) == 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v11 = *(v256_t *)&g_14615fc60;
        *(uint32_u *)&local_78[8] = 0;
        *(v256_u *)&local_78[16] = v11;
        v12 = (struct s_141a01960_32 *)a1->f0x20_64;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = v12->f0x60_64;
        }
        *(uint64_u *)local_78 = v13;
        sub_14260ddb0(local_88, v13, a4);
        v14 = a5;
        *(uint32_u *)&local_78[8] = *(uint32_u *)local_88;
        *(uint8_t *)&local_78[44] = ((a3 ^ 1) & (a2 != -1)) | v1;
        *(uint8_t *)&local_78[45] = v14;
        sub_14260e570(a1, local_78, 1, 0xffff, 0, 0);
        v15 = *(uint16_u *)&local_78[46];
        if ((v14 & (v15 == 0xffff)) != 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v4 = v15;
        v5 = 0;
    } else {
        v4 = (r15 & 0xffffffffffff0000) | 0xffff;
        v5 = 1;
    }
L_b9:
    v16 = (struct s_141a01960_33 *)sub_1454868d0(a1, 0);
    if (v16 != NULL) {
        v17 = a1->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        if (v19 == 0x1ffff) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v20 = (uint32_t)v17 & 0x1f;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
        if (v21 == NULL) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v22 = (uint64_t)v19 << 2;
        v23 = *(uint32_u *)(v21->f0x28_64 + v22);
        v24 = *(uint32_u *)(v18->f0x28_64 + v22) << 5;
        if (((v23 >> 17) & 0x3ff) != v24 >> 22 || (v25 = v21->f0x30_32, (v23 & v25) != v25) || v21->f0x0_64 == 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        *(uint64_u *)&local_88[8] = v4;
        v26 = (v20 << 17) | (v24 & 0xffc00000) | v19;
        v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v28 = (v27 >> 13) ^ v27;
        v29 = v28 * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        *(uint64_u *)local_88 = v30;
        if ((((v16->f0x6e_8 & 0x20) == 0) | v1) != 0) {
            v31 = v28;
        } else {
            if ((uint8_t)sub_142608730(v16) == 0) {
                sub_144d9dab0(&g_147663cc0);
                return;
            }
            v31 = __clobbered_rcx;
        }
        if ((a5 & v5) == 0) {
            if (v16->f0x6c_8 != 1) {
                v32 = *(uint32_u *)&g_147661238;
                if (v32 != 0) {
                    v33 = v30 * 0xff51afd7ed558ccd;
                    v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                    v35 = *(ptr_u *)&g_147661240;
                    v36 = (v34 >> 33) ^ v34;
                    v37 = (uint8_t)v36 & 0x7f;
                    v38 = v36 >> 7;
                    for (;;) {
                        v39 = v38 & (v32 - 1);
                        v40 = v35 + (uint64_t)v39 * 272;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = (uint16_t)v42;
                            for (;;) {
                                v44 = ctz32(v43);
                                if (*(uint64_u *)(v40 + 16 + (v44 << 4)) == v30) {
                                    if ((v44 | (v39 << 4)) != -1) goto L_b45;
                                    goto break_b42;
                                }
                                v45 = (v43 - 1) & v43;
                                if (v45 == 0) break;
                                v43 = v45;
                            }
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                        v38 = v39 + 1;
                    }
                }
            break_b42:
                sub_141cd70e0(local_78, local_88);
                v46 = *(uint32_u *)&local_78[12];
                if (*(uint8_t *)&local_78[16] != 0) {
                    v47 = *(ptr_u *)local_78;
                    v48 = v46 & 0xf;
                    v49 = v46 >> 4;
                    v50 = (v48 << 4) + (v49 * 272 + (uint64_t)v47);
                    *(uint64_u *)(v50 + 16) = v30;
                    *(uint16_u *)(v50 + 28) = 0;
                    *(uint32_u *)(v50 + 24) = 0xffffffff;
                    v51 = v48;
                    *(uint64_u *)(v47 + v49 * 272 + (v51 << 4) + 24) = ((uint64_t)(uint8_t)a4 << 32) | 0xffffffff;
                } else {
                    v52 = v46 >> 4;
                    v53 = v46 & 0xf;
                    v54 = *(ptr_u *)local_78;
                    *(uint64_u *)(v54 + v52 * 272 + (v53 << 4) + 24) = ((uint64_t)(uint8_t)a4 << 32) | 0xffffffff;
                }
            L_b45:
                sub_141cd70e0(local_78, local_88);
                v55 = *(uint32_u *)&local_78[12];
                if (*(uint8_t *)&local_78[16] != 0) {
                    v56 = *(ptr_u *)local_78;
                    v57 = v55 & 0xf;
                    v58 = v55 >> 4;
                    v59 = (v57 << 4) + (v58 * 272 + (uint64_t)v56);
                    *(uint64_u *)(v59 + 16) = v30;
                    *(uint16_u *)(v59 + 28) = 0;
                    *(uint32_u *)(v59 + 24) = 0xffffffff;
                    v60 = v57;
                } else {
                    v58 = v55 >> 4;
                    v60 = v55 & 0xf;
                    v56 = *(ptr_u *)local_78;
                }
                v61 = (v60 << 4) + (v58 * 272 + (uint64_t)v56);
                v62 = (void *)(v61 + 24);
                v63 = (struct s_141a01960_36 *)sub_1454868d0(a1, 0);
                if (v3) {
                    *(uint32_u *)v62 = a2;
                    v64 = (void *)(v61 + 29);
                    v65 = (*(uint8_t *)v64 & 1) | 4;
                    v66 = a2 == -1;
                    v67 = a5 ^ 1;
                    *(uint8_t *)v64 = v65;
                    if ((v66 & v67) != 0) goto L_b49;
                } else {
                    v68 = a5;
                    v69 = v68 == 0 ? a2 : 0;
                    *(uint32_u *)v62 = v69;
                    v70 = (void *)(v61 + 29);
                    v71 = (*(uint8_t *)v70 & 1) | 2;
                    *(uint8_t *)v70 = v71;
                    v72 = (v69 != 0) | v68;
                    if (v72 == 0) goto L_b49;
                }
                v73 = v63->f0x6d_8;
                v31 = 64;
                v74 = 1;
                v75 = (void *)v63 + 109;
                goto L_b53;
            L_b49:
                v76 = v63->f0x6f_8;
                v77 = v63->f0x6d_8;
                if ((((v77 & 0x40) == 0) | ((int8_t)v76 < 0)) == 0) {
                    v63->f0x40_64 = 0;
                    v63->f0x50_64 = 0;
                    v63->f0x6d_8 = v77 & 0xb8;
                    v31 = 0;
                    goto L_b56;
                }
                v73 = v77;
                v31 = (v76 >> 1) & 0x40;
                v74 = v76 >> 7;
                v75 = (void *)v63 + 109;
            L_b53:
                *(uint8_t *)v75 = (v73 & 0xbf) | v31;
                if (((v74 ^ 1) | ((v73 & 7) != 0)) == 0) {
                    sub_1425c7eb0(v63);
                    v31 = (uint8_t)(uint64_t)v63;
                }
            L_b56:
                if (!v3 && *(uint32_u *)v62 != 0) {
                    v78 = v63->f0x6f_8;
                    if (v78 <= -1) {
                        v63->f0x6f_8 = v78 & 0x7f;
                        v63->f0x70_8 = 255;
                    }
                }
            } else {
                v79 = (struct s_141a01960_32 *)a1->f0x20_64;
                if (v79 == NULL) {
                    v80 = 0;
                } else {
                    v80 = v79->f0x60_64;
                }
                sub_14260d750(v80, a2, a3, a4, a5, local_78);
                v31 = __clobbered_rcx;
            }
        }
        if (a5 == 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        if (v5 == 0) {
            v81 = *(uint64_u *)&local_88[8];
            v82 = (uint64_t)(uint32_t)(int16_t)v81 << 7;
            v83 = (void *)g_147662778 + v82;
            v84 = v82 + (uint64_t)g_1476627e5;
            v85 = *(uint8_t *)v84;
            *(uint8_t *)v84 = v85 | 0x40;
            if ((v85 & 7) == 0) {
                sub_1425c7eb0(v83);
            }
        } else {
            v86 = *(uint32_u *)&g_14766276c;
            if (v86 == 0) {
                v87 = *(uint16_u *)&g_147662712;
                if (v87 > 39) {
                    sub_144d9dab0(&g_147663cc0);
                    return;
                }
                *(uint16_u *)&g_147662712 = v87 + 1;
                v81 = v87;
                v88 = 0;
            } else {
                v89 = v86 - 1;
                *(uint32_u *)&g_14766276c = v89;
                v90 = *(uint32_u *)&g_147662768;
                v91 = v90 != 39 ? v90 + 1 : 0;
                *(uint32_u *)&g_147662768 = v91;
                v92 = *(uint16_u *)(g_147662714 + ((int64_t)v91 << 1));
                if (v92 == -1) {
                    sub_144d9dab0(&g_147663cc0);
                    return;
                }
                v31 = v92;
                v81 = (int64_t)v92;
                v88 = v89;
            }
            if ((v16->f0x6e_8 & 0x40) == 0) {
                v93 = *(uint32_u *)&g_14765f9d4;
                if (v93 == 0) {
                    v94 = *(uint16_u *)&g_14765f6aa;
                    if (v94 <= 396) {
                        *(uint16_u *)&g_14765f6aa = v94 + 4;
                        v95 = v94;
                        goto L_b76;
                    }
                } else {
                    *(uint32_u *)&g_14765f9d4 = v93 - 1;
                    v96 = *(uint32_u *)&g_14765f9d0;
                    v97 = v96 != 399 ? v96 + 1 : 0;
                    *(uint32_u *)&g_14765f9d0 = v97;
                    v98 = *(uint16_u *)(g_14765f6ac + ((int64_t)v97 << 1));
                    if (v98 != 0xffff) {
                        v95 = v98;
                        goto L_b76;
                    }
                }
                if (v88 > 39) {
                    sub_144d9dab0(&g_147663cc0);
                    return;
                }
                v99 = *(uint32_u *)&g_147662764;
                v100 = v99 != 39 ? v99 + 1 : 0;
                *(uint16_u *)(g_147662714 + ((int64_t)v100 << 1)) = v81;
                *(uint32_u *)&g_147662764 = v100;
                *(uint32_u *)&g_14766276c = v88 + 1;
                sub_144d9dab0(&g_147663cc0);
                return;
            }
            v95 = 0xffff;
        L_b76:
            v101 = (uint64_t)v81 << 7;
            v83 = (void *)g_147662778 + v101;
            v102 = v101 + (uint64_t)g_1476627e2;
            *(uint16_u *)v102 = v95;
            *(uint8_t *)(g_1476627e4 + v101) = v16->f0x6c_8;
            *(uint128_u *)(g_1476627a0 + v101) = *(uint128_u *)((void *)v16 + 40);
            v103 = v101 + (uint64_t)g_1476627e6;
            v104 = (*(uint8_t *)v103 & 0xbf) | (v16->f0x6e_8 & 0x40);
            *(uint8_t *)v103 = v104;
            if (v95 != 0xffff && (v16->f0x6e_8 & 0x40) != 0) {
                v105 = *(uint32_u *)&g_14765f9d4;
                if (v105 <= 399) {
                    v106 = *(uint32_u *)&g_14765f9cc;
                    v107 = v106 != 399 ? v106 + 1 : 0;
                    *(uint16_u *)(g_14765f6ac + ((int64_t)v107 << 1)) = v95;
                    *(uint32_u *)&g_14765f9cc = v107;
                    *(uint32_u *)&g_14765f9d4 = v105 + 1;
                }
                *(uint16_u *)v102 = 0xffff;
            }
            *(uint32_u *)(g_147662780 + v101) = v16->f0x8_32;
            *(uint64_u *)v83 = v16->f0x0_64;
            *(uint64_u *)(g_1476627b0 + v101) = v16->f0x38_64;
            *(uint8_t *)(g_1476627e9 + v101) = v16->f0x71_8;
            *(uint8_t *)v103 = (v104 & 0xf7) | (v16->f0x6e_8 & 8);
            v108 = v101 + (uint64_t)g_1476627e5;
            v109 = *(uint8_t *)v108;
            *(uint8_t *)v108 = v109 | 0x40;
            if ((v109 & 7) == 0) {
                sub_1425c7eb0(v83);
            }
            sub_1425c7eb0(v83);
            *(uint16_u *)(g_1476627ea + v101) = v81;
        }
        v83->f0x74_32 = a2;
        v16->f0x6e_8 = v16->f0x6e_8 | 0x80;
        *(uint32_u *)a6 = (int16_t)v81;
    }
    sub_144d9dab0(&g_147663cc0);
    return;
}
