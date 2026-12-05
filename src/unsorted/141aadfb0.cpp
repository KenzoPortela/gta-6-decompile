#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aadfb0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040870.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400792d0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140216b30.h"
#include "unsorted/14066d670.h"
#include "unsorted/140844220.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140c81140.h"
#include "unsorted/141a5dbf0.h"
#include "unsorted/1420aaf10.h"
#include "unsorted/1432e8e30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_141aadfb0(void)
{
    struct s_141aadfb0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a4b9c40));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_141aae040(((struct s_14006bfa0_0 *)(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64)));
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        for (;;) {
            if (v9 - 1 == (uint32_t)v3) {
                v3 = v9;
                break;
            }
            v10 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v10;
                break;
            }
            v3 = v10;
        }
    }
}

void sub_141aae040(struct s_141aae040_0 *a1)
{
    struct s_141aae040_32 *v1;
    uint64_t v2, v6, v12, v13, v16, v23, v24, v26, v31, v33, v36, v41, v43, v53, v63, v68, v70, v73, v76,
        v78, v80, v84, v88, v98, v108, v110, v111, v112, v113, v114, v115, v116, v117, v119, v121, v123;
    uint32_t v3, v7, v14, v15, v18, v19, v20, v29, v30, v35, v38, v39, v48, v50, v58, v60, v81, v86, v87,
        v90, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109, v124,
        v125, v126, v129, v130;
    void *v4, *v5, *v10, *v11, *v21, *v22, *v25, *v27, *v32, *v37, *v40, *v44, *v45, *v46, *v47, *v49,
        *v51, *v52, *v54, *v55, *v56, *v57, *v59, *v61, *v62, *v64, *v65, *v66, *v67, *v69, *v72, *v74,
        *v75, *v77, *v79, *v82, *v83, *v91, *v118, *v120, *v122, *v127;
    struct s_141aae040_33 *v8;
    int32_t v9;
    struct s_141aae040_34 *v17;
    struct s_141aae040_35 *v28;
    struct s_141aae040_36 *v34;
    struct s_141aae040_38 *v42, *v71;
    bool v85;
    uint8_t v89;
    uint128_t v92, v128;

    if ((uint32_t)sub_1408465d0(a1, 0, 0) != -1) {
        return;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v1 != NULL) {
        v2 = a1->f0x60_64;
        if (v2 != 0) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v3 = v1->f0x14_32;
                if (v3 == 0) goto L_b24;
                v4 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(((char *)(v4)) + v6);
                    v8 = ((struct s_141aae040_33 *)(((char *)(v5)) + v7));
                    if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v2) break;
                    v6 = v6 + 4;
                    if ((uint64_t)v3 << 2 == v6) goto L_b24;
                }
            } else {
                v9 = v1->f0x14_32 - 1;
                if (v9 < 0) goto L_b24;
                v10 = (void *)v1->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = 0;
                v13 = (uint32_t)v9;
                for (;;) {
                    v14 = (uint32_t)(v12 + v13) >> 1;
                    v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                    v8 = ((struct s_141aae040_33 *)(((char *)(v11)) + v15));
                    v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                    if (v16 == v2) break;
                    if (v16 > v2) {
                        v13 = v14 - 1;
                    } else {
                        v12 = v14 + 1;
                    }
                    if ((int32_t)v12 > (int32_t)v13) goto L_b25;
                }
            }
            if (v8 != NULL && v8->f0x19_8 == 1) {
                v17 = (struct s_141aae040_34 *)((struct class_146655fc0 *)((struct class_146655fc0 *)v8->f0x10_64))->sub_1432e8e30();
                v18 = v17->f0x4_32;
                if (v18 == 0) {
                    v19 = 1;
                    v20 = 0;
                    v21 = NULL;
                    goto L_b26;
                }
                v22 = (void *)v17->f0x8_64;
                v23 = (uint64_t)v18 << 3;
                v21 = (void *)sub_144d9c140(8, v23);
                if (v21 == NULL) {
                    __trap("bp");
                }
                memcpy(v21, v22, v23);
                v19 = v18 == 1 ? v18 : v18 >> 1;
                v20 = v18;
                goto L_b26;
            }
        }
    L_b24:;
    }
