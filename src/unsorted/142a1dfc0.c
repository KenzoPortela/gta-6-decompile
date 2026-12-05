#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1dfc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140a31520.h"
#include "unsorted/140ade020.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140aec460.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/14196f130.h"
#include "unsorted/141d12480.h"
#include "unsorted/1428412b0.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142991dd0.h"
#include "unsorted/1429d1620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bf6df0.h"

void sub_142a1dfc0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v22, v23, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v49, v52, v56, v65,
        v66, v68, v69, v74, v79, v98, v116, v118, v121, v125, v126, v140;
    uint8_t v3;
    uint128_t v4, v12, v54, v91, v100, v107, v111, v131, v135;
    uint32_t v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v34, v50, v51, v55, v60, v62, v72, v73, v76, v77, v81, v83, v84, v85, v86, v88,
        v89, v92, v93, v94, v95, v96, v101, v102, v103, v104, v105, v108, v109, v112, v113, v114, v115,
        v117, v119, v120, v122, v124, v127, v128, v129, v132, v133, v136, v137, v138, v139, v141;
    void *v6, *v11, *v44, *v45, *v47, *v48, *v53, *v57, *v58, *v59, *v61, *v63, *v64, *v67, *v70, *v71,
        *v75, *v78, *v80, *v87, *v90, *v97, *v99, *v106, *v110, *v123, *v130, *v134;
    struct s_142a1dfc0_35 *v18;
    int32_t v82;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[28];
    uint8_t local_cc[12];
    uint8_t local_c0[32];
    uint8_t local_a0[17];
    uint8_t local_84[12];

    *(uint32_u *)local_e8 = a2;
    if (a1 == (uint32_t)a2) {
        return;
    }
    v1 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_e8[8] = v2;
    *(uint32_u *)&local_e8[4] = a2;
    local_ec = a3;
    *(uint32_u *)&local_e8[24] = a1;
    v3 = (uint8_t)a1 & 0x7f;
    local_f8 = a1 >> 7;
    *(uint32_u *)&local_e8[20] = (v1 & 0xffffffffffffff00) | v3;
    v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v5 = *(uint32_u *)&g_147bc5d30;
        v6 = *(ptr_u *)&g_147bc5d38;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = local_f8;
            for (;;) {
                v10 = v9 & (v5 - 1);
                v11 = v6 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v4));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != (uint32_t)v1) goto continue_142a1e0ea;
                        v16 = v5 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = *(ptr_u *)&local_e8[8];
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v20 = v19;
                                    goto L_b42;
                                }
                                v21 = v19 + 1;
                                v19 = v21;
                            } while (v16 != v19);
                            v20 = v16;
                        } else {
                            v20 = v16;
                            v18 = *(ptr_u *)&local_e8[8];
                        }
                    L_b42:
                        v22 = v20 >> 4;
                        v23 = v20 & 0xf;
                        goto break_b43;
                    continue_142a1e0ea:
                        v24 = (v14 - 1) & v14;
                        v14 = v24;
                    } while (v14 != 0);
                }
                v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v25 != 0) break;
                v9 = v10 + 1;
            }
            v26 = *(uint32_u *)&g_147bc5d34;
            if (v26 != v5 * 1392 / 100) {
                v27 = ctz32(v25);
                v28 = v5 << 4;
                v29 = (v10 << 4) | v27;
                *(uint8_t *)(v11 + v27) = *(uint32_u *)&local_e8[20];
                *(uint32_u *)&g_147bc5d34 = v26 + 1;
                if (v29 != v28) {
                    v18 = *(ptr_u *)&local_e8[8];
                    v30 = v29;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                            v31 = v30;
                            goto L_b108;
                        }
                        v32 = v30 + 1;
                        v30 = v32;
                    } while (v28 != v30);
                    v31 = v28;
                } else {
                    v31 = v28;
                    v18 = *(ptr_u *)&local_e8[8];
                }
            L_b108:
                v23 = v31 & 0xf;
                v22 = v31 >> 4;
                v33 = v22 * 400 + (uint64_t)v6 + v23 * 24;
                *(uint32_u *)(v33 + 16) = v1;
                *(uint128_u *)(v33 + 24) = 0;
                break;
            }
            v7 = v26;
            v8 = v5;
        }
        v34 = v7 << 1;
        *(ptr_u *)&local_cc[4] = v6;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 400;
        v42 = sub_144d9c140(16, v41);
        *(uint64_u *)&g_147bc5d38 = v42;
        *(uint32_u *)&g_147bc5d30 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
            v43 = v43 + 400;
        } while (v41 != v43);
        if (v8 != 0) {
            v44 = *(ptr_u *)&local_cc[4];
            v45 = v44;
            do {
                v46 = 0;
                do {
                    v47 = v45 + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b27;
                    v48 = *(ptr_u *)&g_147bc5d38;
                    v49 = (uint64_t)v45 + 16 + v46 * 24;
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)&g_147bc5d30 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = v48 + v52 * 400;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                    v57 = v53 + v56 * 24;
                    *(uint32_u *)(v57 + 16) = *(uint32_u *)v49;
                    v58 = v57 + 24;
                    *(uint128_u *)v58 = 0;
                    v59 = (void *)(v49 + 12);
                    v60 = *(uint32_u *)v59;
                    v61 = (void *)(v49 + 8);
                    v62 = *(uint32_u *)v61;
                    if (((v62 != 0) | (v60 == 0)) != 1) {
                        v63 = (void *)sub_144d9c140(4, ((uint64_t)v60 << 2) + ((uint64_t)v60 << 3));
                        v64 = v57 + 32;
                        *(ptr_u *)v64 = v63;
                        if (v63 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v58 = v60;
                        v65 = *(uint32_u *)v59;
                        memcpy(v63, *(uint64_u *)(v49 + 16), (v65 << 2) + (v65 << 3));
                        v66 = *(uint64_u *)v64;
                        *(uint64_u *)v58 = *(uint64_u *)v61;
                        *(uint64_u *)v61 = 0;
                        if (v66 != 0) {
                            sub_144d9c130(v66);
                        }
                    } else {
                        *(uint32_u *)v58 = v62;
                        *(uint32_u *)(v57 + 28) = v60;
                        *(uint32_u *)v59 = 0;
                    }
                    v67 = v57 + 32;
                    *(uint64_u *)v67 = 0;
                    *(uint64_u *)v67 = *(uint64_u *)(v49 + 16);
                    *(uint8_t *)v47 = 128;
                    *(uint128_u *)v61 = 0;
                continue_b27:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v45 = v45 + 400;
            } while ((uint64_t)v45 != (uint64_t)v8 * 400 + (uint64_t)v44);
        }
        v68 = *(uint64_u *)&local_cc[4];
        v1 = *(uint32_u *)&local_e8[24];
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
    }
break_b43:
    v69 = (uint64_t)v6 + v22 * 400 + v23 * 24;
    v70 = (void *)(v69 + 24);
    v71 = (void *)(v69 + 28);
    v72 = *(uint32_u *)v71;
    v73 = *(uint32_u *)(v18->f0x8_64 + 840);
    if (v72 != *(uint32_u *)v70) {
        v74 = v72;
        v75 = *(ptr_u *)(v69 + 32);
    } else {
        v76 = (v72 > 1 ? v72 >> 1 : 1) + v72;
        v75 = (void *)sub_144d9c140(4, ((uint64_t)v76 << 2) + ((uint64_t)v76 << 3));
        v77 = *(uint32_u *)v71;
        if (v77 != 0) {
            memcpy(v75, *(uint64_u *)(v69 + 32), ((uint64_t)v77 << 2) + ((uint64_t)v77 << 3));
        }
        v78 = (void *)(v69 + 32);
        v79 = *(uint64_u *)v78;
        if (v79 != 0) {
            sub_144d9c130(v79);
        }
        *(ptr_u *)v78 = v75;
        *(uint32_u *)v70 = v76;
        v74 = *(uint32_u *)v71;
    }
    *(uint32_u *)v71 = v74 + 1;
    v80 = v75 + (uint64_t)(uint32_t)v74 * 12;
    if (v75 == NULL) {
        v81 = *(uint32_u *)&local_e8[4];
        v82 = local_ec;
        v83 = *(uint32_u *)v80;
    } else {
        v84 = *(uint32_u *)&local_e8[4];
        v85 = local_ec;
        *(uint32_u *)v80 = v84;
        *(uint32_u *)(v80 + 4) = v85;
        *(uint32_u *)(v80 + 8) = v73;
        v81 = v84;
        v82 = v85;
        v83 = v84;
    }
    *(uint64_u *)&local_c0[24] = *(uint64_u *)(v80 + 4);
    v86 = *(uint32_u *)&g_147bc5d00;
    if (v86 != 0) {
        v87 = *(ptr_u *)&g_147bc5d08;
        v88 = local_f8;
        for (;;) {
            v89 = v88 & (v86 - 1);
            v90 = v87 + (uint64_t)v89 * 144;
            v91 = *(uint128_t *)v90;
            v92 = movemask8x16(v_eq8x16(v91, v4));
            if (v92 != 0) {
                v93 = (uint16_t)v92;
                do {
                    v94 = ctz32(v93);
                    if (*(uint32_u *)(v90 + ((uint64_t)v94 << 3) + 16) == (uint32_t)v1) {
                        if ((v94 | (v89 << 4)) != -1) goto L_b71;
                        goto break_b62;
                    }
                    v95 = (v93 - 1) & v93;
                    v93 = v95;
                } while (v93 != 0);
            }
            if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
            v88 = v89 + 1;
        }
    }
