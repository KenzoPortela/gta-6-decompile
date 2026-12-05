#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550f760.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140014c60.h"
#include "unsorted/140051bc0.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140cba630.h"
#include "unsorted/141354aa0.h"
#include "unsorted/141356870.h"
#include "unsorted/14135a030.h"
#include "unsorted/144ee1290.h"
#include "unsorted/1455bf1c0.h"
#include "unsorted/1455db8cc.h"

void sub_14550f760(void)
{
    uint32_t v1, v26, v31, v33, v34, v37, v38, v39, v40, v41, v43, v45, v49, v52, v53, v56, v57, v58,
        v59, v61, v64, v68, v71, v74, v75, v78, v79, v80, v81, v82, v85, v88, v89, v92, v93, v94, v95,
        v96, v100, v101, v102, v104, v105, v112, v114, v117, v120, v121, v124, v125, v126, v127, v137,
        v139;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v28, *v35, *v44, *v50, *v54, *v60, *v63, *v65, *v66, *v72, *v76, *v86, *v90, *v97, *v106, *v110,
        *v111, *v118, *v122, *v129, *v130, *v132, *v138;
    uint64_t v3, v24, v29, v30, v42, v46, v47, v48, v62, v67, v69, v70, v83, v84, v99, v103, v107, v108,
        v109, v113, v115, v116, v128, v140;
    struct s_14550f760_33 *v20, *v21, *v22, *v23;
    struct s_14550f760_34 *v25;
    bool v27;
    uint128_t v32, v36, v51, v55, v73, v77, v87, v91, v119, v123, v131, v133, v134;
    int64_t v98;
    float v135, v136;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[17];

    v1 = *(uint32_u *)&g_148562500;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148562508;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v1 * 272 != v3);
    }
    *(uint32_u *)&g_148562504 = 0;
    v20 = *(ptr_u *)&g_1485624c8;
    if (*(uint32_u *)&g_1485624c4 != 0) {
        v21 = v20;
        do {
            v22 = (void *)v20 + 64;
            v23 = v22;
            while ((uint64_t)v23 != ((uint64_t)*(uint32_u *)&g_1485624c4 << 6) + (uint64_t)v21) {
                if (v20->f0x8_64 == v23->f0x8_64) {
                    if ((uint8_t)sub_145510450(v23, v20) != 0) {
                        *(uint128_t *)v20 = *(uint128_t *)v23;
                        *(uint128_t *)((void *)v20 + 16) = *(uint128_t *)((void *)v23 + 16);
                        *(uint128_t *)((void *)v20 + 32) = *(uint128_t *)((void *)v23 + 32);
                        v20->f0x34_16 = v23->f0x34_16;
                        v20->f0x30_32 = v23->f0x30_32;
                    }
                    v21 = *(ptr_u *)&g_1485624c8;
                    v24 = ((uint64_t)(*(uint32_u *)&g_1485624c4 - 1) << 6) + (uint64_t)v21;
                    if (v24 != (uint64_t)v23) {
                        *(uint128_t *)v23 = *(uint128_t *)v24;
                        *(uint128_t *)((void *)v23 + 16) = *(uint128_t *)(v24 + 16);
                        *(uint128_t *)((void *)v23 + 32) = *(uint128_t *)(v24 + 32);
                        v23->f0x34_16 = *(uint16_u *)(v24 + 52);
                        v23->f0x30_32 = *(uint32_u *)(v24 + 48);
                        v21 = *(ptr_u *)&g_1485624c8;
                    }
                    *(uint32_u *)&g_1485624c4 = *(uint32_u *)&g_1485624c4 - 1;
                } else {
                    v23 = (void *)v23 + 64;
                }
            }
            v25 = (struct s_14550f760_34 *)v20->f0x0_64;
            v26 = *(uint32_u *)&g_148562520;
            v27 = v26 == 0;
            if (!v27) {
                v28 = *(ptr_u *)&g_148562528;
                v29 = (((uint64_t)v25 >> 33) ^ (uint64_t)v25) * 0xff51afd7ed558ccd;
                v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
                v31 = (v30 >> 33) ^ v30;
                v32 = (uint8_t)v31 & 0x7f;
                v33 = v31 >> 7;
                for (;;) {
                    v34 = v33 & (v26 - 1);
                    v35 = v28 + (uint64_t)v34 * 272;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v37 != 0) {
                        v38 = (uint16_t)v37;
                        for (;;) {
                            v39 = ctz32(v38);
                            if (*(uint64_u *)(v35 + (v39 << 4) + 16) == (uint64_t)v25) {
                                if ((v39 | (v34 << 4)) == -1) goto break_b46;
                                goto L_b52;
                            }
                            v40 = (v38 - 1) & v38;
                            if (v40 == 0) break;
                            v38 = v40;
                        }
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                    v33 = v34 + 1;
                }
            }
        break_b46:
            v41 = v25->f0x10_32;
            if (v41 == (uint32_t)sub_144ee1290()) {
                v42 = v20->f0x8_64;
                local_b0 = v42;
                sub_145510250(&g_148562500, local_a8, &local_b0);
                v43 = *(uint32_u *)&local_a8[12];
                v44 = *(ptr_u *)local_a8;
                v45 = v43 & 0xf;
                v46 = v43 >> 4;
                if (*(uint8_t *)&local_a8[16] == 1) {
                    *(uint64_u *)(v44 + v46 * 272 + (v45 << 4) + 16) = v42;
                }
                *(uint32_u *)(v44 + v46 * 272 + (v45 << 4) + 24) = (uint32_t)(((uint64_t)v20 - (uint64_t)v21) >> 6);
                v20 = v22;
                goto continue_b50;
            }
        L_b52:
            if (v27) {
                v25->f0x129_8 = v25->f0x129_8 & 0x7f;
            } else {
                v47 = (((uint64_t)v25 >> 33) ^ (uint64_t)v25) * 0xff51afd7ed558ccd;
                v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                v49 = (v48 >> 33) ^ v48;
                v50 = *(ptr_u *)&g_148562528;
                v51 = (uint8_t)v49 & 0x7f;
                v52 = v49 >> 7;
                for (;;) {
                    v53 = v52 & (v26 - 1);
                    v54 = v50 + (uint64_t)v53 * 272;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v56 != 0) {
                        v57 = (uint16_t)v56;
                        for (;;) {
                            v58 = ctz32(v57);
                            if (*(uint64_u *)(v54 + (v58 << 4) + 16) == (uint64_t)v25) {
                                if ((v58 | (v53 << 4)) == -1) {
                                    v25->f0x129_8 = v25->f0x129_8 & 0x7f;
                                    goto L_b57;
                                }
                                goto L_b57;
                            }
                            v59 = (v57 - 1) & v57;
                            if (v59 == 0) break;
                            v57 = v59;
                        }
                    }
                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                    v52 = v53 + 1;
                }
                v25->f0x129_8 = v25->f0x129_8 & 0x7f;
            }
        L_b57:
            v60 = (void *)v21 + ((uint64_t)(*(uint32_u *)&g_1485624c4 - 1) << 6);
            if (v60 != v20) {
                *(uint128_t *)v20 = *(uint128_t *)v60;
                *(uint128_t *)((void *)v20 + 16) = *(uint128_t *)(v60 + 16);
                *(uint128_t *)((void *)v20 + 32) = *(uint128_t *)(v60 + 32);
                v20->f0x34_16 = *(uint16_u *)(v60 + 52);
                v20->f0x30_32 = *(uint32_u *)(v60 + 48);
            }
            *(uint32_u *)&g_1485624c4 = *(uint32_u *)&g_1485624c4 - 1;
        continue_b50:
            v21 = *(ptr_u *)&g_1485624c8;
        } while ((uint64_t)v20 != ((uint64_t)*(uint32_u *)&g_1485624c4 << 6) + (uint64_t)v21);
    }
    v61 = *(uint32_u *)&g_148562594;
    if (v61 != 0) {
        v62 = 0;
        v63 = *(ptr_u *)&g_148562598;
        v64 = v61;
        do {
            v65 = v63 + v62 * 680;
            v66 = v65 + 136;
            v67 = *(uint64_u *)v66;
            if (v67 == -1) goto continue_b63;
            v68 = *(uint32_u *)&g_148562500;
            if (v68 != 0) {
                v69 = ((v67 >> 33) ^ v67) * 0xff51afd7ed558ccd;
                v70 = ((v69 >> 33) ^ v69) * 0xc4ceb9fe1a85ec53;
                v71 = (v70 >> 33) ^ v70;
                v72 = *(ptr_u *)&g_148562508;
                v73 = (uint8_t)v71 & 0x7f;
                v74 = v71 >> 7;
                for (;;) {
                    v75 = v74 & (v68 - 1);
                    v76 = v72 + (uint64_t)v75 * 272;
                    v77 = *(uint128_t *)v76;
                    v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v78 != 0) {
                        v79 = (uint16_t)v78;
                        do {
                            v80 = ctz32(v79);
                            if (*(uint64_u *)(v76 + 16 + (v80 << 4)) != v67) goto continue_14550ff1a;
                            if ((v80 | (v75 << 4)) != -1) goto continue_b63;
                            goto break_b98;
                        continue_14550ff1a:
                            v81 = (v79 - 1) & v79;
                            v79 = v81;
                        } while (v79 != 0);
                    }
                    if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                    v74 = v75 + 1;
                }
            }
        break_b98:
            v82 = *(uint32_u *)&g_148562540;
            if (v82 != 0) {
                v83 = ((v67 >> 33) ^ v67) * 0xff51afd7ed558ccd;
                v84 = ((v83 >> 33) ^ v83) * 0xc4ceb9fe1a85ec53;
                v85 = (v84 >> 33) ^ v84;
                v86 = *(ptr_u *)&g_148562548;
                v87 = (uint8_t)v85 & 0x7f;
                v88 = v85 >> 7;
                for (;;) {
                    v89 = v88 & (v82 - 1);
                    v90 = v86 + (uint64_t)v89 * 272;
                    v91 = *(uint128_t *)v90;
                    v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v92 != 0) {
                        v93 = (uint16_t)v92;
                        do {
                            v94 = ctz32(v93);
                            if (*(uint64_u *)(v90 + 16 + (v94 << 4)) != v67) goto continue_145510186;
                            v95 = v94 | (v89 << 4);
                            if (v95 == -1) goto L_b105;
                            sub_14135a030(v95);
                            v63 = *(ptr_u *)&g_148562598;
                            v64 = *(uint32_u *)&g_148562594;
                            goto L_b105;
                        continue_145510186:
                            v96 = (v93 - 1) & v93;
                            v93 = v96;
                        } while (v93 != 0);
                    }
                    if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
                    v88 = v89 + 1;
                }
            }
        L_b105:
            *(uint64_u *)v66 = 0xffffffffffffffff;
            *(uint8_t *)(v65 + 672) = 0;
        continue_b63:
            v62 = v62 + 1;
        } while (v62 < v64);
    }
    *(uint32_u *)&g_1485624f4 = 0;
    v97 = *(ptr_u *)&g_1485624f8;
    if (*(uint32_u *)&g_1485624c4 == 0) {
        v98 = 0;
    } else {
        v99 = 0;
        do {
            *(uint32_u *)(v97 + (v99 << 2)) = v99;
            v99 = v99 + 1;
        } while (*(uint32_u *)&g_1485624c4 > (uint32_t)v99);
        *(uint32_u *)&g_1485624f4 = v99;
        v98 = (uint32_t)v99;
    }
    sub_141356870(v97, v97 + (v98 << 2), v98);
    v100 = *(uint32_u *)&g_148562594;
    if (v100 == 0) {
        return;
    }
    v101 = *(uint32_u *)&g_1485624f4;
    if (v101 == 0) {
        return;
    }
    v102 = 0;
    v103 = 0;
    v104 = v100;
    v105 = v101;
    do {
        v106 = *(ptr_u *)&g_148562598;
        v107 = (uint64_t)*(uint32_u *)(*(uint64_u *)&g_1485624f8 + ((uint64_t)v102 << 2)) << 6;
        v108 = *(uint64_u *)&g_1485624c8 + v107;
        v109 = *(uint64_u *)(v108 + 8);
        local_b0 = v109;
        v110 = v106 + v103 * 680;
        v111 = v110 + 136;
        if (*(uint64_u *)v111 == -1) {
            v112 = *(uint32_u *)&g_148562540;
            local_b4 = v102;
            if (v112 == 0) {
                v113 = v112;
            } else {
                v114 = v112 - 1;
                v115 = ((v109 >> 33) ^ v109) * 0xff51afd7ed558ccd;
                v116 = ((v115 >> 33) ^ v115) * 0xc4ceb9fe1a85ec53;
                v117 = (v116 >> 33) ^ v116;
                v118 = *(ptr_u *)&g_148562548;
                v119 = (uint8_t)v117 & 0x7f;
                v120 = v117 >> 7;
                for (;;) {
                    v121 = v120 & v114;
                    v122 = v118 + (uint64_t)v121 * 272;
                    v123 = *(uint128_t *)v122;
                    v124 = movemask8x16(v_eq8x16(v123, v_shuffle8x16(v119, v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v124 != 0) {
                        v125 = (uint16_t)v124;
                        do {
                            v126 = ctz32(v125);
                            if (*(uint64_u *)(v122 + 16 + (v126 << 4)) != v109) goto continue_14551001b;
                            if ((v126 | (v121 << 4)) == -1) {
                                v113 = v114;
                                goto break_b108;
                            }
                            v102 = local_b4;
                            goto L_b80;
                        continue_14551001b:
                            v127 = (v125 - 1) & v125;
                            v125 = v127;
                        } while (v125 != 0);
                    }
                    if (movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0)) != 0) {
                        v113 = v114;
                        break;
                    }
                    v120 = v121 + 1;
                }
            }
        break_b108:
            *(uint64_u *)v111 = v109;
            *(uint8_t *)(v110 + 672) = 0;
            *(uint32_u *)(v110 + 668) = 0;
            v128 = sub_144ee1290();
            v129 = *(ptr_u *)v108;
            VCALL(v129, 24)(v129, local_a8, v107, v113);
            v130 = *(ptr_u *)&g_149c3b740;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v131 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(v130 + ((uint32_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) << 4) + 32));
            v132 = v110 + 664;
            *(uint8_t *)v132 = *(uint8_t *)v132 & 0xfe;
            v133 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)));
            v136 = as_f32(rsqrtss(as_u32(v135)));
            *(uint32_u *)(v110 + 656) = (uint32_t)-(int32_t)(1.1754944e-38f <= v135) & as_u32(f32_fma(f32_fma(-0.5f, v136 * v136 * v135, 0.5f), v136, v136) * v135);
            *(uint32_u *)(v110 + 660) = v128;
            sub_145510250(&g_148562540, local_a8, &local_b0);
            v137 = *(uint32_u *)&local_a8[12];
            v138 = *(ptr_u *)local_a8;
            v139 = v137 & 0xf;
            v140 = v137 >> 4;
            if (*(uint8_t *)&local_a8[16] == 1) {
                *(uint64_u *)(v138 + v140 * 272 + (v139 << 4) + 16) = v109;
            }
            v102 = local_b4 + 1;
            *(uint32_u *)(v138 + v140 * 272 + (v139 << 4) + 24) = v103;
            v104 = *(uint32_u *)&g_148562594;
            v105 = *(uint32_u *)&g_1485624f4;
        }
    L_b80:
        v103 = v103 + 1;
        if (v103 >= v104) {
            return;
        }
    } while (v102 < v105);
    return;
}

