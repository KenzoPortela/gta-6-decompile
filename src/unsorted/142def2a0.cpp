#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142def2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ec830.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1412e00a0.h"
#include "unsorted/14136bc50.h"
#include "unsorted/1427f90a0.h"
#include "unsorted/14296c5a0.h"
#include "unsorted/142de6450.h"
#include "unsorted/142dee5a0.h"
#include "unsorted/142dee5d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f97130.h"

void sub_142def2a0(struct s_142def2a0_0 *a1)
{
    void *rbp;
    void *v1, *v4, *v6, *v7, *v8, *v11, *v34, *v37, *v65, *v68, *v100, *v120;
    uint32_t v2, v9, v12, v13, v14, v15, v20, v25, v26, v32, v33, v35, v36, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v64, v66, v67, v70, v71, v72,
        v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v91, v92, v96, v97, v98, v99,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v121,
        v122, v123;
    uint64_t v3, v5, v10, v16, v17, v18, v19, v21, v24, v29, v30, v56, v60, v61, v62, v87, v88, v90, v94,
        v117, v118;
    struct s_142def2a0_32 *v22;
    uint8_t v23, v31, v63, v89, v95, v119;
    struct class_146623050 *v27;
    struct s_144ef3fe0_0 *v28;
    uint128_t v38, v69, v101;
    struct class_146622ff0 *v59;
    struct s_144ef3fe0_0 *v76;
    struct class_146623020 *v93;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = *(ptr_u *)&g_14ab76d00;
    v2 = *(uint32_u *)&g_14ab76cf8;
    if (v2 != 0) {
        *(ptr_u *)&local_88[8] = a1;
        local_90 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v3 = 0;
            do {
                v4 = ((char *)(v1)) + v3;
                if (sub_overflow_s8(0, *(uint8_t *)v4)) goto continue_b13;
                *(uint8_t *)v4 = 128;
                v5 = (uint64_t)v1 + 16 + v3 * 24;
                rbp = (void *)(v5 + 8);
                v6 = (void *)(v5 + 16);
                v7 = *(ptr_u *)v6;
                v8 = (void *)(v5 + 12);
                v9 = *(uint32_u *)v8;
                if (v9 != 0) {
                    v10 = 0;
                    do {
                        v11 = *(ptr_u *)(((char *)(v7)) + v10);
                        if (v11 != NULL) {
                            VCALL(v11, 0)(v11, 1);
                        }
                        v10 = v10 + 8;
                    } while ((uint64_t)v9 << 3 != v10);
                    v7 = *(ptr_u *)v6;
                }
                *(uint32_u *)v8 = 0;
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
                *(uint32_u *)rbp = 0;
                *(uint64_u *)v6 = 0;
            continue_b13:
                v3 = v3 + 1;
            } while (v3 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != local_90);
        v1 = *(ptr_u *)&g_14ab76d00;
        a1 = ((struct s_1412e00a0_33 *)(*(ptr_u *)&local_88[8]));
    }
    *(uint32_u *)&g_14ab76cfc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14ab76d00 = 0;
    *(uint32_u *)&g_14ab76cf8 = 0;
    v12 = a1->f0x18_32;
    local_90 = a1->f0x20_64;
    v13 = v12 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v14 & 0xf) + ((uint64_t)(v14 >> 4) * 400 + local_90)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v12 & 0xfffffff) * 400;
    *(uint64_u *)&local_88[24] = v16;
    v17 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24;
    if (v17 == v16) {
        return;
    }
    *(uint64_u *)&local_88[24] = *(uint64_u *)&local_88[24] + 16;
    *(uint32_u *)&local_88[16] = v13;
    v18 = v17 + 16;
    do {
        v19 = local_90;
        *(uint32_u *)&local_88[20] = v14;
        v20 = *(uint32_u *)(v19 + v18 + 12);
        if (v20 != 0) {
            v21 = local_90;
            local_98 = v18;
            v22 = ((struct s_1427f9520_34 *)(*(ptr_u *)(v21 + v18 + 16)));
            *(ptr_u *)&local_88[8] = ((char *)((void *)v22)) + ((uint64_t)v20 << 4);
            do {
                v23 = v22->f0x0_8;
                if (v23 == 4) {
                    v24 = local_90;
                    v25 = v22->f0x8_32;
                    *(uint32_u *)local_88 = 0xfac6008d;
                    *(uint16_u *)&local_88[4] = 0;
                    v26 = *(uint32_u *)(v24 + v18);
                    sub_142de65b0();
                    v27 = (struct class_146623050 *)sub_144f97130(24);
                    v27->f0x8_16 = 260;
                    v27->vt = ((struct class_146623050_vtbl *)((void *)&g_146623050));
                    local_a0 = (uint64_t)v27;
                    v27->f0x10_32 = v25;
                    v28 = (struct s_144ef3fe0_0 *)sub_1402ec830();
                    if (v28 == NULL) {
                        v29 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    } else {
                        v30 = sub_142de6770(v26, v28);
                        v29 = ((uint64_t)(uint32_t)v30 & 0xffffffffffffff00) | ((uint8_t)v30 ^ 1);
                    }
                    v31 = (uint8_t)v26 & 0x7f;
                    for (;;) {
                        v32 = *(uint32_u *)&g_14ab76cf8;
                        if (v32 == 0) {
                            v33 = 0;
                        } else {
                            v34 = *(ptr_u *)&g_14ab76d00;
                            v35 = v32 - 1;
                            v36 = v35 & (v26 >> 7);
                            for (;;) {
                                v37 = ((char *)(v34)) + (uint64_t)v36 * 400;
                                v38 = *(uint128_t *)v37;
                                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v39 != 0) {
                                    v40 = (uint16_t)v39;
                                    do {
                                        v41 = ctz32(v40);
                                        if (*(uint32_u *)(((char *)(v37)) + 16 + (uint64_t)v41 * 24) != v26) goto continue_142def75a;
                                        v42 = v32 << 4;
                                        v43 = v41 | (v36 << 4);
                                        if (v43 == v42) {
                                            v44 = v42;
                                            v45 = v26;
                                            v18 = local_98;
                                            goto L_b113;
                                        }
                                        v18 = local_98;
                                        v46 = v43;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) {
                                                v45 = v26;
                                                v44 = v46;
                                                goto L_b113;
                                            }
                                            v47 = v46 + 1;
                                            v46 = v47;
                                        } while (v42 != v46);
                                        v44 = v42;
                                        v45 = v26;
                                        goto L_b113;
                                    continue_142def75a:
                                        v48 = (v40 - 1) & v40;
                                        v40 = v48;
                                    } while (v40 != 0);
                                }
                                v49 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                if (v49 != 0) break;
                                v36 = (v36 + 1) & v35;
                            }
                            v50 = *(uint32_u *)&g_14ab76cfc;
                            if (v50 != v32 * 1392 / 100) break;
                            v33 = v50;
                        }
                        sub_14296cb90(v33 << 1);
                    }
                    v51 = ctz32(v49);
                    *(uint8_t *)(((char *)(v37)) + v51) = v31;
                    *(uint32_u *)&g_14ab76cfc = *(uint32_u *)&g_14ab76cfc + 1;
                    v52 = (v36 << 4) | v51;
                    v34 = *(ptr_u *)&g_14ab76d00;
                    v53 = *(uint32_u *)&g_14ab76cf8 << 4;
                    if (v52 != v53) {
                        v18 = local_98;
                        v44 = v52;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                                v45 = v26;
                                break;
                            }
                            v54 = v44 + 1;
                            if (v53 == v54) {
                                v55 = v53;
                                v45 = v26;
                                v44 = v55;
                                break;
                            }
                            v44 = v54;
                        }
                    } else {
                        v44 = v52;
                        v45 = v26;
                        v18 = local_98;
                    }
                } else {
                    if (v23 != 3) {
                        if (v23 != 1) goto continue_b117;
                        v56 = local_90;
                        v57 = v22->f0x8_32;
                        *(uint32_u *)local_88 = 0xfac6008d;
                        *(uint16_u *)&local_88[4] = 0;
                        v58 = *(uint32_u *)(v56 + v18);
                        sub_142de65b0();
                        v59 = (struct class_146622ff0 *)sub_144f97130(24);
                        v59->f0x8_16 = 257;
                        v59->vt = ((struct class_146622ff0_vtbl *)((void *)&g_146622ff0));
                        v59->f0x10_32 = v57;
                        v60 = ((struct class_146622ff0 *)(v59))->vf4();
                        local_a0 = v60;
                        if (v60 == 0) {
                            v61 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                        } else {
                            v62 = sub_142de6770(v58, ((void *)(v60)));
                            v61 = ((uint64_t)(uint32_t)v62 & 0xffffffffffffff00) | ((uint8_t)v62 ^ 1);
                        }
                        v63 = (uint8_t)v58 & 0x7f;
                        for (;;) {
                            v64 = *(uint32_u *)&g_14ab76cf8;
                            if (v64 != 0) {
                                v65 = *(ptr_u *)&g_14ab76d00;
                                v66 = v64 - 1;
                                v67 = v66 & (v58 >> 7);
                                for (;;) {
                                    v68 = ((char *)(v65)) + (uint64_t)v67 * 400;
                                    v69 = *(uint128_t *)v68;
                                    v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v70 != 0) {
                                        v71 = (uint16_t)v70;
                                        do {
                                            v72 = ctz32(v71);
                                            if (*(uint32_u *)(((char *)(v68)) + 16 + (uint64_t)v72 * 24) != v58) goto continue_142def868;
                                            v73 = v64 << 4;
                                            v74 = v72 | (v67 << 4);
                                            if (v74 == v73) {
                                                v75 = v73;
                                                v76 = (struct s_144ef3fe0_0 *)local_a0;
                                                goto break_b97;
                                            }
                                            v77 = v74;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v77 >> 4) * 400 + (v77 & 0xf)))) goto continue_142def8e0;
                                                v75 = v77;
                                                v76 = (struct s_144ef3fe0_0 *)local_a0;
                                                goto break_b97;
                                            continue_142def8e0:
                                                v78 = v77 + 1;
                                                v77 = v78;
                                            } while (v73 != v77);
                                            v75 = v73;
                                            v76 = (struct s_144ef3fe0_0 *)local_a0;
                                            goto break_b97;
                                        continue_142def868:
                                            v79 = (v71 - 1) & v71;
                                            v71 = v79;
                                        } while (v71 != 0);
                                    }
                                    v80 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                    if (v80 != 0) break;
                                    v67 = (v67 + 1) & v66;
                                }
                                v81 = *(uint32_u *)&g_14ab76cfc;
                                if (v81 == v64 * 1392 / 100) {
                                    v82 = v81;
                                    goto continue_b90;
                                }
                                v83 = ctz32(v80);
                                *(uint8_t *)(((char *)(v68)) + v83) = v63;
                                *(uint32_u *)&g_14ab76cfc = *(uint32_u *)&g_14ab76cfc + 1;
                                v84 = (v67 << 4) | v83;
                                v65 = *(ptr_u *)&g_14ab76d00;
                                v85 = *(uint32_u *)&g_14ab76cf8 << 4;
                                if (v84 != v85) {
                                    v76 = (struct s_144ef3fe0_0 *)local_a0;
                                    v75 = v84;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v75 >> 4) * 400 + (v75 & 0xf)))) break;
                                        v86 = v75 + 1;
                                        if (v85 == v86) {
                                            v75 = v85;
                                            break;
                                        }
                                        v75 = v86;
                                    }
                                } else {
                                    v75 = v84;
                                    v76 = (struct s_144ef3fe0_0 *)local_a0;
                                }
                                v87 = (uint64_t)(v75 >> 4) * 400 + (uint64_t)v65 + (uint64_t)(v75 & 0xf) * 24;
                                *(uint32_u *)(v87 + 16) = v58;
                                *(uint128_u *)(v87 + 24) = 0;
                                break;
                            }
                            v82 = 0;
                        continue_b90:
                            sub_14296cb90(v82 << 1);
                        }
                    break_b97:
                        v88 = sub_142de6840(((struct s_140003fc0_0 *)(((char *)(v65)) + (uint64_t)(v75 >> 4) * 400 + (uint64_t)(v75 & 0xf) * 24 + 24)), v59);
                        v89 = ((uint8_t)v61 ^ 1) | (v76 == NULL);
                        if (v89 == 0) {
                            sub_142de6990(v76, v58, ((struct s_140063cc0_0 *)(local_88)));
                        }
                        if ((uint8_t)v88 == 0) {
                            v59->vt->vf0(v59, 1);
                        }
                        v18 = local_98;
                        rbp = (void *)((v61 & 0xffffffffffffff00) | v89);
                        goto continue_b117;
                    }
                    v90 = local_90;
                    v91 = v22->f0x8_32;
                    *(uint32_u *)local_88 = 0xfac6008d;
                    *(uint16_u *)&local_88[4] = 0;
                    v92 = *(uint32_u *)(v90 + v18);
                    sub_142de65b0();
                    v93 = (struct class_146623020 *)sub_144f97130(24);
                    v93->f0x8_16 = 259;
                    v93->vt = ((struct class_146623020_vtbl *)((void *)&g_146623020));
                    local_a0 = (uint64_t)v93;
                    v93->f0x10_32 = v91;
                    v28 = (struct s_144ef3fe0_0 *)sub_1402ec830();
                    if (v28 == NULL) {
                        v29 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                    } else {
                        v94 = sub_142de6770(v92, v28);
                        v29 = ((uint64_t)(uint32_t)v94 & 0xffffffffffffff00) | ((uint8_t)v94 ^ 1);
                    }
                    v95 = (uint8_t)v92 & 0x7f;
                    for (;;) {
                        v96 = *(uint32_u *)&g_14ab76cf8;
                        if (v96 == 0) {
                            v97 = 0;
                        } else {
                            v34 = *(ptr_u *)&g_14ab76d00;
                            v98 = v96 - 1;
                            v99 = v98 & (v92 >> 7);
                            for (;;) {
                                v100 = ((char *)(v34)) + (uint64_t)v99 * 400;
                                v101 = *(uint128_t *)v100;
                                v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16((uint128_t)v95, (uint128_t)v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v102 != 0) {
                                    v103 = (uint16_t)v102;
                                    do {
                                        v104 = ctz32(v103);
                                        if (*(uint32_u *)(((char *)(v100)) + 16 + (uint64_t)v104 * 24) != v92) goto continue_142def653;
                                        v105 = v96 << 4;
                                        v106 = v104 | (v99 << 4);
                                        if (v106 == v105) {
                                            v44 = v105;
                                            v45 = v92;
                                            v18 = local_98;
                                            goto L_b113;
                                        }
                                        v18 = local_98;
                                        v107 = v106;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v107 >> 4) * 400 + (v107 & 0xf)))) {
                                                v45 = v92;
                                                v44 = v107;
                                                goto L_b113;
                                            }
                                            v108 = v107 + 1;
                                            v107 = v108;
                                        } while (v105 != v107);
                                        v44 = v105;
                                        v45 = v92;
                                        goto L_b113;
                                    continue_142def653:
                                        v109 = (v103 - 1) & v103;
                                        v103 = v109;
                                    } while (v103 != 0);
                                }
                                v110 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                                if (v110 != 0) break;
                                v99 = (v99 + 1) & v98;
                            }
                            v111 = *(uint32_u *)&g_14ab76cfc;
                            if (v111 != v96 * 1392 / 100) break;
                            v97 = v111;
                        }
                        sub_14296cb90(v97 << 1);
                    }
                    v112 = ctz32(v110);
                    *(uint8_t *)(((char *)(v100)) + v112) = v95;
                    *(uint32_u *)&g_14ab76cfc = *(uint32_u *)&g_14ab76cfc + 1;
                    v113 = (v99 << 4) | v112;
                    v34 = *(ptr_u *)&g_14ab76d00;
                    v114 = *(uint32_u *)&g_14ab76cf8 << 4;
                    if (v113 == v114) {
                        v44 = v113;
                        v45 = v92;
                        v18 = local_98;
                    } else {
                        v18 = local_98;
                        v44 = v113;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                                v45 = v92;
                                break;
                            }
                            v115 = v44 + 1;
                            if (v114 == v115) {
                                v116 = v114;
                                v45 = v92;
                                v44 = v116;
                                break;
                            }
                            v44 = v115;
                        }
                    }
                }
                v117 = (uint64_t)(v44 >> 4) * 400 + (uint64_t)v34 + (uint64_t)(v44 & 0xf) * 24;
                *(uint32_u *)(v117 + 16) = v45;
                *(uint128_u *)(v117 + 24) = 0;
            L_b113:
                v118 = sub_142de6840(((struct s_140003fc0_0 *)(((char *)(v34)) + (uint64_t)(v44 >> 4) * 400 + (uint64_t)(v44 & 0xf) * 24 + 24)), ((void *)(local_a0)));
                v119 = ((uint8_t)v29 ^ 1) | (v28 == NULL);
                rbp = (void *)((v29 & 0xffffffffffffff00) | v119);
                if (v119 == 0) {
                    sub_142de6990(v28, v45, ((struct s_140063cc0_0 *)(local_88)));
                }
                if ((uint8_t)v118 == 0) {
                    v120 = (void *)local_a0;
                    VCALL(v120, 0)(v120, 1);
                }
            continue_b117:
                v22 = ((struct s_1427f9520_34 *)(((char *)((void *)v22)) + 16));
            } while ((uint64_t)v22 != *(uint64_u *)&local_88[8]);
        }
        v121 = *(uint32_u *)&local_88[16];
        v122 = *(uint32_u *)&local_88[20];
        if (v122 == v121) {
            v123 = v121;
            goto continue_b132;
        }
        v123 = v122 + 1;
        for (;;) {
            if (v123 >= v121) {
                if (v123 == v121) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)((v123 & 0xf) + ((uint64_t)(v123 >> 4) * 400 + local_90)))) goto continue_b132;
            v123 = v123 + 1;
        }
        v123 = v121;
    continue_b132:
        v18 = (uint64_t)(v123 >> 4) * 400 + (v123 & 0xf) * 24 + 16;
        v14 = v123;
    } while (v18 != *(uint64_u *)&local_88[24]);
    return;
}