break_b62:
    v96 = *(uint32_u *)&g_147bc5d10;
    if (v96 == 0) {
        return;
    }
    v97 = *(ptr_u *)&g_147bc5d18;
    for (;;) {
        v98 = (uint32_t)local_f8 & (v96 - 1);
        local_f8 = v98;
        v99 = v97 + v98 * 400;
        v100 = *(uint128_t *)v99;
        v101 = movemask8x16(v_eq8x16(v100, v4));
        if (v101 != 0) {
            v102 = (uint16_t)v101;
            do {
                v103 = ctz32(v102);
                if (*(uint32_u *)(v99 + 16 + (uint64_t)v103 * 24) == (uint32_t)v1) {
                    if ((v103 | ((uint32_t)local_f8 << 4)) != -1) goto L_b71;
                    return;
                }
                v104 = (v102 - 1) & v102;
                v102 = v104;
            } while (v102 != 0);
        }
        if (movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0)) != 0) {
            return;
        }
        local_f8 = (uint32_t)local_f8 + 1;
    }
L_b71:
    v105 = *(uint32_u *)&g_147bc5d50;
    if (v105 != 0) {
        v106 = *(ptr_u *)&g_147bc5d58;
        v107 = (uint8_t)v81 & 0x7f;
        v108 = v81 >> 7;
        for (;;) {
            v109 = v108 & (v105 - 1);
            v110 = v106 + (uint64_t)v109 * 528;
            v111 = *(uint128_t *)v110;
            v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v112 != 0) {
                v113 = (uint16_t)v112;
                do {
                    v114 = ctz32(v113);
                    if (*(uint32_u *)(v110 + 16 + (v114 << 5)) != v81) goto continue_142a1e5c4;
                    v115 = (v109 << 4) | v114;
                    v116 = ((v114 & 0xf) << 5) + ((uint64_t)v106 + (uint64_t)(v115 >> 4) * 528);
                    if (v115 == -1) goto break_b86;
                    *(uint32_u *)local_a0 = v1;
                    sub_1406d25e0(v116 + 32, local_c0, local_a0);
                    if (*(uint8_t *)&local_c0[16] == 1) {
                        v117 = *(uint32_u *)&local_c0[12];
                        *(uint32_u *)((uint64_t)(v117 >> 4) * 80 + *(uint64_u *)local_c0 + ((uint64_t)(v117 & 0xf) << 2) + 16) = v1;
                    }
                    v118 = (v115 != -1 ? v116 + 16 : 0) + 8;
                    if (*(int32_u *)v118 >= v82) {
                        return;
                    }
                    *(uint32_u *)v118 = v82;
                    goto L_b92;
                continue_142a1e5c4:
                    v119 = (v113 - 1) & v113;
                    v113 = v119;
                } while (v113 != 0);
            }
            if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) break;
            v108 = v109 + 1;
        }
    }
break_b86:
    sub_142a1e8c0(local_c0, local_e8);
    v120 = *(uint32_u *)&local_c0[12];
    if (*(uint8_t *)&local_c0[16] == 0) {
        v121 = v120 >> 4;
        v122 = v120 & 0xf;
        v123 = *(ptr_u *)local_c0;
    } else {
        v123 = *(ptr_u *)local_c0;
        v124 = v120 & 0xf;
        v121 = v120 >> 4;
        v125 = (v124 << 5) + (v121 * 528 + (uint64_t)v123);
        *(uint32_u *)(v125 + 16) = *(uint32_u *)local_e8;
        *(uint128_u *)(v125 + 32) = 0;
        v122 = v124;
    }
    *(uint32_u *)local_cc = v1;
    v126 = (v122 << 5) + (v121 * 528 + (uint64_t)v123);
    sub_1406d25e0(v126 + 32, local_a0, local_cc);
    if (*(uint8_t *)&local_a0[16] == 1) {
        v127 = *(uint32_u *)&local_a0[12];
        *(uint32_u *)((uint64_t)(v127 >> 4) * 80 + *(uint64_u *)local_a0 + ((uint64_t)(v127 & 0xf) << 2) + 16) = *(uint32_u *)local_cc;
    }
    *(uint32_u *)(v126 + 24) = local_ec;
L_b92:
    v128 = *(uint32_u *)&g_147bc5d40;
    if (v128 == 0) {
        return;
    }
    v129 = *(uint32_u *)local_e8;
    v130 = *(ptr_u *)&g_147bc5d48;
    v131 = (uint8_t)v129 & 0x7f;
    v132 = v129 >> 7;
    for (;;) {
        v133 = v132 & (v128 - 1);
        v134 = v130 + (uint64_t)v133 * 272;
        v135 = *(uint128_t *)v134;
        v136 = movemask8x16(v_eq8x16(v135, v_shuffle8x16(v131, v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v136 != 0) {
            v137 = (uint16_t)v136;
            do {
                v138 = ctz32(v137);
                if (*(uint32_u *)(v134 + 16 + (v138 << 4)) != v129) goto continue_142a1e7b2;
                v139 = (v133 << 4) | v138;
                if (v139 == -1) {
                    return;
                }
                sub_140644b10(local_c0, 2);
                v140 = *(uint64_u *)&local_c0[24];
                *(uint32_u *)local_84 = v83;
                *(uint64_u *)&local_84[4] = v140;
                sub_142a1ef10(v130 + (uint64_t)(v139 >> 4) * 272 + ((v138 & 0xf) << 4) + 20, 1, local_84);
                sub_142a1f2a0(v83);
                sub_140644920(local_c0);
                return;
            continue_142a1e7b2:
                v141 = (v137 - 1) & v137;
                v137 = v141;
            } while (v137 != 0);
        }
        if (movemask8x16(v_select8x16(v135, v_neg8x16(v135), v135) & v_ne8x16(v135, 0)) != 0) break;
        v132 = v133 + 1;
    }
    return;
}

uint64_t sub_142a1e8c0(struct s_142a1e8c0_0 *a1, void *a2)
{
    uint64_t v1, v16, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v48, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v69, v73, v75, v80, v81, v85, v89;
    void *v2, *v9, *v39, *v41, *v43, *v44, *v52, *v53, *v56, *v57, *v68, *v71, *v72, *v74, *v77, *v82,
        *v86, *v87, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105;
    bool v3;
    uint32_t v4, v5, v6, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v45, v47, v50, v51, v54, v55, v58, v70, v76, v78, v79, v84, v88;
    uint8_t v7, v46;
    uint128_t v10, v49, v83;
    uint32_t local_b8;
    uint32_t local_b4;

    v1 = *(uint32_u *)&g_147bc5d50;
    for (;;) {
        v2 = *(ptr_u *)&g_147bc5d58;
        v3 = (uint32_t)v1 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 5)) != v6) goto continue_142a1e976;
                        v14 = (uint32_t)v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b88;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b88:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return v16;
                    continue_142a1e976:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_147bc5d54;
            if (v21 != (uint32_t)v1 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v22) = v7;
                v24 = (v8 << 4) | v22;
                *(uint32_u *)&g_147bc5d54 = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b96;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b96:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                v16 = (uint64_t)a1;
                break;
            }
            v4 = v21;
        }
        v28 = v4 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = v34 >> 4;
        v36 = v35 * 528;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_147bc5d58 = v37;
        *(uint32_u *)&g_147bc5d50 = (uint32_t)(v34 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 528;
        } while (v36 != v38);
        if (!v3) {
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b16;
                    v42 = (uint64_t)v39 + 16 + (v40 << 5);
                    v43 = (void *)(v42 + 16);
                    v44 = (void *)(v42 + 20);
                    v45 = *(uint32_u *)v42;
                    v46 = (uint8_t)v45 & 0x7f;
                    local_b8 = ((uint64_t)v45 & 0xffffffffffffff00) | v46;
                    v47 = (uint32_t)(v35 - 1) & (v45 >> 7);
                    do {
                        v48 = *(uint64_u *)&g_147bc5d58 + (uint64_t)v47 * 528;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b77;
                        v51 = ctz32(v50);
                        local_b4 = v50;
                        *(uint8_t *)(v48 + v51) = v46;
                        v52 = (void *)(v48 + (v51 << 5));
                        *(uint32_u *)(v52 + 16) = *(uint32_u *)v42;
                        *(uint32_u *)(v52 + 24) = *(uint32_u *)(v42 + 8);
                        v53 = v52 + 32;
                        *(uint128_u *)v53 = 0;
                        v54 = *(uint32_u *)v44;
                        v55 = *(uint32_u *)v43;
                        if ((((v55 & 0xfffffff) == 0) & (v54 != 0)) != 1) {
                            *(uint32_u *)v53 = v55;
                            *(uint32_u *)(v52 + 36) = v54;
                            *(uint32_u *)v44 = 0;
                            v56 = (void *)(v42 + 24);
                            *(uint64_u *)(v52 + 40) = *(uint64_u *)v56;
                            *(uint64_u *)v56 = 0;
                            v57 = v43;
                        } else {
                            if (v54 < 14) {
                                v58 = 1;
                            } else {
                                v59 = mulhi_u64((uint64_t)v54 * 100 + 86, 0x2f149902f149903) - 1;
                                v60 = (v59 >> 1) | v59;
                                v61 = (v60 >> 2) | v60;
                                v62 = (v61 >> 4) | v61;
                                v63 = (v62 >> 8) | v62;
                                v64 = (v63 >> 16) | v63;
                                v58 = (((v64 >> 32) | v64) + 1) >> 4;
                            }
                            v65 = v58;
                            v66 = (v65 << 4) + (v65 << 6);
                            v67 = sub_144d9c140(16, v66);
                            v68 = v52 + 40;
                            *(uint64_u *)v68 = v67;
                            if (v67 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v53 = v58;
                            v69 = 0;
                            do {
                                *(uint64_u *)(v67 + v69) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v67 + v69) + 8) = 0x8080808080808080;
                                v69 = v69 + 80;
                            } while (v66 != v69);
                            v70 = *(uint32_u *)v43;
                            if (v70 != 0) {
                                v71 = *(ptr_u *)(v42 + 24);
                                v72 = v71;
                                do {
                                    v73 = 0;
                                    do {
                                        v74 = v72 + v73;
                                        if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b34;
                                        v75 = (uint64_t)v72 + (v73 << 2) + 16;
                                        v76 = *(uint32_u *)v75;
                                        v77 = *(ptr_u *)v68;
                                        v78 = *(uint32_u *)v53 - 1;
                                        v79 = (v76 >> 7) & v78;
                                        v80 = v79 * 80;
                                        v81 = v79;
                                        for (;;) {
                                            v82 = v77 + v80;
                                            v83 = *(uint128_t *)v82;
                                            v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                            if (v84 != 0) break;
                                            v81 = ((uint32_t)v81 + 1) & v78;
                                            v80 = v81 * 80;
                                        }
                                        v85 = ctz32(v84);
                                        *(uint8_t *)(v82 + v85) = (uint8_t)v76 & 0x7f;
                                        *(uint32_u *)(v82 + (v85 << 2) + 16) = *(uint32_u *)v75;
                                        *(uint8_t *)v74 = 128;
                                    continue_b34:
                                        v73 = v73 + 1;
                                    } while (v73 != 16);
                                    v72 = v72 + 80;
                                } while ((uint64_t)v72 != (uint64_t)v70 * 80 + (uint64_t)v71);
                            }
                            *(uint32_u *)(v52 + 36) = *(uint32_u *)v44;
                            v57 = v44;
                        }
                        *(uint32_u *)v57 = 0;
                        *(uint8_t *)v41 = 128;
                        v86 = (void *)(v42 + 24);
                        v87 = *(ptr_u *)v86;
                        v88 = *(uint32_u *)v43;
                        if (v88 != 0) {
                            v89 = 0;
                            do {
                                v90 = v87 + v89;
                                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                    *(uint8_t *)v90 = 128;
                                }
                                v91 = v90 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                    *(uint8_t *)v91 = 128;
                                }
                                v92 = v90 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                    *(uint8_t *)v92 = 128;
                                }
                                v93 = v90 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                }
                                v94 = v90 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                }
                                v95 = v90 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = v90 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = v90 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = v90 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = v90 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = v90 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = v90 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = v90 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = v90 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = v90 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = v90 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v89 = v89 + 80;
                            } while (((uint64_t)v88 << 4) + ((uint64_t)v88 << 6) != v89);
                            v87 = *(ptr_u *)v86;
                        }
                        *(uint32_u *)v44 = 0;
                        if (v87 != NULL) {
                            sub_144d9c130(v87);
                        }
                        *(uint32_u *)v43 = 0;
                        *(uint64_u *)v86 = 0;
                        v35 = *(uint32_u *)&g_147bc5d50;
                    continue_b77:
                        v47 = (v47 + 1) & (uint32_t)(v35 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 528;
            } while ((uint64_t)v39 != (uint64_t)(uint32_t)v1 * 528 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v35;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_147bc5d50;
        }
    }
    return v16;
}