void sub_145510250(struct s_145510250_0 *a1, struct s_145510250_1 *a2, void *a3)
{
    uint32_t v1, v3, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27;
    uint64_t v2, v4, v5;
    void *v7, *v10, *v24;
    uint8_t v8;
    uint128_t v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a3;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (void *)a1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (v6 >> 7) & v3;
    for (;;) {
        v10 = v7 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != v2) goto continue_14551035a;
                v15 = v1 << 4;
                v16 = v14 | (v9 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                            v17 = v18;
                            goto L_b9;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b9:
                a2->f0x8_32 = v15;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v7;
                return;
            continue_14551035a:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1455103ea;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v21);
        *(uint8_t *)(v10 + v22) = v8;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v23 = (v9 << 4) | v22;
        v24 = (void *)a1->f0x8_64;
        v25 = a1->f0x0_32 << 4;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (v25 == v27) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a2->f0x0_64 = (uint64_t)v24;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_1455103ea:
        v9 = (v9 + 1) & v3;
    }
    return;
}

int32_t sub_145510450(struct s_145510450_0 *a1, struct s_145510450_1 *a2)
{
    uint32_t v1, v3, v6, v8, v11, v12, v15, v16, v17, v18, v20, v24, v26, v27, v30, v31, v32, v33, v34,
        v38, v39, v40, v41, v43, v44, v67;
    uint64_t v2, v4, v5, v21, v22, v23, v35, v45, v49, v52;
    void *v7, *v13, *v28, *v36, *v48, *v59;
    uint128_t v9, v10, v14, v25, v29, v37, v46, v47, v50, v53, v54, v55, v56, v57, v58, v60, v61, v62,
        v63, v64;
    uint8_t v19;
    struct s_145510450_34 *v42;
    struct s_145510450_33 *v51;
    float v65, v66;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_1485624b0;
    if (v1 != 0) {
        v2 = a1->f0x8_64;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = *(ptr_u *)&g_1485624b8;
        v8 = v6 >> 7;
        v9 = (uint8_t)v6 & 0x7f;
        v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v8;
        for (;;) {
            v12 = v11 & v3;
            v13 = v7 + (uint64_t)v12 * 8720;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v10));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v13 + 16 + (uint64_t)v17 * 544) == v2) {
                        v18 = v12 << 4;
                        v19 = (v17 | v18) != -1;
                        goto break_b9;
                    }
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v19 = 0;
                break;
            }
            v11 = v12 + 1;
        }
    break_b9:
        v21 = a2->f0x8_64;
        v22 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = (v23 >> 33) ^ v23;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & v3;
            v28 = v7 + (uint64_t)v27 * 8720;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v32 = ctz32(v31);
                    if (*(uint64_u *)(v28 + 16 + (uint64_t)v32 * 544) == v21) {
                        if (v19 != (uint8_t)((v32 | (v27 << 4)) != -1)) goto break_b34;
                        goto L_b18;
                    }
                    v33 = (v31 - 1) & v31;
                    v31 = v33;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) == 0) goto continue_1455107ee;
            if (v19 == 0) goto L_b18;
            break;
        continue_1455107ee:
            v26 = v27 + 1;
        }
        for (;;) {
        break_b34:
            v34 = v8 & v3;
            v35 = (uint64_t)v34 * 8720;
            v36 = v7 + v35;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v10));
            if (v38 != 0) {
                v35 = (uint64_t)v36 + 16;
                v39 = (uint16_t)v38;
                do {
                    v40 = ctz32(v39);
                    if (*(uint64_u *)(v35 + (uint64_t)v40 * 544) == v2) {
                        return (v35 & 0xffffffffffffff00) | (uint8_t)((v40 | (v34 << 4)) == -1);
                    }
                    v41 = (v39 - 1) & v39;
                    v39 = v41;
                } while (v39 != 0);
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                return (v35 & 0xffffffffffffff00) | 1;
            }
            v8 = v34 + 1;
        }
    }
