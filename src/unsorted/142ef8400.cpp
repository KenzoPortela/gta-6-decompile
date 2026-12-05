#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef8400.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1409c98b0.h"
#include "unsorted/142ef83f0.h"
#include "unsorted/144a60200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145647140.h"

uint64_t class_1463a30b0::vf17(void *a2, struct s_142ef8400_2 *a3)
{
    uint128_t v1, v2, v4, v18, v21, v22, v23, v26, v27, v41, v81, v91, v95, v107, v120;
    struct s_1409c98b0_0 *v3;
    uint64_t v5, v7, v8, v11, v12, v13, v15, v17, v20, v24, v48, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v70, v72, v79, v103, v104, v105, v111, v116, v117, v119, v123;
    float v6;
    uint8_t v9, v14, v38;
    void *v10, *v16, *v19, *v25, *v30, *v40, *v54, *v58, *v69, *v71, *v78, *v80, *v90, *v94, *v106, *v110,
        *v118, *v124, *v125;
    struct s_142ef8400_36 *v28, *v84;
    uint32_t v29, v31, v32, v33, v34, v35, v36, v37, v39, v42, v43, v44, v45, v46, v47, v49, v50, v51,
        v52, v53, v55, v56, v57, v59, v73, v74, v75, v76, v77, v82, v83, v85, v86, v87, v88, v89, v92,
        v93, v96, v97, v98, v99, v100, v101, v102, v108, v109, v112, v113, v114, v115, v121, v122, v126,
        v127;
    uint8_t local_2128[48];
    uint128_t local_20f8;
    uint8_t local_20e8[32];
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint8_t local_2078[8192];

    __chkstk();
    v1 = this->f0x28_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    v4 = v_fadd32x4(v2, *(uint128_u *)(((char *)((void *)a3)) + 160));
    *(uint128_t *)local_20e8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 144), v2);
    *(uint128_t *)&local_20e8[16] = v4;
    v5 = sub_1409c98b0(v3, local_20e8, local_2078, 1024);
    if ((int32_t)v5 >= 1) {
        v6 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
        v7 = (uint32_t)v5;
        *(ptr_u *)&local_2128[40] = a2;
        if (!(v6 > 0.0f)) {
            v8 = 0;
            v9 = 0;
            do {
                v5 = *(uint64_u *)(local_2128 + (v8 << 3) + 176);
                if (v5 == 0) goto continue_b29;
                v5 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(v5 - 1780))));
                if (v5 == 0 || (uint8_t)(*(uint8_t *)(v5 + 250) - 9) < 3) goto continue_b29;
                local_2098 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_2098, local_20e8);
                local_20f8 = *(uint128_t *)local_20e8;
                v10 = (void *)a3->f0x18_64;
                if (v10 == NULL) goto continue_b29;
                v11 = VCALL(v10, 8)(v10, &local_20f8);
                if ((uint8_t)v11 == 0) {
                    v5 = v11;
                    goto continue_b29;
                }
                v5 = ((uint64_t)(sub_144da0df0(*(uint32_u *)(v5 + 156))));
                if (v5 == 0) goto continue_b29;
                v12 = sub_144a60200();
                if ((uint8_t)v12 == 0) {
                    *(uint32_u *)(v5 + 20) = *(uint32_u *)(v5 + 20) | 0x40;
                    v5 = v12;
                } else {
                    sub_1402895d0(((struct s_1402895d0_0 *)(v5)));
                    sub_1403dd6f0(((struct s_1402895d0_0 *)(v5)));
                    v9 = 1;
                    v5 = v12;
                }
            continue_b29:
                v8 = v8 + 1;
            } while (v7 != v8);
        } else {
            v13 = 0;
            v9 = 0;
            do {
                v5 = *(uint64_u *)(local_2128 + (v13 << 3) + 176);
                if (v5 == 0) goto continue_b17;
                v5 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(v5 - 1780))));
                if (v5 == 0) goto continue_b17;
                v14 = *(uint8_t *)(v5 + 250) - 9;
                v15 = (v5 & 0xffffffffffffff00) | v14;
                if (v14 < 3) {
                    v5 = v15;
                    goto continue_b17;
                }
                local_20a8 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_20a8, local_20e8);
                local_20f8 = *(uint128_t *)local_20e8;
                v16 = (void *)a3->f0x18_64;
                if (v16 == NULL) {
                    local_20c8 = *(uint128_t *)local_20e8;
                    v5 = v15;
                } else {
                    v17 = VCALL(v16, 8)(v16, &local_20f8);
                    if ((uint8_t)v17 == 0) {
                        v18 = *(uint128_t *)local_20e8;
                        v19 = (void *)a3->f0x18_64;
                        local_20b8 = 0;
                        local_20c8 = v18;
                        if (v19 == NULL) {
                            v5 = v17;
                            goto continue_b17;
                        }
                        v20 = VCALL(v19, 13)(v19, &local_20c8, &local_20b8);
                        if ((uint8_t)v20 == 0) {
                            v5 = v20;
                            goto continue_b17;
                        }
                        v21 = v_fsub32x4(local_20b8, *(uint128_u *)local_20e8);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) >= v6) {
                            v5 = v20;
                            goto continue_b17;
                        }
                    }
                    v5 = ((uint64_t)(sub_144da0df0(*(uint32_u *)(v5 + 156))));
                    if (v5 == 0) goto continue_b17;
                    v24 = sub_144a60200();
                    if ((uint8_t)v24 == 0) {
                        *(uint32_u *)(v5 + 20) = *(uint32_u *)(v5 + 20) | 0x40;
                        v5 = v24;
                    } else {
                        sub_1402895d0(((struct s_1402895d0_0 *)(v5)));
                        sub_1403dd6f0(((struct s_1402895d0_0 *)(v5)));
                        v9 = 1;
                        v5 = v24;
                    }
                }
            continue_b17:
                v13 = v13 + 1;
            } while (v7 != v13);
        }
        a2 = *(ptr_u *)&local_2128[40];
        if ((v9 & 1) != 0) {
            v25 = (void *)a3->f0x18_64;
            v26 = (uint128_t)as_u32(a3->f0x88_f32 + 5.0f + this->f0x28_f32);
            if (v25 == NULL) {
                local_2088 = 0;
                v27 = 0;
            } else {
                VCALL(v25, 4)(v25, &local_2088);
                v27 = local_2088;
            }
            v28 = ((struct s_142ef8400_36 *)(*(ptr_u *)a2));
            for (;;) {
                v29 = v28->f0x218_32;
                v30 = (void *)v28->f0x220_64;
                if (v29 == 0) {
                    v31 = 0;
                    v32 = 0;
                } else {
                    v33 = a3->f0x14_32;
                    v34 = v29 - 1;
                    v35 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                    v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                    v37 = (v36 >> 16) ^ v36;
                    v38 = (uint8_t)v37 & 0x7f;
                    v39 = (v37 >> 7) & v34;
                    for (;;) {
                        v40 = ((char *)(v30)) + (uint64_t)v39 * 528;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = (uint16_t)v42;
                            do {
                                v44 = ctz32(v43);
                                if (*(uint32_u *)(((char *)(v40)) + 16 + (v44 << 5)) != v33) goto continue_142ef8a02;
                                v45 = v39 << 4;
                                v46 = v29 << 4;
                                v47 = v44 | v45;
                                if (v47 == v46) {
                                    return v45;
                                }
                                v48 = v47;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)((uint32_t)v48 >> 4) * 528 + ((uint32_t)v48 & 0xf)))) {
                                        return 0;
                                    }
                                    if (v46 - 1 != (uint32_t)v48) {
                                        v48 = (uint32_t)(v48 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return 0;
                            continue_142ef8a02:
                                v49 = (v43 - 1) & v43;
                                v43 = v49;
                            } while (v43 != 0);
                        }
                        v50 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                        if (v50 != 0) break;
                        v39 = (v39 + 1) & v34;
                    }
                    v51 = v28->f0x21c_32;
                    if (v51 != v29 * 1392 / 100) {
                        v52 = ctz32(v50);
                        *(uint8_t *)(((char *)(v40)) + v52) = v38;
                        v28->f0x21c_32 = v28->f0x21c_32 + 1;
                        v53 = (v39 << 4) | v52;
                        v54 = (void *)v28->f0x220_64;
                        v55 = v28->f0x218_32 << 4;
                        if (v53 == v55) {
                            v56 = v53;
                        } else {
                            v56 = v53;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 528 + (v56 & 0xf)))) break;
                                v57 = v56 + 1;
                                if (v55 == v57) {
                                    v56 = v55;
                                    break;
                                }
                                v56 = v57;
                            }
                        }
                        v5 = (v56 & 0xf) << 5;
                        v58 = ((char *)(v54)) + (uint64_t)(v56 >> 4) * 528 + v5;
                        *(uint32_u *)(((char *)(v58)) + 16) = a3->f0x14_32;
                        *(uint128_t *)(((char *)(v58)) + 32) = v_shuffle32x4(v27, v26, 0, 1, 2, 4);
                        return v5;
                    }
                    v31 = v51;
                    v32 = v29;
                }
                v59 = v31 << 1;
                v60 = mulhi_u64((uint64_t)(v59 < 17 ? 16 : v59) * 100 + 86, 0x2f149902f149903) - 1;
                v61 = (v60 >> 1) | v60;
                v62 = (v61 >> 2) | v61;
                v63 = (v62 >> 4) | v62;
                v64 = (v63 >> 8) | v63;
                v65 = ((v64 >> 16) | v64) + 1;
                v66 = (v65 >> 4) * 528;
                v67 = sub_144d9c140(16, v66);
                v28->f0x220_64 = v67;
                v28->f0x218_32 = (uint32_t)(v65 >> 4);
                v68 = 0;
                do {
                    *(uint64_u *)(v67 + v68) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v67 + v68))) + 8) = 0x8080808080808080;
                    v68 = v68 + 528;
                } while (v66 != v68);
                if (v32 != 0) {
                    v69 = v30;
                    do {
                        v70 = 0;
                        do {
                            v71 = ((char *)(v69)) + v70;
                            if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b77;
                            v72 = (uint64_t)v69 + 16 + (v70 << 5);
                            v73 = *(uint32_u *)v72;
                            v74 = v28->f0x218_32 - 1;
                            v75 = ((v73 >> 16) ^ v73) * 0x85ebca6b;
                            v76 = ((v75 >> 13) ^ v75) * 0xc2b2ae35;
                            v77 = (v76 >> 16) ^ v76;
                            v78 = (void *)v28->f0x220_64;
                            v79 = (v77 >> 7) & v74;
                            for (;;) {
                                v80 = ((char *)(v78)) + v79 * 528;
                                v81 = *(uint128_t *)v80;
                                v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                if (v82 != 0) break;
                                v79 = ((uint32_t)v79 + 1) & v74;
                            }
                            v83 = ctz32(v82);
                            *(uint8_t *)(((char *)(v80)) + v83) = (uint8_t)v77 & 0x7f;
                            *(v256_u *)(((char *)(v80)) + (v83 << 5) + 16) = *(v256_u *)v72;
                            *(uint8_t *)v71 = 128;
                        continue_b77:
                            v70 = v70 + 1;
                        } while (v70 != 16);
                        v69 = ((char *)(v69)) + 528;
                    } while ((uint64_t)v69 != (uint64_t)v32 * 528 + (uint64_t)v30);
                }
                if (v30 != NULL) {
                    sub_144d9c130(((uint64_t)(v30)));
                }
            }
        }
    }
    v84 = ((struct s_142ef8400_36 *)(*(ptr_u *)a2));
    v85 = v84->f0x218_32;
    if (v85 == 0) {
        return v5;
    }
    v86 = a3->f0x14_32;
    v87 = ((v86 >> 16) ^ v86) * 0x85ebca6b;
    v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
    v89 = (v88 >> 16) ^ v88;
    v90 = (void *)v84->f0x220_64;
    v91 = (uint8_t)v89 & 0x7f;
    v92 = v89 >> 7;
    for (;;) {
        v93 = v92 & (v85 - 1);
        v94 = ((char *)(v90)) + (uint64_t)v93 * 528;
        v95 = *(uint128_t *)v94;
        v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v96 != 0) {
            v97 = (uint16_t)v96;
            do {
                v98 = ctz32(v97);
                if (*(uint32_u *)(((char *)(v94)) + 16 + (v98 << 5)) != v86) goto continue_142ef8785;
                v99 = (v93 << 4) | v98;
                if (v99 == -1) {
                    return v5;
                }
                v100 = v99 >> 4;
                *(ptr_u *)&local_2128[40] = v84;
                v101 = v100;
                v102 = v98 & 0xf;
                v103 = v85;
                for (;;) {
                    v104 = v100;
                    v105 = v104 * 528;
                    v106 = ((char *)(v90)) + v105;
                    v107 = *(uint128_t *)v106;
                    v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                    v109 = v108 == 0 ? 16 : ctz32(v108);
                    if (v100 != v101) {
                        if (v109 == 0) break;
                        v110 = ((char *)(v106)) + 16;
                        v111 = 0;
                        while ((v112 = *(uint32_u *)v110, v113 = ((v112 >> 16) ^ v112) * 0x85ebca6b, v114 = ((v113 >> 13) ^ v113) * 0xc2b2ae35, v115 = ((v114 >> 7) ^ (v114 >> 23)) & (uint32_t)(v103 - 1), (v101 < v115 ? (uint32_t)v103 : 0) + (v101 - v115) > (v100 < v115 ? (uint32_t)v103 : 0) + (v100 - v115))) {
                            v111 = v111 + 1;
                            if (v109 == v111) {
                                v116 = v109;
                                v84 = ((struct s_142ef8400_36 *)(*(ptr_u *)&local_2128[40]));
                                goto L_b54;
                            }
                            v110 = ((char *)(v110)) + 32;
                        }
                        v117 = v102;
                        v118 = ((char *)(v90)) + (uint64_t)v101 * 528;
                        *(uint8_t *)(((char *)(v118)) + v117) = *(uint8_t *)(((char *)(v106)) + v111);
                        v119 = (v117 << 5) + (uint64_t)v118;
                        *(uint32_u *)(v119 + 16) = *(uint32_u *)v110;
                        v84 = ((struct s_142ef8400_36 *)(*(ptr_u *)&local_2128[40]));
                        *(uint128_t *)(v119 + 32) = *(uint128_t *)(((char *)(v110)) + 16);
                        v90 = (void *)v84->f0x220_64;
                        v106 = ((char *)(v90)) + v105;
                        v120 = *(uint128_t *)v106;
                        v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                        v116 = v121 == 0 ? 16 : ctz32(v121);
                    } else {
                        v116 = v109;
                        v111 = v102;
                    }
                    v122 = v116 - 1;
                    if (v122 != (uint32_t)v111) {
                        v123 = (uint32_t)v111;
                        *(uint8_t *)(((char *)(v106)) + v123) = *(uint8_t *)(((char *)(v106)) + v122);
                        v124 = ((char *)(v106)) + ((uint64_t)v122 << 5);
                        v125 = ((char *)(v106)) + (v123 << 5);
                        *(uint32_u *)(((char *)(v125)) + 16) = *(uint32_u *)(((char *)(v124)) + 16);
                        *(uint128_t *)(((char *)(v125)) + 32) = *(uint128_t *)(((char *)(v124)) + 32);
                        v90 = (void *)v84->f0x220_64;
                        v101 = v104;
                        v102 = v122;
                    } else {
                        v101 = v104;
                        v102 = v111;
                    }
                L_b54:
                    if ((uint32_t)v116 != 16) break;
                    v126 = v84->f0x218_32;
                    v100 = (v100 + 1) & (v126 - 1);
                    v103 = v126;
                }
                v5 = (uint64_t)v101 * 528 + (uint64_t)v90;
                *(uint8_t *)(v102 + v5) = 128;
                v84->f0x21c_32 = v84->f0x21c_32 - 1;
                return v5;
            continue_142ef8785:
                v127 = (v97 - 1) & v97;
                v97 = v127;
            } while (v97 != 0);
        }
        if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) {
            return v5;
        }
        v92 = v93 + 1;
    }
}
