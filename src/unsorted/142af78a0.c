#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142af78a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140071ee0.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145351a80.h"

void sub_142af78a0(struct s_142af78a0_0 *a1)
{
    struct s_142af78a0_32 *v1;
    uint64_t v2, v8, v17, v32, v33, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v56, v58, v60,
        v65, v72, v76, v77, v79, v87, v90, v93, v95, v99, v102, v103, v104, v121;
    uint32_t v3, v4, v7, v10, v11, v14, v15, v16, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31,
        v34, v35, v36, v37, v38, v39, v40, v41, v43, v57, v59, v63, v70, v73, v82, v84, v98, v106, v110,
        v111, v114, v116, v118, v122, v123, v124;
    void *v5, *v12, *v22, *v53, *v55, *v61, *v66, *v68, *v69, *v71, *v74, *v75, *v78, *v80, *v81, *v83,
        *v85, *v86, *v88, *v89, *v91, *v92, *v94, *v96, *v97, *v100, *v101, *v105, *v107, *v119, *v120;
    uint8_t v6, v112;
    uint128_t v9, v13, v23, v62, v117;
    bool v18;
    uint16_t v64;
    struct s_142af78a0_33 *v67;
    struct s_142af78a0_34 *v108, *v109;
    struct s_142af78a0_35 *v113;
    struct s_142af78a0_36 *v115;
    uint64_t local_140;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[104];

    sub_140004b40(&g_147bdbfa8);
    v1 = (struct s_142af78a0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_144d9dab0(&g_147bdbfa8); return;
    }
    v2 = v1->f0x60_64;
    local_140 = v2;
    if (v2 == 0) {
        sub_144d9dab0(&g_147bdbfa8); return;
    }
    v3 = *(uint32_u *)&g_14a9e8b58;
    if (v3 == 0) {
        sub_144d9dab0(&g_147bdbfa8); return;
    }
    v4 = local_140;
    v5 = *(ptr_u *)&g_14a9e8b60;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    local_134 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    local_130 = v7;
    v8 = local_140;
    v9 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v5 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v8) goto continue_142af7973;
                if ((v16 | (v11 << 4)) == -1) {
                    sub_144d9dab0(&g_147bdbfa8); return;
                }
                local_120 = (uint64_t)a1;
                v17 = v3;
                for (;;) {
                    v18 = (uint32_t)v17 == 0;
                    if (v18) {
                        v19 = 0;
                    } else {
                        v20 = local_130;
                        for (;;) {
                            v21 = v20 & (uint32_t)(v17 - 1);
                            v22 = v5 + (uint64_t)v21 * 400;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v9));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 24) != local_140) goto continue_142af7a0d;
                                    v27 = (uint32_t)v17 << 4;
                                    v28 = v26 | (v21 << 4);
                                    if (v28 == v27) {
                                        v29 = v27;
                                    } else {
                                        v30 = v28;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                                                v29 = v30;
                                                goto L_b73;
                                            }
                                            v31 = v30 + 1;
                                            v30 = v31;
                                        } while (v27 != v30);
                                        v29 = v27;
                                    }
                                L_b73:
                                    v32 = v29 >> 4;
                                    v33 = v29 & 0xf;
                                    goto break_b74;
                                continue_142af7a0d:
                                    v34 = (v25 - 1) & v25;
                                    v25 = v34;
                                } while (v25 != 0);
                            }
                            v35 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                            if (v35 != 0) break;
                            v20 = v21 + 1;
                        }
                        v36 = *(uint32_u *)&g_14a9e8b5c;
                        if (v36 != (uint32_t)v17 * 1392 / 100) {
                            v37 = ctz32(v35);
                            v38 = (v21 << 4) | v37;
                            *(uint8_t *)(v22 + v37) = local_134;
                            *(uint32_u *)&g_14a9e8b5c = *(uint32_u *)&g_14a9e8b5c + 1;
                            v5 = *(ptr_u *)&g_14a9e8b60;
                            v39 = *(uint32_u *)&g_14a9e8b58 << 4;
                            if (v38 == v39) {
                                v40 = v38;
                            } else {
                                v40 = v38;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v40 >> 4) * 400 + (v40 & 0xf)))) break;
                                    v41 = v40 + 1;
                                    if (v39 == v41) {
                                        v40 = v39;
                                        break;
                                    }
                                    v40 = v41;
                                }
                            }
                            v33 = v40 & 0xf;
                            v32 = v40 >> 4;
                            v42 = v32 * 400 + (uint64_t)v5 + v33 * 24;
                            *(uint64_u *)(v42 + 16) = local_140;
                            *(uint128_u *)(v42 + 24) = 0;
                            break;
                        }
                        v19 = v36;
                    }
                    v43 = v19 << 1;
                    local_128 = (uint64_t)v5;
                    v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
                    v45 = (v44 >> 1) | v44;
                    v46 = (v45 >> 2) | v45;
                    v47 = (v46 >> 4) | v46;
                    v48 = (v47 >> 8) | v47;
                    v49 = ((v48 >> 16) | v48) + 1;
                    v50 = (v49 >> 4) * 400;
                    v51 = sub_144d9c140(16, v50);
                    *(uint64_u *)&g_14a9e8b60 = v51;
                    *(uint32_u *)&g_14a9e8b58 = (uint32_t)(v49 >> 4);
                    v52 = 0;
                    do {
                        *(uint64_u *)(v51 + v52) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v51 + v52) + 8) = 0x8080808080808080;
                        v52 = v52 + 400;
                    } while (v50 != v52);
                    if (!v18) {
                        v53 = (void *)local_128;
                        local_118 = (uint64_t)(uint32_t)v17 * 400 + (uint64_t)v53;
                        do {
                            local_110 = (uint64_t)v53 + 16;
                            local_108 = (uint64_t)v53;
                            v54 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v53 + v54))) goto continue_b27;
                                v55 = *(ptr_u *)&g_14a9e8b60;
                                v56 = local_110 + v54 * 24;
                                v57 = *(uint32_u *)&g_14a9e8b58;
                                v58 = *(uint64_u *)v56;
                                local_f8 = (v58 & 0xffffffffffffff00) | ((uint8_t)v58 & 0x7f);
                                local_f0 = v54;
                                v59 = (v57 - 1) & ((uint32_t)v58 >> 7);
                                v60 = v57;
                                do {
                                    v61 = v55 + (uint64_t)v59 * 400;
                                    v62 = *(uint128_t *)v61;
                                    v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    if (v63 == 0) {
                                        v64 = v63;
                                        goto continue_b61;
                                    }
                                    local_12c = v63;
                                    v65 = ctz32(v63);
                                    v66 = v61 + v65 * 24;
                                    v67 = v66 + 16;
                                    *(uint8_t *)(v61 + v65) = local_f8;
                                    *(uint64_u *)v67 = *(uint64_u *)v56;
                                    v68 = v66 + 24;
                                    *(uint128_u *)v68 = 0;
                                    v69 = (void *)(v56 + 12);
                                    v70 = *(uint32_u *)v69;
                                    if (v70 != 0 && *(uint32_u *)(v56 + 8) == 0) {
                                        v71 = v66 + 32;
                                        *(uint64_u *)v71 = 0;
                                        *(uint32_u *)v68 = 0;
                                        v72 = sub_144d9c140(16, ((uint64_t)v70 << 5) + ((uint64_t)v70 << 7));
                                        *(uint64_u *)v71 = v72;
                                        if (v72 == 0) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v68 = v70;
                                        v73 = *(uint32_u *)v69;
                                        if (v73 != 0) {
                                            v74 = *(ptr_u *)(v56 + 16);
                                            v75 = *(ptr_u *)v71;
                                            local_100 = (uint64_t)v67;
                                            v76 = ((uint64_t)v73 << 5) + ((uint64_t)v73 << 7);
                                            v77 = 0;
                                            do {
                                                v78 = v75 + v77;
                                                if (v78 == NULL) goto continue_b41;
                                                v79 = (uint64_t)v74 + 152 + v77;
                                                memcpy(v78, v79 - 152, 132);
                                                v80 = v78 + 136;
                                                *(uint128_u *)v80 = 0;
                                                v81 = (void *)(v79 - 16);
                                                v82 = *(uint32_u *)v81;
                                                v83 = (void *)(v79 - 12);
                                                v84 = *(uint32_u *)v83;
                                                if (v84 == 0 || v82 != 0) {
                                                    *(uint32_u *)v80 = v82;
                                                    *(uint32_u *)(v78 + 140) = v84;
                                                    *(uint32_u *)v83 = 0;
                                                } else {
                                                    v85 = (void *)sub_144d9c140(4, (uint64_t)v84 << 2);
                                                    v86 = v78 + 144;
                                                    *(ptr_u *)v86 = v85;
                                                    if (v85 == NULL) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v80 = v84;
                                                    memcpy(v85, *(uint64_u *)(v79 - 8), (uint64_t)*(uint32_u *)v83 << 2);
                                                    v87 = *(uint64_u *)v86;
                                                    *(uint64_u *)v80 = *(uint64_u *)v81;
                                                    *(uint64_u *)v81 = 0;
                                                    if (v87 != 0) {
                                                        sub_144d9c130(v87);
                                                    }
                                                }
                                                v88 = v78 + 144;
                                                *(uint64_u *)v88 = 0;
                                                v89 = (void *)(v79 - 8);
                                                *(uint64_u *)v88 = *(uint64_u *)v89;
                                                *(uint64_u *)v89 = 0;
                                                *(uint32_u *)v81 = 0;
                                                *(uint8_t *)(v78 + 152) = *(uint8_t *)v79;
                                            continue_b41:
                                                v77 = v77 + 160;
                                            } while (v76 != v77);
                                            v53 = (void *)local_108;
                                            v67 = (struct s_142af78a0_33 *)local_100;
                                            v90 = 0;
                                            do {
                                                v91 = v74 + v90;
                                                *(uint32_u *)(v91 + 140) = 0;
                                                v92 = v91 + 144;
                                                v93 = *(uint64_u *)v92;
                                                if (v93 != 0) {
                                                    sub_144d9c130(v93);
                                                }
                                                *(uint32_u *)(v91 + 136) = 0;
                                                *(uint64_u *)v92 = 0;
                                                v90 = v90 + 160;
                                            } while (v76 != v90);
                                        }
                                    }
                                    v94 = (void *)(v56 + 8);
                                    v67->f0x8_64 = *(uint64_u *)v94;
                                    *(uint64_u *)v94 = 0;
                                    v95 = v67->f0x10_64;
                                    if (v95 != 0) {
                                        sub_144d9c130(v95);
                                    }
                                    v54 = local_f0;
                                    v67->f0x10_64 = 0;
                                    v96 = (void *)(v56 + 16);
                                    v67->f0x10_64 = *(uint64_u *)v96;
                                    *(uint64_u *)v96 = 0;
                                    *(uint32_u *)v94 = 0;
                                    *(uint8_t *)(v53 + v54) = 128;
                                    v97 = *(ptr_u *)v96;
                                    v98 = *(uint32_u *)v69;
                                    if (v98 != 0) {
                                        v99 = 0;
                                        do {
                                            v100 = v97 + v99;
                                            *(uint32_u *)(v100 + 140) = 0;
                                            v101 = v100 + 144;
                                            v102 = *(uint64_u *)v101;
                                            if (v102 != 0) {
                                                sub_144d9c130(v102);
                                            }
                                            *(uint32_u *)(v100 + 136) = 0;
                                            *(uint64_u *)v101 = 0;
                                            v99 = v99 + 160;
                                        } while (((uint64_t)v98 << 5) + ((uint64_t)v98 << 7) != v99);
                                        v97 = *(ptr_u *)v96;
                                    }
                                    *(uint32_u *)v69 = 0;
                                    if (v97 != NULL) {
                                        sub_144d9c130(v97);
                                    }
                                    *(uint32_u *)v94 = 0;
                                    *(uint64_u *)v96 = 0;
                                    v60 = *(uint32_u *)&g_14a9e8b58;
                                    v64 = local_12c;
                                    v55 = *(ptr_u *)&g_14a9e8b60;
                                continue_b61:
                                    v59 = (v59 + 1) & (uint32_t)(v60 - 1);
                                } while (v64 == 0);
                            continue_b27:
                                v54 = v54 + 1;
                            } while (v54 != 16);
                            v53 = v53 + 400;
                        } while ((uint64_t)v53 != local_118);
                    }
                    v103 = local_128;
                    if (v103 != 0) {
                        sub_144d9c130(v103);
                    }
                    v17 = *(uint32_u *)&g_14a9e8b58;
                    v5 = *(ptr_u *)&g_14a9e8b60;
                    a1 = (struct s_142af78a0_0 *)local_120;
                }
            break_b74:
                v104 = v32 * 400 + (uint64_t)v5 + v33 * 24;
                v105 = (void *)(v104 + 28);
                v106 = *(uint32_u *)v105;
                if (v106 == 0) {
                    sub_144d9dab0(&g_147bdbfa8); return;
                }
                v107 = (void *)(v104 + 32);
                v108 = *(ptr_u *)v107;
                v109 = v108;
                v110 = v106;
                do {
                    v111 = v108->f0x0_32;
                    if (v111 == 0) goto continue_b85;
                    *(uint64_u *)&local_e8[32] = 0;
                    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_e8[60] = 0;
                    *(uint64_u *)&local_e8[72] = 0xffffffff;
                    v112 = a1->f0x30_8;
                    v113 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v112 << 3));
                    v114 = (uint32_t)(((uint64_t)a1 - v113->f0x0_64) / v113->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_e8[40] = (((uint32_t)v112 & 0x1f) << 17) | v114 | ((*(uint32_u *)(v113->f0x28_64 + ((uint64_t)v114 << 2)) << 5) & 0xffc00000);
                    v115 = *(ptr_u *)&g_14abb6918;
                    v116 = (uint32_t)(((uint64_t)a1 - v115->f0x0_64) / v115->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_e8[44] = (*(uint32_u *)(v115->f0x28_64 + ((uint64_t)v116 << 2)) & 0xfffe0000) | v116;
                    *(uint32_u *)&local_e8[48] = v111;
                    v117 = v108->f0x58_64;
                    *(uint64_u *)&local_e8[52] = v_shuffle32x4(v117, v117, 1, 0, 6, 7);
                    *(uint32_u *)&local_e8[64] = v108->f0x64_32;
                    *(uint8_t *)&local_e8[80] = v108->f0x98_8;
                    v118 = v108->f0x8c_32;
                    if (v118 == 0) {
                        v119 = NULL;
                    } else {
                        v120 = (void *)v108->f0x90_64;
                        v121 = (uint64_t)v118 << 2;
                        v119 = (void *)sub_144d9c140(4, v121);
                        *(ptr_u *)&local_e8[8] = v119;
                        if (v119 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)local_e8 = v118;
                        memcpy(v119, v120, v121);
                        *(uint32_u *)&local_e8[4] = v118;
                    }
                    *(uint32_u *)&local_e8[68] = v108->f0x80_32;
                    *(uint128_t *)&local_e8[16] = *(uint128_t *)((void *)v108 + 112);
                    v122 = v108->f0x68_32;
                    v123 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
                    if (v122 > v123) {
                        *(uint32_u *)&local_e8[72] = v122 - v123;
                    }
                    *(ptr_u *)&local_e8[88] = (void *)v108 + 4;
                    *(ptr_u *)&local_e8[96] = (void *)v108 + 56;
                    sub_142af4580(local_e8);
                    if (v119 != NULL) {
                        sub_144d9c130(v119);
                    }
                    v110 = *(uint32_u *)v105;
                    v109 = *(ptr_u *)v107;
                    a1 = (struct s_142af78a0_0 *)local_120;
                continue_b85:
                    v108 = (void *)v108 + 160;
                } while ((uint64_t)v108 != (uint64_t)v110 * 160 + (uint64_t)v109);
                sub_144d9dab0(&g_147bdbfa8); return;
            continue_142af7973:
                v124 = (v15 - 1) & v15;
                v15 = v124;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_147bdbfa8); return;
}
