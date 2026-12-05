#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14446da20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1404dd870.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140c14570.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140d95330.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141acdb30.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/14445c0b0.h"
#include "unsorted/14446e420.h"
#include "unsorted/14446ea30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ef0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14446da20(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v17, v21, v35, v36, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64,
        v70, v73, v89, v99, v107, v112, v113, v119, v124, v126, v127;
    uint32_t v2, v3, v4, v5, v8, v10, v11, v14, v15, v16, v18, v19, v20, v24, v25, v26, v29, v30, v31,
        v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v65, v66,
        v67, v68, v69, v72, v90, v92, v95, v96, v100, v101, v102, v103, v105, v108, v118, v121, v123;
    uint8_t v6, v110, v117, v129, v131;
    void *v7, *v12, *v22, *v27, *v63, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84,
        *v85, *v87, *v88, *v91, *v93, *v98, *v109, *v111, *v114, *v115, *v128, *v130;
    uint128_t v9, v13, v28, v71;
    bool v23;
    uint16_t v86, v94, v97;
    int32_t v104;
    struct s_14446da20_33 *v106;
    struct s_14446da20_40 *v116, *v122;
    struct s_14446da20_41 *v120;
    struct s_142a05900_0 *v125;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e1[41];
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[32];

    local_110 = a3;
    v1 = a5;
    local_134 = a2;
    local_b8 = a4;
    sub_141acdb30(local_b0, &local_b8, v1);
    sub_140004b40(&g_149dd7cd8);
    v2 = *(uint32_u *)&g_149dd7cc8;
    local_140 = a1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    local_13c = v5 >> 7;
    local_138 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    if (v2 != 0) {
        v7 = *(ptr_u *)&g_149dd7cd0;
        v8 = local_140;
        v9 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = local_13c;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = v7 + (uint64_t)v11 * 656;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v9));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 40) != v8) goto continue_14446e34b;
                    if ((v16 | (v11 << 4)) == -1) {
                        v17 = v2;
                        v18 = local_140;
                        goto L_b2;
                    }
                    v19 = local_140;
                    sub_14446e420(v19, 0);
                    v17 = *(uint32_u *)&g_149dd7cc8;
                    v18 = v19;
                    goto L_b2;
                continue_14446e34b:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v17 = v2;
        v18 = local_140;
    } else {
        v17 = 0;
        v9 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v18 = a1;
    }