void sub_142a1ef10(struct s_142a1ef10_0 *a1, uint8_t a2, struct s_142a1ef10_2 *a3)
{
    uint32_t v1, v3, v6, v7, v12, v19, v21;
    struct s_142a1ef10_33 *v2;
    void *v4;
    struct s_140aec460_0 *v5;
    uint64_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v20, v22, v23;
    bool v18;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint8_t local_1d8[104];
    uint8_t local_168[104];
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint8_t local_98[97];

    if (a1 == NULL) {
        return;
    }
    sub_1454bfed0(&local_1fc, a1->f0x0_32);
    v1 = local_1fc;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142a1ef10_33 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = local_1fc;
    v4 = (void *)sub_144f61f30(v3);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v4, 0, local_98, 1, 0);
    if (a2 == 0) {
        v5 = (struct s_140aec460_0 *)sub_144f61f30(v3);
        v6 = a3->f0x4_32;
        *(uint64_u *)&local_f1[81] = 0;
        *(uint128_u *)&local_f1[65] = 0;
        *(uint64_u *)&local_1d8[96] = 0;
        *(uint128_u *)&local_1d8[80] = 0;
        v7 = a1->f0x4_32;
        *(uint32_u *)local_1e8 = v6;
        *(uint32_u *)&local_1e8[4] = 0;
        sub_144f61f00(local_168);
        v8 = *(uint64_u *)&local_1d8[88];
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)&local_168[15] & 0xfffffffffffffff0, (uint64_t)&local_1d8[15] & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)&local_1d8[96];
        *(uint64_u *)&local_168[80] = *(uint64_u *)&local_1d8[80];
        *(uint64_u *)&local_168[88] = v8;
        *(uint64_u *)&local_168[96] = v9;
        sub_140aec460(v5, v7, local_1e8, 1, 4, local_168);
        v10 = *(uint64_u *)&local_1d8[96];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)&local_1d8[15] & 0xfffffffffffffff0);
        }
        v11 = *(uint64_u *)&local_f1[81];
        if (v11 != 0) {
            ((fn_t)v11)((uint64_t)local_f1 & 0xfffffffffffffff0);
        }
    } else {
        v12 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v12 > -1) {
            v13 = 0;
        } else {
            v14 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v12 & 0xf) << 6);
            v13 = *(uint64_u *)(*(uint64_u *)(v14 + 5520) + ((v12 >> 4) & 0xffff) * *(uint32_u *)(v14 + 5532)) & 0xffffffffffffff;
        }
        v15 = *(uint64_u *)&g_14abce178;
        local_1f0 = v13;
        if (((v15 + 0x1fffff >= v13) & (v15 <= v13)) == 1) {
            v16 = *(uint64_u *)&g_14abce1e8;
            v17 = (uint64_t)&local_1f0 - v16;
            if (((v17 > 0xffffff) | ((uint64_t)&local_1f0 < v16)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                v13 = local_1f0;
            }
        }
        v18 = v13 == 0;
        if (v18) {
            v19 = 0xffffffff;
        } else {
            v19 = (uint32_t)sub_145171ec0(v13);
        }
        v20 = *(uint64_u *)&g_14abce178;
        v21 = a3->f0x4_32;
        local_1f8 = v13;
        if (((v20 + 0x1fffff >= v13) & (v20 <= v13)) == 1) {
            v22 = *(uint64_u *)&g_14abce1e8;
            v23 = (uint64_t)&local_1f8 - v22;
            if (((v23 > 0xffffff) | ((uint64_t)&local_1f8 < v22)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
                v13 = local_1f8;
            }
        }
        *(uint64_u *)local_1d8 = v13;
        *(uint32_u *)&local_1d8[8] = v21;
        *(uint32_u *)&local_1d8[12] = 0;
        *(ptr_u *)local_168 = local_1d8;
        *(uint64_u *)&local_168[16] = 0x100000002;
        *(ptr_u *)&local_168[8] = local_100;
        sub_140b7b6b0(local_168);
        if (!v18) {
            sub_145171ef0(v19);
        }
    }
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(local_98, __noarg);
    }
    return;
}

void sub_142a1f2a0(uint32_t a1)
{
    struct s_142a1f2a0_32 *v1;
    struct s_142a1f2a0_33 *v2;

    if (a1 == 0x4458b172) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            v2 = (struct s_142a1f2a0_33 *)sub_144da6540(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x29e0_64 = 0x3e4ccccd3e4ccccd;
            }
        }
    } else if (a1 == 0x7eac8271) {
        *(uint8_t *)&g_146d318a4 = 0;
    }
    return;
}