L_b18:
    v42 = (struct s_145510450_34 *)a1->f0x0_64;
    v43 = *(uint32_u *)(a2->f0x0_64 + 16);
    v44 = v42->f0x10_32;
    if (v44 != v43) {
        return ((uint64_t)v42 & 0xffffffffffffff00) | (uint8_t)(v44 > v43);
    }
    v45 = *(uint64_u *)(v42->f0x0_64 + 192);
    if (v45 != (uint64_t)sub_1455bf1c0) {
        ((fn_t)v45)(v42, &local_88);
    } else {
        v46 = *(uint128_t *)((void *)v42 + 112);
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_88 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
    }
    v48 = *(ptr_u *)&g_149c3b740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v50 = v_fsub32x4(local_88, *(uint128_u *)(v48 + ((uint32_t)((*(uint8_t *)v49 & 6) != 0) << 4) + 32));
    v51 = (struct s_145510450_33 *)a2->f0x0_64;
    v52 = *(uint64_u *)(v51->f0x0_64 + 192);
    v53 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    if (v52 != (uint64_t)sub_1455bf1c0) {
        ((fn_t)v52)(v51, &local_98, &local_98);
    } else {
        v57 = *(uint128_t *)((void *)v51 + 112);
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_98 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
    }
    v59 = *(ptr_u *)&g_149c3b740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = v_fsub32x4(local_98, *(uint128_u *)(v59 + ((uint32_t)((*(uint8_t *)v49 & 6) != 0) << 4) + 32));
    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63)));
    v66 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55));
    v67 = v65 > v66;
    return f32_unordered(v66, v65) ? v67 : (f32_lessgreater(v66, v65) ? v67 : (uint32_t)(a1->f0x30_32 < a2->f0x30_32));
}