L_b2:
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_120 = v21 + 5208;
    local_128 = v21 + 5232;
    for (;;) {
        v22 = *(ptr_u *)&g_149dd7cd0;
        v23 = (uint32_t)v17 == 0;
        if (v23) {
            v24 = 0;
        } else {
            v25 = local_13c;
            for (;;) {
                v26 = v25 & (uint32_t)(v17 - 1);
                v27 = v22 + (uint64_t)v26 * 656;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v9));
                if (v29 != 0) {
                    v30 = (uint16_t)v29;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint32_u *)(v27 + 16 + (uint64_t)v31 * 40) != v18) goto continue_14446db61;
                        v32 = (uint32_t)v17 << 4;
                        v33 = v31 | (v26 << 4);
                        if (v33 == v32) {
                            v34 = v32;
                            v35 = v34 >> 4;
                            v36 = v34 & 0xf;
                            goto break_b68;
                        }
                        v37 = v33;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v37 >> 4) * 656 + (v37 & 0xf)))) goto continue_14446e024;
                            v38 = v37;
                            v35 = v38 >> 4;
                            v36 = v38 & 0xf;
                            goto break_b68;
                        continue_14446e024:
                            v39 = v37 + 1;
                            v37 = v39;
                        } while (v32 != v37);
                        v40 = v32;
                        v35 = v40 >> 4;
                        v36 = v40 & 0xf;
                        goto break_b68;
                    continue_14446db61:
                        v41 = (v30 - 1) & v30;
                        v30 = v41;
                    } while (v30 != 0);
                }
                v42 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v42 != 0) break;
                v25 = v26 + 1;
            }
            v43 = *(uint32_u *)&g_149dd7ccc;
            if (v43 != (uint32_t)v17 * 1392 / 100) {
                v44 = ctz32(v42);
                v45 = (uint32_t)v17 << 4;
                v46 = (v26 << 4) | v44;
                *(uint8_t *)(v27 + v44) = local_138;
                *(uint32_u *)&g_149dd7ccc = v43 + 1;
                if (v46 == v45) {
                    v47 = v45;
                } else {
                    v48 = v46;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v48 >> 4) * 656 + (v48 & 0xf)))) {
                            v47 = v48;
                            goto L_b88;
                        }
                        v49 = v48 + 1;
                        v48 = v49;
                    } while (v45 != v48);
                    v47 = v45;
                }
            L_b88:
                v36 = v47 & 0xf;
                v35 = v47 >> 4;
                v50 = v35 * 656 + (uint64_t)v22 + v36 * 40;
                *(uint32_u *)(v50 + 16) = v18;
                *(uint64_u *)(v50 + 24) = 0;
                *(uint8_t *)(v50 + 32) = 0;
                *(uint128_u *)(v50 + 40) = 0;
                break;
            }
            v24 = v43;
        }
        v51 = v24 << 1;
        v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
        v53 = (v52 >> 1) | v52;
        v54 = (v53 >> 2) | v53;
        v55 = (v54 >> 4) | v54;
        v56 = (v55 >> 8) | v55;
        v57 = ((v56 >> 16) | v56) + 1;
        v58 = v57 >> 4;
        v59 = v58 * 656;
        v60 = sub_144d9c140(16, v59);
        *(uint64_u *)&g_149dd7cd0 = v60;
        *(uint32_u *)&g_149dd7cc8 = (uint32_t)(v57 >> 4);
        v61 = 0;
        do {
            *(uint64_u *)(v60 + v61) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + v61) + 8) = 0x8080808080808080;
            v61 = v61 + 656;
        } while (v59 != v61);
        local_108 = (uint64_t)v22;
        if (!v23) {
            local_100 = (uint64_t)(uint32_t)v17 * 656 + (uint64_t)v22;
            do {
                local_f8 = (uint64_t)v22 + 16;
                v62 = 0;
                do {
                    v63 = v22 + v62;
                    if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b18;
                    v64 = local_f8 + v62 * 40;
                    v65 = *(uint32_u *)v64;
                    v66 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
                    v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
                    v68 = (v67 >> 16) ^ v67;
                    v69 = (uint32_t)(v58 - 1) & (v68 >> 7);
                    do {
                        v70 = *(uint64_u *)&g_149dd7cd0 + (uint64_t)v69 * 656;
                        v71 = *(uint128_t *)v70;
                        v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                        if (v72 == 0) goto continue_b29;
                        v73 = ctz32(v72);
                        *(uint8_t *)(v70 + v73) = (uint8_t)v68 & 0x7f;
                        v74 = (void *)(v70 + v73 * 40);
                        v75 = v74 + 16;
                        *(uint32_u *)v75 = *(uint32_u *)v64;
                        v76 = v74 + 24;
                        *(uint64_u *)v76 = 0;
                        v77 = v74 + 32;
                        *(uint8_t *)v77 = 0;
                        v78 = v74 + 40;
                        *(uint128_u *)v78 = 0;
                        v79 = (void *)(v64 + 12);
                        *(uint32_u *)(v74 + 28) = *(uint32_u *)v79;
                        *(uint32_u *)v79 = 0;
                        if ((uint64_t)v75 != v64) {
                            v80 = (void *)(v64 + 24);
                            *(uint64_u *)v78 = *(uint64_u *)v80;
                            v81 = (void *)(v64 + 32);
                            *(uint32_u *)(v74 + 48) = *(uint32_u *)v81;
                            *(uint64_u *)v80 = 0;
                            *(uint32_u *)v81 = 0;
                        }
                        v82 = (void *)(v64 + 8);
                        *(uint32_u *)v76 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = 0;
                        v83 = (void *)(v64 + 16);
                        *(uint8_t *)v77 = *(uint8_t *)v83;
                        *(uint8_t *)v83 = 0;
                        *(uint8_t *)v63 = 128;
                        v84 = (void *)(v64 + 34);
                        if (*(uint16_u *)v84 != 0) {
                            v85 = (void *)(v64 + 32);
                            v86 = *(uint16_u *)v85;
                            if (v86 != 0) {
                                v87 = (void *)(v64 + 24);
                                v88 = *(ptr_u *)v87;
                                v89 = 0;
                                for (;;) {
                                    v90 = *(uint32_u *)(v88 + (v89 << 2));
                                    if (v90 != 0) break;
                                    v89 = v89 + 1;
                                    if (v86 == v89) goto L_b25;
                                }
                                v91 = *(ptr_u *)&g_14aad4518;
                                v92 = ((uint32_t)(uint16_t)v89 << 5) | ctz32(v90);
                                for (;;) {
                                    do {
                                        v93 = v91 + ((uint64_t)v92 << 1);
                                        v94 = *(uint16_u *)v93;
                                        v95 = (uint64_t)v94 - 1;
                                        v96 = v95 & 0x7fff;
                                        v97 = *(uint16_u *)v93;
                                        *(uint16_u *)v93 = v94 == v97 ? (uint16_t)(v96 != 0 ? v95 : v96) : v97;
                                    } while (v94 != v97);
                                    v98 = *(ptr_u *)v87;
                                    v99 = (uint32_t)((int32_t)v92 / 32);
                                    v100 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v92 & 0x1f) + 1)) & *(uint32_u *)(v98 + (v99 << 2));
                                    if (v100 != 0) {
                                        v101 = v100;
                                        goto continue_b50;
                                    }
                                    v102 = (uint32_t)*(uint16_u *)v85 - 1;
                                    do {
                                        if (v102 == (uint32_t)v99) goto L_b25;
                                        v99 = (uint32_t)v99 + 1;
                                        v103 = *(uint32_u *)(v98 + (v99 << 2));
                                    } while (v103 == 0);
                                    v101 = v103;
                                continue_b50:
                                    v104 = ((uint32_t)v99 << 5) | ctz32(v101);
                                    if (((v104 < *(uint16_u *)v84) & (v104 != -1)) == 0) break;
                                    v92 = v104;
                                }
                            }
                        }
                    L_b25:
                        sub_1454bfed0(&local_f0, *(uint32_u *)v82);
                        v105 = local_f0;
                        if (v105 != 0) {
                            v106 = (struct s_14446da20_33 *)sub_144f61f30(v105);
                            if (v106 != NULL) {
                                if (v106->f0x344_8 != 7) {
                                    v107 = sub_144f61f30(local_f0) + 836;
                                    if (*(uint8_t *)v107 != 4 && *(uint8_t *)v107 != 5) {
                                        if (*(uint8_t *)v107 != 6) goto L_b27;
                                    }
                                }
                            }
                        }
                        v108 = *(uint32_u *)v79;
                        if (v108 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v109 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_120 << 3)) + 136);
                            local_118 = (uint64_t)v109;
                            sub_140004b40(v109);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v110 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                local_130 = *(uint64_u *)local_128;
                                if (v110 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                local_130 = *(uint64_u *)local_128;
                            }
                            sub_140c18c80(local_130 + 5512, v108, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_120 << 3)) + 129) & 1);
                            sub_144d9dab0(local_118);
                        }
                    L_b27:
                        v111 = (void *)(v64 + 24);
                        v112 = *(uint64_u *)v111;
                        if (v112 != 0) {
                            sub_144d9c130(v112);
                        }
                        *(uint64_u *)v111 = 0;
                        *(uint32_u *)(v64 + 32) = 0;
                        v58 = *(uint32_u *)&g_149dd7cc8;
                    continue_b29:
                        v69 = (v69 + 1) & (uint32_t)(v58 - 1);
                    } while ((uint16_t)v72 == 0);
                continue_b18:
                    v62 = v62 + 1;
                } while (v62 != 16);
                v22 = v22 + 656;
            } while ((uint64_t)v22 != local_100);
        }
        v113 = local_108;
        v18 = local_140;
        if (v113 == 0) {
            v17 = (uint32_t)v58;
        } else {
            sub_144d9c130(v113);
            v17 = *(uint32_u *)&g_149dd7cc8;
        }
    }