void sub_142a1f2f0(uint64_t a1, uint64_t a2)
{
    struct s_142a1f2f0_35 *v1;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14, v17, v21, v23, v24, v27, v28, v29, v30, v31, v33, v34,
        v37, v38, v39, v40, v41, v46, v47, v50, v51, v52, v53, v56, v58, v61, v62, v63, v64, v65, v66,
        v67, v73, v74, v77, v82, v83, v85, v86, v87, v89, v90, v93, v94, v95, v96, v97, v98, v100, v103,
        v104, v105, v106, v107, v108, v111;
    void *v3, *v9, *v16, *v18, *v22, *v25, *v32, *v35, *v42, *v48, *v57, *v59, *v71, *v88, *v91, *v99,
        *v101;
    uint128_t v5, v6, v10, v26, v36, v44, v45, v49, v60, v72, v81, v92, v102;
    uint64_t v15, v20, v43, v54, v68, v69, v70, v75, v76, v78, v79, v80, v84, v109, v110;
    struct s_142a1f2f0_36 *v19;
    struct s_142a1f2f0_38 *v55;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];

    if ((uint32_t)a1 == (uint32_t)a2) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147bc5d30;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147bc5d38;
    v4 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & (v2 - 1);
        v9 = v3 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != (uint32_t)a1) goto continue_142a1f3ba;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = (void *)(v15 + 28);
                v17 = *(uint32_u *)v16;
                if (v17 == 0) {
                    return;
                }
                v18 = (void *)(v15 + 32);
                v19 = *(ptr_u *)v18;
                v20 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
                for (;;) {
                    if (v19->f0x0_32 == (uint32_t)a2) break;
                    if (v20 == 12) {
                        return;
                    }
                    v19 = (void *)v19 + 12;
                    v20 = v20 - 12;
                }
                if (v19->f0x8_32 != *(uint32_u *)(v1->f0x8_64 + 840)) {
                    return;
                }
                v21 = *(uint32_u *)&g_147bc5d00;
                if (v21 != 0) {
                    v22 = *(ptr_u *)&g_147bc5d08;
                    v23 = v4;
                    for (;;) {
                        v24 = v23 & (v21 - 1);
                        v25 = v22 + (uint64_t)v24 * 144;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v6));
                        if (v27 != 0) {
                            v28 = (uint16_t)v27;
                            do {
                                v29 = ctz32(v28);
                                if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) == (uint32_t)a1) {
                                    if ((v29 | (v24 << 4)) != -1) goto L_142a1f531;
                                    goto break_142a1f4b2;
                                }
                                v30 = (v28 - 1) & v28;
                                v28 = v30;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                        v23 = v24 + 1;
                    }
                }
            break_142a1f4b2:
                v31 = *(uint32_u *)&g_147bc5d10;
                if (v31 != 0) {
                    v32 = *(ptr_u *)&g_147bc5d18;
                    v33 = v4;
                    for (;;) {
                        v34 = v33 & (v31 - 1);
                        v35 = v32 + (uint64_t)v34 * 400;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v6));
                        if (v37 != 0) {
                            v38 = (uint16_t)v37;
                            do {
                                v39 = ctz32(v38);
                                if (*(uint32_u *)(v35 + 16 + (uint64_t)v39 * 24) == (uint32_t)a1) {
                                    if ((v39 | (v34 << 4)) == -1) goto L_b72;
                                    goto L_142a1f531;
                                }
                                v40 = (v38 - 1) & v38;
                                v38 = v40;
                            } while (v38 != 0);
                        }
                        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) goto L_b72;
                        v33 = v34 + 1;
                    }
                L_142a1f531:
                    v41 = *(uint32_u *)&g_147bc5d50;
                    if (v41 != 0) {
                        v42 = *(ptr_u *)&g_147bc5d58;
                        v43 = (uint32_t)a2 >> 7;
                        v44 = (uint8_t)a2 & 0x7f;
                        v45 = v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v46 = v43;
                        for (;;) {
                            v47 = v46 & (v41 - 1);
                            v48 = v42 + (uint64_t)v47 * 528;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_eq8x16(v49, v45));
                            if (v50 != 0) {
                                v51 = (uint16_t)v50;
                                do {
                                    v52 = ctz32(v51);
                                    if (*(uint32_u *)(v48 + 16 + (v52 << 5)) != (uint32_t)a2) goto continue_142a1f59d;
                                    v53 = (v47 << 4) | v52;
                                    if (v53 == -1) goto L_b72;
                                    v54 = ((v52 & 0xf) << 5) + ((uint64_t)v42 + (uint64_t)(v53 >> 4) * 528);
                                    v55 = (struct s_142a1f2f0_38 *)(v54 + 32);
                                    v56 = v55->f0x0_32;
                                    if (v56 != 0) {
                                        v57 = *(ptr_u *)(v54 + 40);
                                        for (;;) {
                                            v58 = v4 & (v56 - 1);
                                            v59 = v57 + (uint64_t)v58 * 80;
                                            v60 = *(uint128_t *)v59;
                                            v61 = movemask8x16(v_eq8x16(v60, v6));
                                            if (v61 != 0) {
                                                v62 = (uint16_t)v61;
                                                do {
                                                    v63 = ctz32(v62);
                                                    if (*(uint32_u *)(v59 + ((uint64_t)v63 << 2) + 16) != (uint32_t)a1) goto continue_142a1f629;
                                                    v64 = (v58 << 4) | v63;
                                                    if (v64 == -1) goto break_b71;
                                                    v65 = v64 >> 4;
                                                    local_68 = v43;
                                                    local_6c = a2;
                                                    local_80 = (uint64_t)v55;
                                                    v66 = v65;
                                                    v67 = v63 & 0xf;
                                                    v68 = v56;
                                                    for (;;) {
                                                        v69 = v65;
                                                        v70 = v69 * 80;
                                                        v71 = v57 + v70;
                                                        v72 = *(uint128_t *)v71;
                                                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                                        v74 = v73 == 0 ? 16 : ctz32(v73);
                                                        if (v65 != v66) {
                                                            local_78 = (uint64_t)v57;
                                                            if (v74 == 0) {
                                                                v57 = (void *)local_78;
                                                                v55 = (struct s_142a1f2f0_38 *)local_80;
                                                                break;
                                                            }
                                                            v75 = 0;
                                                            for (;;) {
                                                                v76 = (uint64_t)v71 + (v75 << 2) + 16;
                                                                v77 = (*(uint32_u *)v76 >> 7) & (uint32_t)(v68 + 0x1ffffff);
                                                                if ((v66 < v77 ? (uint32_t)v68 : 0) + (v66 - v77) <= (v65 < v77 ? (uint32_t)v68 : 0) + (v65 - v77)) break;
                                                                v75 = v75 + 1;
                                                                if (v74 == v75) {
                                                                    v78 = v74;
                                                                    v55 = (struct s_142a1f2f0_38 *)local_80;
                                                                    v57 = (void *)local_78;
                                                                    goto L_b67;
                                                                }
                                                            }
                                                            v79 = v67;
                                                            v55 = (struct s_142a1f2f0_38 *)local_80;
                                                            v80 = local_78 + (uint64_t)v66 * 80;
                                                            *(uint8_t *)(v79 + v80) = *(uint8_t *)(v71 + v75);
                                                            *(uint32_u *)(v80 + (v79 << 2) + 16) = *(uint32_u *)v76;
                                                            v57 = (void *)v55->f0x8_64;
                                                            v71 = v57 + v70;
                                                            v81 = *(uint128_t *)v71;
                                                            v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                                            v78 = v82 == 0 ? 16 : ctz32(v82);
                                                        } else {
                                                            v78 = v74;
                                                            v75 = v67;
                                                        }
                                                        v83 = v78 - 1;
                                                        if (v83 != (uint32_t)v75) {
                                                            v84 = (uint32_t)v75;
                                                            *(uint8_t *)(v71 + v84) = *(uint8_t *)(v71 + v83);
                                                            *(uint32_u *)(v71 + (v84 << 2) + 16) = *(uint32_u *)(v71 + ((uint64_t)v83 << 2) + 16);
                                                            v57 = (void *)v55->f0x8_64;
                                                            v66 = v69;
                                                            v67 = v83;
                                                        } else {
                                                            v66 = v69;
                                                            v67 = v75;
                                                        }
                                                    L_b67:
                                                        if ((uint32_t)v78 != 16) break;
                                                        v85 = v55->f0x0_32;
                                                        v65 = (v65 + 1) & (v85 - 1);
                                                        v68 = v85;
                                                    }
                                                    a2 = local_6c;
                                                    v43 = local_68;
                                                    *(uint8_t *)(v57 + (uint64_t)v66 * 80 + v67) = 128;
                                                    v55->f0x4_32 = v55->f0x4_32 - 1;
                                                    goto break_b71;
                                                continue_142a1f629:
                                                    v86 = (v62 - 1) & v62;
                                                    v62 = v86;
                                                } while (v62 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                                            v4 = v58 + 1;
                                        }
                                    }
                                break_b71:
                                    if (v55->f0x4_32 != 0) goto L_b72;
                                    v87 = *(uint32_u *)&g_147bc5d50;
                                    if (v87 != 0) {
                                        v88 = *(ptr_u *)&g_147bc5d58;
                                        v89 = v43;
                                        for (;;) {
                                            v90 = v89 & (v87 - 1);
                                            v91 = v88 + (uint64_t)v90 * 528;
                                            v92 = *(uint128_t *)v91;
                                            v93 = movemask8x16(v_eq8x16(v92, v45));
                                            if (v93 != 0) {
                                                v94 = (uint16_t)v93;
                                                do {
                                                    v95 = ctz32(v94);
                                                    if (*(uint32_u *)(v91 + 16 + (v95 << 5)) != (uint32_t)a2) goto continue_142a1f862;
                                                    v96 = v95 | (v90 << 4);
                                                    if (v96 == -1) goto break_b86;
                                                    sub_1429d41a0(v96);
                                                    a2 = (uint32_t)a2;
                                                    goto break_b86;
                                                continue_142a1f862:
                                                    v97 = (v94 - 1) & v94;
                                                    v94 = v97;
                                                } while (v94 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0)) != 0) break;
                                            v89 = v90 + 1;
                                        }
                                    }
                                break_b86:
                                    v98 = *(uint32_u *)&g_147bc5d40;
                                    if (v98 == 0) goto L_b72;
                                    v99 = *(ptr_u *)&g_147bc5d48;
                                    for (;;) {
                                        v100 = (uint32_t)v43 & (v98 - 1);
                                        v101 = v99 + (uint64_t)v100 * 272;
                                        v102 = *(uint128_t *)v101;
                                        v103 = movemask8x16(v_eq8x16(v102, v45));
                                        if (v103 != 0) {
                                            v104 = (uint16_t)v103;
                                            do {
                                                v105 = ctz32(v104);
                                                if (*(uint32_u *)(v101 + 16 + (v105 << 4)) != (uint32_t)a2) goto continue_142a1f8e1;
                                                v106 = (v100 << 4) | v105;
                                                if (v106 == -1) goto L_b72;
                                                sub_140644b10(local_60, 2);
                                                sub_1429d43d0(v99 + (uint64_t)(v106 >> 4) * 272 + ((v105 & 0xf) << 4) + 20, 1);
                                                sub_1429d4380(v19->f0x0_32);
                                                sub_140644920(local_60);
                                                goto L_b72;
                                            continue_142a1f8e1:
                                                v107 = (v104 - 1) & v104;
                                                v104 = v107;
                                            } while (v104 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) goto L_b72;
                                        v43 = v100 + 1;
                                    }
                                continue_142a1f59d:
                                    v108 = (v51 - 1) & v51;
                                    v51 = v108;
                                } while (v51 != 0);
                            }
                            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                            v46 = v47 + 1;
                        }
                    }
                }
            L_b72:
                v109 = *(uint32_u *)v16 - 1;
                v110 = v109 * 12 + *(uint64_u *)v18;
                if (v110 != (uint64_t)v19) {
                    v19->f0x8_32 = *(uint32_u *)(v110 + 8);
                    v19->f0x0_64 = *(uint64_u *)v110;
                    v109 = *(uint32_u *)v16 - 1;
                }
                *(uint32_u *)v16 = v109;
                return;
            continue_142a1f3ba:
                v111 = (v12 - 1) & v12;
                v12 = v111;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_142a1f960(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v59, v62, v65, v77, v80;
    struct s_142a1f960_35 *v3;
    struct s_142a1f960_37 *v4;
    uint8_t v5, v75;
    void *v6, *v10, *v15, *v58, *v60, *v61, *v66, *v70, *v71, *v72, *v74, *v76, *v79, *v81;
    uint128_t v7, v16, v67, v82;
    struct s_142a1f960_34 *v8;
    uint32_t v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v34, v35, v48, v63, v64, v68, v69, v73, v78, v83, v84, v85, v86, v87, v88, v89;
    struct s_142a1f960_42 *v23;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_74[12];

    v1 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            return;
        }
    }
    v4 = (struct s_142a1f960_37 *)v3->f0x8_64;
    *(uint64_u *)&local_d8[32] = a3;
    *(uint64_u *)&local_d8[40] = a2;
    local_e0 = (uint64_t)v3;
    v5 = (uint8_t)a1 & 0x7f;
    *(uint32_u *)&local_d8[12] = (v1 & 0xffffffffffffff00) | v5;
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint32_u *)&local_d8[16] = v4->f0x348_32;
    local_e8 = a1 >> 7;
    v8 = *(ptr_u *)v6;
    *(uint32_u *)&local_d8[20] = a1;
    *(ptr_u *)&local_d8[56] = (void *)v8 + 5232;
    for (;;) {
        v9 = *(uint32_u *)&g_147bc5d40;
        v10 = *(ptr_u *)&g_147bc5d48;
        if (v9 == 0) {
            v11 = 0;
            v12 = 0;
        } else {
            v13 = local_e8;
            for (;;) {
                v14 = v13 & (v9 - 1);
                v15 = v10 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v7));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + 16 + (v19 << 4)) != (uint32_t)v1) goto continue_142a1fad0;
                        v20 = v9 << 4;
                        v21 = v19 | (v14 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                            v23 = (struct s_142a1f960_42 *)local_e0;
                            goto break_b45;
                        }
                        v23 = (struct s_142a1f960_42 *)local_e0;
                        v24 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) {
                                v22 = v24;
                                goto break_b45;
                            }
                            v25 = v24 + 1;
                            v24 = v25;
                        } while (v20 != v24);
                        v22 = v20;
                        goto break_b45;
                    continue_142a1fad0:
                        v26 = (v18 - 1) & v18;
                        v18 = v26;
                    } while (v18 != 0);
                }
                v27 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v27 != 0) break;
                v13 = v14 + 1;
            }
            v28 = *(uint32_u *)&g_147bc5d44;
            if (v28 != v9 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = v9 << 4;
                v31 = (v14 << 4) | v29;
                *(uint8_t *)(v15 + v29) = *(uint32_u *)&local_d8[12];
                *(uint32_u *)&g_147bc5d44 = v28 + 1;
                if (v31 != v30) {
                    v32 = *(uint64_u *)&local_d8[40];
                    v33 = *(uint64_u *)&local_d8[32];
                    v34 = v31;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) {
                            v22 = v34;
                            goto L_b63;
                        }
                        v35 = v34 + 1;
                        v34 = v35;
                    } while (v30 != v34);
                    v22 = v30;
                } else {
                    v22 = v30;
                    v33 = *(uint64_u *)&local_d8[32];
                    v32 = *(uint64_u *)&local_d8[40];
                }
            L_b63:
                v36 = ((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + (uint64_t)v10);
                *(uint32_u *)(v36 + 16) = v1;
                local_90 = v33;
                v37 = *(uint64_u *)&g_14abce178;
                if (((v37 + 0x1fffff >= v33) & (v37 <= v33)) == 1) {
                    v38 = *(uint64_u *)&g_14abce1e8;
                    v39 = (uint64_t)&local_90 - v38;
                    if (((v39 > 0xffffff) | ((uint64_t)&local_90 < v38)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v39 >> 9)) = 1;
                        v37 = *(uint64_u *)&g_14abce178;
                    }
                }
                local_98 = v32;
                if (((v37 + 0x1fffff >= v32) & (v37 <= v32)) == 1) {
                    v40 = *(uint64_u *)&g_14abce1e8;
                    v41 = (uint64_t)&local_98 - v40;
                    if (((v41 > 0xffffff) | ((uint64_t)&local_98 < v40)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v41 >> 9)) = 1;
                        v32 = local_98;
                        v37 = *(uint64_u *)&g_14abce178;
                    }
                }
                *(uint32_u *)(v36 + 20) = *(uint32_u *)&local_d8[16];
                *(uint64_u *)local_d8 = v32;
                if (v37 <= v32 && v37 + 0x1fffff >= v32) {
                    v42 = *(uint64_u *)&g_14abce1e8;
                    v43 = (uint64_t)local_d8 - v42;
                    if (((v43 > 0xffffff) | ((uint64_t)local_d8 < v42)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v43 >> 9)) = 1;
                        v32 = *(uint64_u *)local_d8;
                    }
                }
                sub_14196f390(v36 + 24, v32);
                v44 = local_90;
                v45 = *(uint64_u *)&g_14abce178;
                *(uint64_u *)local_88 = v44;
                if (v45 <= v44 && v45 + 0x1fffff >= v44) {
                    v46 = *(uint64_u *)&g_14abce1e8;
                    v47 = (uint64_t)local_88 - v46;
                    if (((v47 > 0xffffff) | ((uint64_t)local_88 < v46)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v47 >> 9)) = 1;
                        v44 = *(uint64_u *)local_88;
                    }
                }
                sub_14196f390(v36 + 28, v44);
                v23 = (struct s_142a1f960_42 *)local_e0;
                break;
            }
            v11 = v28;
            v12 = v9;
        }
        v48 = v11 << 1;
        *(ptr_u *)&local_d8[48] = v10;
        v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = ((v53 >> 16) | v53) + 1;
        v55 = (v54 >> 4) * 272;
        v56 = sub_144d9c140(16, v55);
        *(uint64_u *)&g_147bc5d48 = v56;
        *(uint32_u *)&g_147bc5d40 = (uint32_t)(v54 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 272;
        } while (v55 != v57);
        if (v12 != 0) {
            v58 = *(ptr_u *)&local_d8[48];
            *(ptr_u *)&local_88[8] = v58 + (uint64_t)v12 * 272;
            do {
                v59 = 0;
                do {
                    v60 = v58 + v59;
                    if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b30;
                    v61 = *(ptr_u *)&g_147bc5d48;
                    v62 = (uint64_t)v58 + 16 + (v59 << 4);
                    v63 = *(uint32_u *)v62;
                    v64 = *(uint32_u *)&g_147bc5d40 - 1;
                    v65 = (v63 >> 7) & v64;
                    for (;;) {
                        v66 = v61 + v65 * 272;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 != 0) break;
                        v65 = ((uint32_t)v65 + 1) & v64;
                    }
                    v69 = ctz32(v68);
                    *(uint8_t *)(v66 + v69) = (uint8_t)v63 & 0x7f;
                    v70 = v66 + (v69 << 4);
                    *(uint32_u *)(v70 + 16) = *(uint32_u *)v62;
                    *(uint64_u *)(v70 + 20) = *(uint64_u *)(v62 + 4);
                    v71 = (void *)(v62 + 8);
                    *(uint32_u *)v71 = 0;
                    v72 = (void *)(v62 + 12);
                    *(uint32_u *)(v70 + 28) = *(uint32_u *)v72;
                    *(uint32_u *)v72 = 0;
                    *(uint8_t *)v60 = 128;
                    v73 = *(uint32_u *)v71;
                    if (v73 == 0) goto continue_b30;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v74 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v8->f0x1458_32 << 3)) + 136);
                    sub_140004b40(v74);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v75 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_d8[24] = *(uint64_u *)*(uint64_u *)&local_d8[56];
                        if (v75 == 0) {
                            sub_1455db994();
                        }
                        v76 = *(ptr_u *)&local_d8[24];
                    } else {
                        v76 = *(ptr_u *)*(uint64_u *)&local_d8[56];
                    }
                    sub_140c18c80(v76 + 5512, v73, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v8->f0x1458_32 << 3)) + 129) & 1);
                    sub_144d9dab0(v74);
                    *(uint32_u *)v71 = 0;
                continue_b30:
                    v59 = v59 + 1;
                } while (v59 != 16);
                v58 = v58 + 272;
            } while ((uint64_t)v58 != *(uint64_u *)&local_88[8]);
        }
        v77 = *(uint64_u *)&local_d8[48];
        v1 = *(uint32_u *)&local_d8[20];
        if (v77 != 0) {
            sub_144d9c130(v77);
        }
    }