L_b25:
    v19 = 1;
    v20 = 0;
    v21 = NULL;
L_b26:
    v24 = a1->f0x2a0_64;
    v25 = (void *)sub_144d9c140(8, (uint64_t)(v19 + v20) << 3);
    v26 = v20;
    if (v20 != 0) {
        memcpy(v25, v21, v26 << 3);
    }
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint64_u *)(((char *)(v25)) + (v26 << 3)) = v24;
    if (v20 == -1) {
        sub_144d9c130(((uint64_t)(v25))); return;
    }
    v27 = v25;
    do {
        v28 = (struct s_141aae040_35 *)sub_144f97130(64);
        sub_140c81260(v28);
        v28->f0x30_64 = *(uint64_u *)v27;
        sub_14066df40(v28, 2, (__clobbered_r8 & 0xffffffffffff0000) | 1);
        v29 = *(uint32_u *)&g_147f566cc;
        if (v29 == 0) {
            v30 = 0xffffffff;
        } else {
            v31 = v28->f0x30_64;
            v32 = (void *)&g_147f566d0;
            v33 = (uint64_t)v29 << 3;
            while (*(uint64_u *)v32 != v31) {
                if (v33 == 8) {
                    v30 = 0xffffffff;
                    goto L_b38;
                }
                v32 = ((char *)(v32)) + 8;
                v33 = v33 - 8;
            }
            v30 = (uint32_t)(((uint64_t)v32 + 0xfffffffeb80a9930) >> 3);
        }
    L_b38:
        v34 = (struct s_141aae040_36 *)v28->f0x38_64;
        if (v34 != NULL) {
            *(uint32_u *)(v34->f0x20_64 + 124) = a1->f0x3c_32;
        }
        sub_1420aaf10(v34);
        v35 = *(uint32_u *)&g_148d7a9f4;
        if (v35 != *(uint32_u *)&g_148d7a9f0) {
            v36 = v35;
            v37 = *(ptr_u *)&g_148d7a9f8;
        } else {
            v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
            v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 6);
            v39 = *(uint32_u *)&g_148d7a9f4;
            v40 = *(ptr_u *)&g_148d7a9f8;
            if (v39 != 0) {
                v41 = (uint64_t)v39 << 6;
                v42 = ((struct s_140045f20_0 *)(((char *)(v37)) + 48));
                v43 = 56;
                v44 = v37;
                for (;;) {
                    if ((uint64_t)v42 == 48) goto continue_b55;
                    v45 = ((char *)(v40)) + v43;
                    *(uint64_u *)(((char *)((void *)v42)) - 48) = *(uint64_u *)(((char *)(v45)) - 56);
                    v46 = ((char *)((void *)v42)) - 40;
                    *(uint128_u *)v46 = 0;
                    v47 = ((char *)(v45)) - 44;
                    v48 = *(uint32_u *)v47;
                    v49 = ((char *)(v45)) - 48;
                    v50 = *(uint32_u *)v49;
                    if (((v50 != 0) | (v48 == 0)) != 1) {
                        v51 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
                        v52 = ((char *)((void *)v42)) - 32;
                        *(ptr_u *)v52 = v51;
                        if (v51 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v46 = v48;
                        memcpy(v51, ((void *)(*(uint64_u *)(((char *)(v45)) - 40))), (uint64_t)*(uint32_u *)v47 << 3);
                        v53 = *(uint64_u *)v52;
                        *(uint64_u *)v46 = *(uint64_u *)v49;
                        *(uint64_u *)v49 = 0;
                        if (v53 != 0) {
                            sub_144d9c130(v53);
                        }
                    } else {
                        *(uint32_u *)v46 = v50;
                        *(uint32_u *)(((char *)((void *)v42)) - 36) = v48;
                        *(uint32_u *)v47 = 0;
                    }
                    v54 = ((char *)((void *)v42)) - 32;
                    *(uint64_u *)v54 = 0;
                    v55 = ((char *)(v45)) - 40;
                    *(uint64_u *)v54 = *(uint64_u *)v55;
                    *(uint64_u *)v55 = 0;
                    *(uint32_u *)v49 = 0;
                    v56 = ((char *)((void *)v42)) - 24;
                    *(uint128_u *)v56 = 0;
                    v57 = ((char *)(v45)) - 28;
                    v58 = *(uint32_u *)v57;
                    v59 = ((char *)(v45)) - 32;
                    v60 = *(uint32_u *)v59;
                    if (((v60 != 0) | (v58 == 0)) != 1) {
                        v61 = (void *)sub_144d9c140(2, (uint64_t)v58 << 1);
                        v62 = ((char *)((void *)v42)) - 16;
                        *(ptr_u *)v62 = v61;
                        if (v61 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v56 = v58;
                        memcpy(v61, ((void *)(*(uint64_u *)(((char *)(v45)) - 24))), (uint64_t)*(uint32_u *)v57 << 1);
                        v63 = *(uint64_u *)v62;
                        *(uint64_u *)v56 = *(uint64_u *)v59;
                        *(uint64_u *)v59 = 0;
                        if (v63 != 0) {
                            sub_144d9c130(v63);
                        }
                    } else {
                        *(uint32_u *)v56 = v60;
                        *(uint32_u *)(((char *)((void *)v42)) - 20) = v58;
                        *(uint32_u *)v57 = 0;
                    }
                    v64 = ((char *)((void *)v42)) - 16;
                    *(uint64_u *)v64 = 0;
                    v65 = ((char *)(v45)) - 24;
                    *(uint64_u *)v64 = *(uint64_u *)v65;
                    *(uint64_u *)v65 = 0;
                    *(uint32_u *)v59 = 0;
                    v66 = ((char *)((void *)v42)) - 8;
                    *(uint128_u *)v66 = 0;
                    v67 = ((char *)(v45)) - 16;
                    v68 = *(uint64_u *)v67;
                    if ((((uint32_t)v68 != 0) | ((uint32_t)(v68 >> 32) == 0)) != 1) {
                        v42->f0x0_64 = 0;
                        *(uint32_u *)v66 = 0;
                        v69 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v68 >> 32) << 6);
                        v42->f0x0_64 = (uint64_t)v69;
                        if (v69 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v66 = (uint32_t)(v68 >> 32);
                        memcpy(v69, ((void *)(*(uint64_u *)(((char *)(v45)) - 8))), (uint64_t)*(uint32_u *)(((char *)(v45)) - 12) << 6);
                        v70 = v42->f0x0_64;
                        v71 = ((struct s_140045f20_0 *)(((char *)(v44)) + 48));
                        *(uint64_u *)v66 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = 0;
                        if (v70 != 0) {
                            sub_144d9c130(v70);
                        }
                    } else {
                        *(uint64_u *)v66 = v68;
                        *(uint64_u *)v67 = 0;
                        v71 = v42;
                    }
                    v71->f0x0_64 = 0;
                    v72 = ((char *)(v45)) - 8;
                    v71->f0x0_64 = *(uint64_u *)v72;
                    *(uint64_u *)v72 = 0;
                    *(uint32_u *)v67 = 0;
                    v42->f0x8_64 = *(uint64_u *)v45;
                continue_b55:
                    if (v43 - v41 != -8) {
                        v42 = ((struct s_140045f20_0 *)(((char *)((void *)v42)) + 64));
                        v43 = v43 + 64;
                        v44 = ((char *)(v44)) + 64;
                    } else {
                        break;
                    }
                }
                v73 = 0;
                do {
                    v74 = ((char *)(v40)) + v73;
                    *(uint32_u *)(((char *)(v74)) + 44) = 0;
                    v75 = ((char *)(v74)) + 48;
                    v76 = *(uint64_u *)v75;
                    if (v76 != 0) {
                        sub_144d9c130(v76);
                    }
                    *(uint32_u *)(((char *)(v74)) + 40) = 0;
                    *(uint64_u *)v75 = 0;
                    *(uint32_u *)(((char *)(v74)) + 28) = 0;
                    v77 = ((char *)(v74)) + 32;
                    v78 = *(uint64_u *)v77;
                    if (v78 != 0) {
                        sub_144d9c130(v78);
                    }
                    *(uint32_u *)(((char *)(v74)) + 24) = 0;
                    *(uint64_u *)v77 = 0;
                    *(uint32_u *)(((char *)(v74)) + 12) = 0;
                    v79 = ((char *)(v74)) + 16;
                    v80 = *(uint64_u *)v79;
                    if (v80 != 0) {
                        sub_144d9c130(v80);
                    }
                    *(uint32_u *)(((char *)(v74)) + 8) = 0;
                    *(uint64_u *)v79 = 0;
                    v73 = v73 + 64;
                } while (v41 != v73);
                v40 = *(ptr_u *)&g_148d7a9f8;
                v30 = v30;
            }
            if (v40 != NULL) {
                sub_144d9c130(((uint64_t)(v40)));
            }
            *(ptr_u *)&g_148d7a9f8 = v37;
            *(uint32_u *)&g_148d7a9f0 = v38;
            v36 = *(uint32_u *)&g_148d7a9f4;
        }
        v81 = v36 + 1;
        *(uint32_u *)&g_148d7a9f4 = v81;
        if (v37 != NULL) {
            v82 = ((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 6);
            *(ptr_u *)v82 = v28;
            *(v256_u *)(((char *)(v82)) + 8) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v82)) + 40) = 0;
            *(uint32_u *)(((char *)(v82)) + 56) = v30;
            *(uint32_u *)(((char *)(v82)) + 60) = 0x3f266666;
        }
        for (;;) {
            v83 = *(ptr_u *)&g_147f566c0;
            v84 = *(uint32_u *)&g_147f566b8;
            for (;;) {
                v85 = (uint32_t)v84 == 0;
                if (v85) {
                    v86 = 0;
                } else {
                    v87 = v84 - 1;
                    v88 = *(uint64_u *)v27;
                    v89 = (uint8_t)v88 & 0x7f;
                    v90 = ((uint32_t)v88 >> 7) & v87;
                    for (;;) {
                        v91 = ((char *)(v83)) + (uint64_t)v90 * 272;
                        v92 = *(uint128_t *)v91;
                        v93 = movemask8x16(v_eq8x16(v92, v_shuffle8x16((uint128_t)v89, (uint128_t)v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v93 != 0) {
                            v94 = (uint16_t)v93;
                            do {
                                v95 = ctz32(v94);
                                if (*(uint64_u *)(((char *)(v91)) + 16 + (v95 << 4)) != v88) goto continue_141aae727;
                                v96 = (uint32_t)v84 << 4;
                                v97 = v95 | (v90 << 4);
                                if (v97 == v96) goto break_b116;
                                v98 = v97;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v83)) + (uint64_t)((uint32_t)v98 >> 4) * 272 + ((uint32_t)v98 & 0xf)))) goto break_b116;
                                    if (v96 - 1 == (uint32_t)v98) goto break_b116;
                                    v98 = (uint32_t)(v98 + 1);
                                }
                            continue_141aae727:
                                v99 = (v94 - 1) & v94;
                                v94 = v99;
                            } while (v94 != 0);
                        }
                        v100 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
                        if (v100 != 0) break;
                        v90 = (v90 + 1) & v87;
                    }
                    v101 = *(uint32_u *)&g_147f566bc;
                    if (v101 != (uint32_t)v84 * 1392 / 100) {
                        v102 = ctz32(v100);
                        v103 = (uint32_t)v84 << 4;
                        v104 = (v90 << 4) | v102;
                        *(uint8_t *)(((char *)(v91)) + v102) = v89;
                        *(uint32_u *)&g_147f566bc = v101 + 1;
                        if (v104 == v103) {
                            v105 = v103;
                        } else {
                            v106 = v104;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v83)) + (uint64_t)(v106 >> 4) * 272 + (v106 & 0xf)))) {
                                    v105 = v106;
                                    goto L_b115;
                                }
                                v107 = v106 + 1;
                                v106 = v107;
                            } while (v103 != v106);
                            v105 = v103;
                        }
                    L_b115:
                        v108 = ((v105 & 0xf) << 4) + ((uint64_t)v83 + (uint64_t)(v105 >> 4) * 272);
                        *(uint64_u *)(v108 + 16) = *(uint64_u *)v27;
                        *(uint16_u *)(v108 + 24) = v81 - 1;
                        goto break_b116;
                    }
                    v86 = v101;
                }
                v109 = v86 << 1;
                v110 = mulhi_u64((uint64_t)(v109 < 17 ? 16 : v109) * 100 + 86, 0x2f149902f149903) - 1;
                v111 = (v110 >> 1) | v110;
                v112 = (v111 >> 2) | v111;
                v113 = (v112 >> 4) | v112;
                v114 = (v113 >> 8) | v113;
                v115 = ((v114 >> 16) | v114) + 1;
                v116 = v115 >> 4;
                v117 = v116 * 272;
                v118 = (void *)sub_144d9c140(16, v117);
                *(ptr_u *)&g_147f566c0 = v118;
                *(uint32_u *)&g_147f566b8 = (uint32_t)(v115 >> 4);
                v119 = 0;
                do {
                    *(uint64_u *)(((char *)(v118)) + v119) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v118)) + v119 + 8) = 0x8080808080808080;
                    v119 = v119 + 272;
                } while (v117 != v119);
                if (v85) goto continue_b104;
                v120 = v83;
                do {
                    v121 = 0;
                    do {
                        v122 = ((char *)(v120)) + v121;
                        if (sub_overflow_s8(0, *(uint8_t *)v122)) goto continue_b102;
                        v123 = (uint64_t)v120 + 16 + (v121 << 4);
                        v124 = *(uint64_u *)v123;
                        v125 = v124 >> 7;
                        for (;;) {
                            v126 = v125 & (uint32_t)(v116 - 1);
                            v127 = ((char *)(v118)) + (uint64_t)v126 * 272;
                            v128 = *(uint128_t *)v127;
                            v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                            if (v129 != 0) break;
                            v125 = v126 + 1;
                        }
                        v130 = ctz32(v129);
                        *(uint8_t *)(((char *)(v127)) + v130) = (uint8_t)v124 & 0x7f;
                        *(uint128_u *)(((char *)(v127)) + (v130 << 4) + 16) = *(uint128_u *)v123;
                        *(uint8_t *)v122 = 128;
                    continue_b102:
                        v121 = v121 + 1;
                    } while (v121 != 16);
                    v120 = ((char *)(v120)) + 272;
                } while ((uint64_t)v120 != (uint64_t)(uint32_t)v84 * 272 + (uint64_t)v83);
            continue_b104:
                if (v83 == NULL) {
                    v83 = v118;
                    v84 = (uint32_t)(v115 >> 4);
                } else {
                    break;
                }
            }
            sub_144d9c130(((uint64_t)(v83)));
        }
    break_b116:
        v27 = ((char *)(v27)) + 8;
    } while ((uint64_t)v27 != (uint64_t)v25 + ((uint64_t)(v20 + 1) << 3));
    if (v25 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v25))); return;
}