break_b68:
    v114 = v22 + v35 * 656 + v36 * 40 + 24;
    sub_140d957a0(v114);
    sub_14192d780(v114, local_98);
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v115 = (void *)*(uint64_t __seg_gs *)0x58;
    v116 = *(ptr_u *)v115;
    v117 = v116->f0x11b0_8;
    v118 = v116->f0x11b4_32;
    v119 = v116->f0x11b8_64;
    v120 = (struct s_14446da20_41 *)sub_140aedd90(sub_14546c500());
    v121 = v120->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v115 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v122 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v122->f0x11b0_8 = 1;
    v122->f0x11b4_32 = v121;
    v122->f0x11b8_64 = (uint64_t)v120;
    sub_144d9dab0(&g_149df78b0);
    v123 = local_140;
    v124 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    if (v124 != 0) {
        *(uint32_u *)v124 = v123;
    }
    *(ptr_u *)&local_e1[17] = (void *)sub_14446ea30;
    *(ptr_u *)&local_e1[25] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_e1[33] = (void *)sub_140004380;
    v125 = (struct s_142a05900_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142a05f50(v125, v123, local_134, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532), local_110, &local_f0);
    v126 = *(uint64_u *)&local_b0[16];
    v127 = *(uint64_u *)&local_e1[33];
    if (v127 != 0) {
        ((fn_t)v127)(v124);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v128 = (void *)*(uint64_t __seg_gs *)0x58;
        v129 = *(uint8_t *)(*(uint64_u *)(v128 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v128 + 4528) = v117;
        if (v129 != 0) {
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v118;
        } else {
            sub_1455db994();
            v130 = (void *)*(uint64_t __seg_gs *)0x58;
            v131 = *(uint8_t *)(*(uint64_u *)(v130 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v130 + 4532) = v118;
            if (v131 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v117;
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v118;
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v119;
    sub_144d9dab0(&g_149dd7cd8);
    sub_140d95680(local_98);
    if (*(uint64_u *)local_b0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_b0[8]);
    }
    return v126;
}