break_b45:
    v78 = *(uint32_u *)&g_147bc5d50;
    if (v78 == 0) {
        return;
    }
    v79 = *(ptr_u *)&g_147bc5d58;
    for (;;) {
        v80 = (uint32_t)local_e8 & (v78 - 1);
        local_e8 = v80;
        v81 = v79 + v80 * 528;
        v82 = *(uint128_t *)v81;
        v83 = movemask8x16(v_eq8x16(v82, v7));
        if (v83 != 0) {
            v84 = (uint16_t)v83;
            do {
                v85 = ctz32(v84);
                if (*(uint32_u *)(v81 + 16 + (v85 << 5)) != (uint32_t)v1) goto continue_142a1fe27;
                v86 = ((uint32_t)local_e8 << 4) | v85;
                if (v86 == -1) {
                    return;
                }
                sub_140644b10(local_d8, 2);
                v87 = *(uint32_u *)(v79 + (uint64_t)(v86 >> 4) * 528 + ((v85 & 0xf) << 5) + 24);
                v88 = *(uint32_u *)(v23->f0x8_64 + 840);
                *(uint32_u *)local_74 = v1;
                *(uint32_u *)&local_74[4] = v87;
                *(uint32_u *)&local_74[8] = v88;
                sub_142a1ef10(v10 + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 20, 1, local_74);
                sub_142a1f2a0((uint32_t)v1);
                sub_140644920(local_d8);
                return;
            continue_142a1fe27:
                v89 = (v84 - 1) & v84;
                v84 = v89;
            } while (v84 != 0);
        }
        if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) break;
        local_e8 = (uint32_t)local_e8 + 1;
    }
    return;
}

void sub_142a20110(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22;
    void *v2, *v9, *v15;
    uint128_t v5, v6, v10, v16;

    v1 = *(uint32_u *)&g_147bc5d40;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bc5d48;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_142a20177;
                if ((v13 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v14 = v4 & v3;
                    v15 = v2 + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v6));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + 16 + (v19 << 4)) != a1) goto continue_142a201d1;
                            v20 = v19 | (v14 << 4);
                            if (v20 == -1) {
                                return;
                            }
                            sub_1429d3680(v20); return;
                        continue_142a201d1:
                            v21 = (v18 - 1) & v18;
                            v18 = v21;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        return;
                    }
                    v4 = v14 + 1;
                }
            continue_142a20177:
                v22 = (v12 - 1) & v12;
                v12 = v22;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_142a20210(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13, v14, v16, v19, v21, v22, v25, v26, v27, v31, v32, v33,
        v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v70,
        v73, v76, v81, v82, v85, v97, v103, v104, v105, v106, v107, v109, v114, v118, v137, v138, v139,
        v140, v142, v145, v146, v149, v150, v151, v152, v154, v157, v159, v160, v162, v163, v166, v167,
        v168, v169, v171, v174, v178, v180, v183, v184, v186, v187;
    uint64_t v2, v28, v44, v45, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v74, v78,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v100, v102, v110, v111, v115, v119, v136, v141,
        v153, v175, v176, v177, v181, v182, v185;
    void *v3, *v7, *v17, *v23, *v29, *v34, *v68, *v69, *v71, *v72, *v79, *v80, *v83, *v84, *v95, *v98,
        *v99, *v101, *v108, *v112, *v116, *v117, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127,
        *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v143, *v147, *v158, *v164, *v173;
    uint128_t v4, v8, v20, v24, v35, v75, v113, v144, v148, v161, v165;
    struct s_142a20210_35 *v15;
    uint8_t v18, v172;
    bool v30, v170;
    uint16_t v77;
    struct s_142a20210_37 *v155, *v156;
    int32_t v179;
    uint32_t local_154;
    uint8_t local_150[48];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[80];
    uint8_t local_c8[8];
    uint8_t local_c0[17];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[12];
    uint8_t local_84[12];

    v1 = *(uint32_u *)&g_147bc5d50;
    v2 = a2;
    local_120 = a2;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_147bc5d58;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 528;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (v11 << 5)) == a2) {
                        if ((v11 | (v6 << 4)) == -1) goto break_b9;
                        v12 = 0;
                        *(uint32_u *)a1 = v12;
                        return;
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    if (a3 == 0) {
        v14 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v14 = *(uint32_u *)(v15->f0x8_64 + 840);
        }
    }
    v16 = *(uint32_u *)&g_147bc5d20;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_147bc5d28;
        v18 = (uint8_t)a2 & 0x7f;
        v19 = a2 >> 7;
        v20 = v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v21 = v19;
        for (;;) {
            v22 = v21 & (v16 - 1);
            v23 = v17 + (uint64_t)v22 * 144;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v20));
            if (v25 != 0) {
                v26 = (uint16_t)v25;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(v23 + ((uint64_t)v27 << 3) + 16) != a2) goto continue_142a2037d;
                    if ((v27 | (v22 << 4)) == -1) goto break_b23;
                    local_154 = v14;
                    v28 = *(uint32_u *)&g_147bc5d10;
                    *(uint32_u *)&local_150[32] = v19;
                    *(uint32_u *)&local_150[28] = (v2 & 0xffffffffffffff00) | v18;
                    *(ptr_u *)&local_150[16] = a1;
                    *(uint32_u *)&local_150[36] = a2;
                    for (;;) {
                        v29 = *(ptr_u *)&g_147bc5d18;
                        v30 = (uint32_t)v28 == 0;
                        if (v30) {
                            v31 = 0;
                        } else {
                            v32 = *(uint32_u *)&local_150[32];
                            for (;;) {
                                v33 = v32 & (uint32_t)(v28 - 1);
                                v34 = v29 + (uint64_t)v33 * 400;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_eq8x16(v35, v20));
                                if (v36 != 0) {
                                    v37 = (uint16_t)v36;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint32_u *)(v34 + 16 + (uint64_t)v38 * 24) != (uint32_t)v2) goto continue_142a20767;
                                        v39 = (uint32_t)v28 << 4;
                                        v40 = v38 | (v33 << 4);
                                        if (v40 == v39) {
                                            v41 = v39;
                                        } else {
                                            v42 = v40;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) {
                                                    v41 = v42;
                                                    goto L_b145;
                                                }
                                                v43 = v42 + 1;
                                                v42 = v43;
                                            } while (v39 != v42);
                                            v41 = v39;
                                        }
                                    L_b145:
                                        v44 = v41 >> 4;
                                        v45 = v41 & 0xf;
                                        goto break_b146;
                                    continue_142a20767:
                                        v46 = (v37 - 1) & v37;
                                        v37 = v46;
                                    } while (v37 != 0);
                                }
                                v47 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                if (v47 != 0) break;
                                v32 = v33 + 1;
                            }
                            v48 = *(uint32_u *)&g_147bc5d14;
                            if (v48 != (uint32_t)v28 * 1392 / 100) {
                                v49 = ctz32(v47);
                                v50 = (uint32_t)v28 << 4;
                                v51 = (v33 << 4) | v49;
                                *(uint8_t *)(v34 + v49) = *(uint32_u *)&local_150[28];
                                *(uint32_u *)&g_147bc5d14 = v48 + 1;
                                if (v51 == v50) {
                                    v52 = v50;
                                } else {
                                    v53 = v51;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v53 >> 4) * 400 + (v53 & 0xf)))) {
                                            v52 = v53;
                                            goto L_b156;
                                        }
                                        v54 = v53 + 1;
                                        v53 = v54;
                                    } while (v50 != v53);
                                    v52 = v50;
                                }
                            L_b156:
                                v45 = v52 & 0xf;
                                v44 = v52 >> 4;
                                v55 = v44 * 400 + (uint64_t)v29 + v45 * 24;
                                *(uint32_u *)(v55 + 16) = v2;
                                *(uint128_u *)(v55 + 24) = 0;
                                break;
                            }
                            v31 = v48;
                        }
                        v56 = v31 << 1;
                        v57 = mulhi_u64((uint64_t)(v56 < 17 ? 16 : v56) * 100 + 86, 0x2f149902f149903) - 1;
                        v58 = (v57 >> 1) | v57;
                        v59 = (v58 >> 2) | v58;
                        v60 = (v59 >> 4) | v59;
                        v61 = (v60 >> 8) | v60;
                        v62 = ((v61 >> 16) | v61) + 1;
                        v63 = v62 >> 4;
                        v64 = v63 * 400;
                        v65 = sub_144d9c140(16, v64);
                        *(uint64_u *)&g_147bc5d18 = v65;
                        *(uint32_u *)&g_147bc5d10 = (uint32_t)(v62 >> 4);
                        v66 = 0;
                        do {
                            *(uint64_u *)(v65 + v66) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v65 + v66) + 8) = 0x8080808080808080;
                            v66 = v66 + 400;
                        } while (v64 != v66);
                        *(ptr_u *)&local_118[40] = v29;
                        if (!v30) {
                            *(ptr_u *)&local_118[48] = v29 + (uint64_t)(uint32_t)v28 * 400;
                            do {
                                *(ptr_u *)&local_118[64] = v29;
                                *(ptr_u *)&local_118[56] = v29 + 16;
                                v67 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v29 + v67))) goto continue_b72;
                                    v68 = *(ptr_u *)&local_118[56];
                                    *(uint64_u *)&local_118[24] = v67;
                                    v69 = v68 + v67 * 24;
                                    v70 = *(uint32_u *)v69;
                                    *(uint32_u *)&local_150[40] = ((uint64_t)v70 & 0xffffffffffffff00) | ((uint8_t)v70 & 0x7f);
                                    v71 = v69 + 8;
                                    v72 = v69 + 12;
                                    *(ptr_u *)&local_118[72] = v71;
                                    *(ptr_u *)&local_118[32] = v72;
                                    v73 = (uint32_t)(v63 - 1) & (v70 >> 7);
                                    do {
                                        v74 = *(uint64_u *)&g_147bc5d18 + (uint64_t)v73 * 400;
                                        v75 = *(uint128_t *)v74;
                                        v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                        if (v76 == 0) {
                                            v77 = v76;
                                            goto continue_b134;
                                        }
                                        v78 = ctz32(v76);
                                        *(uint32_u *)&local_150[44] = v76;
                                        v79 = (void *)(v74 + v78 * 24);
                                        *(uint8_t *)(v74 + v78) = *(uint32_u *)&local_150[40];
                                        *(uint32_u *)(v79 + 16) = *(uint32_u *)v69;
                                        v80 = v79 + 24;
                                        *(uint128_u *)v80 = 0;
                                        v81 = *(uint32_u *)v72;
                                        v82 = *(uint32_u *)v71;
                                        if ((((v82 & 0xfffffff) == 0) & (v81 != 0)) != 1) {
                                            *(uint32_u *)v80 = v82;
                                            *(uint32_u *)(v79 + 28) = v81;
                                            *(uint32_u *)v72 = 0;
                                            v67 = *(uint64_u *)&local_118[24];
                                            v83 = v69 + 16;
                                            *(uint64_u *)(v79 + 32) = *(uint64_u *)v83;
                                            v84 = *(ptr_u *)&local_118[72];
                                            *(uint64_u *)v83 = 0;
                                        } else {
                                            if (v81 < 14) {
                                                v85 = 1;
                                            } else {
                                                v86 = mulhi_u64((uint64_t)v81 * 100 + 86, 0x2f149902f149903) - 1;
                                                v87 = (v86 >> 1) | v86;
                                                v88 = (v87 >> 2) | v87;
                                                v89 = (v88 >> 4) | v88;
                                                v90 = (v89 >> 8) | v89;
                                                v91 = (v90 >> 16) | v90;
                                                v85 = (((v91 >> 32) | v91) + 1) >> 4;
                                            }
                                            v92 = v85;
                                            v93 = (v92 << 4) + (v92 << 6);
                                            v94 = sub_144d9c140(16, v93);
                                            v95 = v79 + 32;
                                            *(uint64_u *)v95 = v94;
                                            if (v94 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v80 = v85;
                                            v96 = 0;
                                            do {
                                                *(uint64_u *)(v94 + v96) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v94 + v96) + 8) = 0x8080808080808080;
                                                v96 = v96 + 80;
                                            } while (v93 != v96);
                                            v97 = *(uint32_u *)v71;
                                            v29 = *(ptr_u *)&local_118[64];
                                            v67 = *(uint64_u *)&local_118[24];
                                            if (v97 != 0) {
                                                v98 = *(ptr_u *)(v69 + 16);
                                                v99 = v98;
                                                do {
                                                    v100 = 0;
                                                    do {
                                                        v101 = v99 + v100;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b90;
                                                        v102 = (uint64_t)v99 + (v100 << 2) + 16;
                                                        v103 = *(uint32_u *)v102;
                                                        v104 = *(uint32_u *)v80 - 1;
                                                        v105 = ((v103 >> 16) ^ v103) * 0x85ebca6b;
                                                        v106 = ((v105 >> 13) ^ v105) * 0xc2b2ae35;
                                                        v107 = (v106 >> 16) ^ v106;
                                                        v108 = *(ptr_u *)v95;
                                                        v109 = (v107 >> 7) & v104;
                                                        v110 = v109 * 80;
                                                        v111 = v109;
                                                        for (;;) {
                                                            v112 = v108 + v110;
                                                            v113 = *(uint128_t *)v112;
                                                            v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                                                            if (v114 != 0) break;
                                                            v111 = ((uint32_t)v111 + 1) & v104;
                                                            v110 = v111 * 80;
                                                        }
                                                        v115 = ctz32(v114);
                                                        *(uint8_t *)(v112 + v115) = (uint8_t)v107 & 0x7f;
                                                        *(uint32_u *)(v112 + (v115 << 2) + 16) = *(uint32_u *)v102;
                                                        *(uint8_t *)v101 = 128;
                                                    continue_b90:
                                                        v100 = v100 + 1;
                                                    } while (v100 != 16);
                                                    v99 = v99 + 80;
                                                } while ((uint64_t)v99 != (uint64_t)v97 * 80 + (uint64_t)v98);
                                            }
                                            v84 = *(ptr_u *)&local_118[32];
                                            *(uint32_u *)(v79 + 28) = *(uint32_u *)v84;
                                        }
                                        *(uint32_u *)v84 = 0;
                                        *(uint8_t *)(v29 + v67) = 128;
                                        v116 = v69 + 16;
                                        v117 = *(ptr_u *)v116;
                                        v118 = *(uint32_u *)v71;
                                        if (v118 != 0) {
                                            v119 = 0;
                                            for (;;) {
                                                v120 = v117 + v119;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                                    *(uint8_t *)v120 = 128;
                                                }
                                                v121 = v120 + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                                    *(uint8_t *)v121 = 128;
                                                }
                                                v122 = v120 + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                                    *(uint8_t *)v122 = 128;
                                                }
                                                v123 = v120 + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                                    *(uint8_t *)v123 = 128;
                                                }
                                                v124 = v120 + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                                    *(uint8_t *)v124 = 128;
                                                }
                                                v125 = v120 + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                                    *(uint8_t *)v125 = 128;
                                                }
                                                v126 = v120 + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                                    *(uint8_t *)v126 = 128;
                                                }
                                                v127 = v120 + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                                    *(uint8_t *)v127 = 128;
                                                }
                                                v128 = v120 + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                    *(uint8_t *)v128 = 128;
                                                }
                                                v129 = v120 + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                    *(uint8_t *)v129 = 128;
                                                }
                                                v130 = v120 + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                    *(uint8_t *)v130 = 128;
                                                }
                                                v131 = v120 + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                    *(uint8_t *)v131 = 128;
                                                }
                                                v132 = v120 + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                    *(uint8_t *)v132 = 128;
                                                }
                                                v133 = v120 + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                    *(uint8_t *)v133 = 128;
                                                }
                                                v134 = v120 + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                    *(uint8_t *)v134 = 128;
                                                }
                                                v135 = v120 + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                    *(uint8_t *)v135 = 128;
                                                }
                                                v119 = v119 + 80;
                                                if (((uint64_t)v118 << 4) + ((uint64_t)v118 << 6) == v119) break;
                                            }
                                            v117 = *(ptr_u *)v116;
                                        }
                                        *(uint32_u *)*(uint64_u *)&local_118[32] = 0;
                                        if (v117 != NULL) {
                                            sub_144d9c130(v117);
                                        }
                                        *(uint32_u *)v71 = 0;
                                        *(uint64_u *)v116 = 0;
                                        v63 = *(uint32_u *)&g_147bc5d10;
                                        v77 = *(uint32_u *)&local_150[44];
                                    continue_b134:
                                        v73 = (v73 + 1) & (uint32_t)(v63 - 1);
                                    } while (v77 == 0);
                                continue_b72:
                                    v67 = v67 + 1;
                                } while (v67 != 16);
                                v29 = v29 + 400;
                            } while ((uint64_t)v29 != *(uint64_u *)&local_118[48]);
                        }
                        v136 = *(uint64_u *)&local_118[40];
                        a1 = *(ptr_u *)&local_150[16];
                        v2 = *(uint32_u *)&local_150[36];
                        if (v136 == 0) {
                            v28 = (uint32_t)v63;
                        } else {
                            sub_144d9c130(v136);
                            v28 = *(uint32_u *)&g_147bc5d10;
                        }
                    }
                break_b146:
                    v137 = local_154;
                    *(uint32_u *)local_c0 = v137;
                    sub_145bf6df0(v29 + v44 * 400 + v45 * 24 + 24, local_118, local_c0);
                    if (*(uint8_t *)&local_118[16] != 1) {
                        v12 = 0;
                        *(uint32_u *)a1 = v12;
                        return;
                    }
                    v138 = *(uint32_u *)&local_118[12];
                    *(uint32_u *)((uint64_t)(v138 >> 4) * 80 + *(uint64_u *)local_118 + ((uint64_t)(v138 & 0xf) << 2) + 16) = v137;
                    v14 = v137;
                    goto L_b25;
                continue_142a2037d:
                    v139 = (v26 - 1) & v26;
                    v26 = v139;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b23:
    sub_141d12480(&g_147bc5d00, local_118, &local_120);
    if (*(uint8_t *)&local_118[16] != 1) {
        v12 = 0;
        *(uint32_u *)a1 = v12;
        return;
    }
    v140 = *(uint32_u *)&local_118[12];
    v141 = (uint64_t)(v140 >> 4) * 144 + *(uint64_u *)local_118 + ((uint64_t)(v140 & 0xf) << 3);
    *(uint32_u *)(v141 + 16) = a2;
    *(uint32_u *)(v141 + 20) = v14;
L_b25:
    v12 = v2;
    sub_1429d4970((uint32_t)v2, 1);
    v142 = *(uint32_u *)&g_147bc5d30;
    if (v142 == 0) {
        *(uint32_u *)a1 = v12;
        return;
    }
    local_154 = v14;
    v143 = *(ptr_u *)&g_147bc5d38;
    v144 = (uint8_t)v2 & 0x7f;
    v145 = (uint32_t)v2 >> 7;
    for (;;) {
        v146 = v145 & (v142 - 1);
        v147 = v143 + (uint64_t)v146 * 400;
        v148 = *(uint128_t *)v147;
        v149 = movemask8x16(v_eq8x16(v148, v_shuffle8x16(v144, v144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v149 != 0) {
            v150 = (uint16_t)v149;
            do {
                v151 = ctz32(v150);
                if (*(uint32_u *)(v147 + 16 + (uint64_t)v151 * 24) != (uint32_t)v2) goto continue_142a20456;
                v152 = (v146 << 4) | v151;
                if (v152 == -1) {
                    *(uint32_u *)a1 = v12;
                    return;
                }
                *(ptr_u *)&local_150[16] = a1;
                sub_140644b10(local_c8, 2);
                v153 = (uint64_t)v143 + (uint64_t)(v152 >> 4) * 400 + (uint64_t)(v151 & 0xf) * 24;
                v154 = *(uint32_u *)(v153 + 28);
                if (v154 != 0) {
                    v155 = *(ptr_u *)(v153 + 32);
                    v156 = v155;
                    do {
                        v157 = *(uint32_u *)&g_147bc5d40;
                        v158 = *(ptr_u *)&g_147bc5d48;
                        *(uint32_u *)&local_150[8] = v156->f0x8_32;
                        *(uint64_u *)local_150 = v156->f0x0_64;
                        if (v157 == 0) {
                            v159 = 0xffffffff;
                        } else {
                            v160 = *(uint32_u *)local_150;
                            v161 = (uint8_t)v160 & 0x7f;
                            v162 = v160 >> 7;
                            for (;;) {
                                v163 = v162 & (v157 - 1);
                                v164 = v158 + (uint64_t)v163 * 272;
                                v165 = *(uint128_t *)v164;
                                v166 = movemask8x16(v_eq8x16(v165, v_shuffle8x16(v161, v161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v166 != 0) {
                                    v167 = (uint16_t)v166;
                                    do {
                                        v168 = ctz32(v167);
                                        if (*(uint32_u *)(v164 + 16 + (v168 << 4)) == v160) {
                                            v159 = v168 | (v163 << 4);
                                            goto break_b45;
                                        }
                                        v169 = (v167 - 1) & v167;
                                        v167 = v169;
                                    } while (v167 != 0);
                                }
                                if (movemask8x16(v_select8x16(v165, v_neg8x16(v165), v165) & v_ne8x16(v165, 0)) != 0) {
                                    v159 = 0xffffffff;
                                    break;
                                }
                                v162 = v163 + 1;
                            }
                        }
                    break_b45:
                        v170 = v159 == -1;
                        sub_142a1e8c0(local_118, local_150);
                        v171 = *(uint32_u *)&local_118[12];
                        v172 = *(uint8_t *)&local_118[16];
                        v173 = *(ptr_u *)local_118;
                        v174 = v171 & 0xf;
                        v175 = v171 >> 4;
                        if (v172 == 1) {
                            v176 = (v174 << 5) + (v175 * 528 + (uint64_t)v173);
                            *(uint32_u *)(v176 + 16) = *(uint32_u *)local_150;
                            *(uint128_u *)(v176 + 32) = 0;
                        }
                        local_11c = v2;
                        v177 = (v174 << 5) + ((uint64_t)v173 + v175 * 528);
                        sub_1406d25e0(v177 + 32, local_c0, &local_11c);
                        if (*(uint8_t *)&local_c0[16] == 1) {
                            v178 = *(uint32_u *)&local_c0[12];
                            *(uint32_u *)((uint64_t)(v178 >> 4) * 80 + *(uint64_u *)local_c0 + ((uint64_t)(v178 & 0xf) << 2) + 16) = v2;
                        }
                        if (v172 == 0) {
                            v179 = *(uint32_u *)&local_150[4];
                            if (*(int32_u *)(v177 + 24) >= v179) goto continue_b53;
                            v180 = v179;
                            v181 = (uint64_t)local_9c;
                            v182 = (uint64_t)local_a8;
                        } else {
                            v180 = *(uint32_u *)&local_150[4];
                            v181 = (uint64_t)local_84;
                            v182 = (uint64_t)local_90;
                        }
                        *(uint32_u *)(v177 + 24) = v180;
                        v183 = local_154;
                        v184 = *(uint32_u *)&local_150[8];
                        v185 = *(uint64_u *)local_150;
                        *(uint64_u *)v181 = v185;
                        *(uint32_u *)(v181 + 8) = v184;
                        sub_142a1f2a0(v185);
                        v186 = *(uint32_u *)&local_150[8];
                        *(uint64_u *)v182 = *(uint64_u *)local_150;
                        *(uint32_u *)(v182 + 8) = v186;
                        sub_142a1ef10(v170 ? 0 : (v170 ? 0 : ((v159 & 0xf) << 4) + ((uint64_t)v158 + (uint64_t)(v159 >> 4) * 272) + 16) + 4, v183 != 0, v182);
                    continue_b53:
                        v156 = (void *)v156 + 12;
                    } while ((uint64_t)v156 != (uint64_t)v155 + (uint64_t)v154 * 12);
                }
                sub_140644920(local_c8);
                a1 = *(ptr_u *)&local_150[16];
                *(uint32_u *)a1 = v12;
                return;
            continue_142a20456:
                v187 = (v150 - 1) & v150;
                v150 = v187;
            } while (v150 != 0);
        }
        if (movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0)) != 0) break;
        v145 = v146 + 1;
    }
    *(uint32_u *)a1 = v12;
    return;
}
