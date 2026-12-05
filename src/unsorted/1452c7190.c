#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452c7190.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/140216c50.h"
#include "unsorted/1404bf940.h"
#include "unsorted/1404bfe90.h"
#include "unsorted/140af4350.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141301640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145caf5c0.h"

void sub_1452c7190(struct s_1452c7190_0 *a1, struct s_1452c7190_1 *a2)
{
    struct s_1452c7190_33 *v1;
    uint32_t v2, v3, v4, v10, v15, v16, v17, v21, v24, v26, v35, v38, v40, v41, v42, v45, v47, v48, v49,
        v51, v52, v55, v56, v57, v58, v60, v63, v65, v66, v69, v70, v71, v72, v73, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v87, v89, v90, v91, v95, v96, v97, v99, v102, v105, v106, v107, v111,
        v112, v129;
    void *v5, *v11, *v12, *v13, *v14, *v22, *v27, *v28, *v33, *v53, *v84, *v85, *v114, *v116;
    uint64_t v6, v7, v18, v19, v23, v25, v30, v31, v32, v43, v46, v59, v67, v74, v92, v93, v94, v98, v100,
        v101, v103, v108, v109, v110, v113, v118, v119, v125, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147;
    struct s_1452c7190_35 *v8;
    uint16_t v9, v29, v34, v39, v88;
    struct s_1452c7190_46 *v20;
    struct s_1452c7190_38 *v36;
    struct s_1452c7190_39 *v37;
    uint8_t v44, v64, v86, v104, v115, v117, v123, v124;
    uint128_t v50, v54, v68;
    struct s_1452c7190_41 *v61;
    struct s_1452c7190_42 *v62;
    int64_t v120, v121, v122, v126, v127, v128;
    uint8_t local_5a8[120];
    uint8_t local_530[112];
    uint8_t local_4b8[32];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[272];
    uint8_t local_338[32];
    uint8_t local_318[464];

    v1 = (struct s_1452c7190_33 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(v1->f0x28_64 + 32);
    *(uint64_u *)&local_5a8[80] = v1->f0x10_64;
    sub_140216c50(local_498, v2);
    a1->f0x10_64 = *(uint64_u *)local_488;
    *(uint128_u *)a1 = *(uint128_u *)local_498;
    if ((void *)local_498 != a1) {
        v3 = *(uint32_u *)&local_488[12];
        v4 = *(uint32_u *)&local_488[8];
        if (((v4 > 40) | (v3 == 0)) == 0) {
            memcpy((void *)a1 + 32, local_478, (uint64_t)v3 << 3);
        }
        a1->f0x18_32 = v4;
        a1->f0x1c_32 = v3;
        *(uint64_u *)&local_488[8] = 40;
    }
    sub_140af4480((void *)a1 + 352, local_338);
    v5 = (void *)a1 + 384;
    a1->f0x170_64 = *(uint64_u *)&local_338[16];
    a1->f0x178_16 = *(uint16_u *)&local_338[24];
    a1->f0x17c_32 = *(uint32_u *)&local_338[28];
    sub_1404bfe90(v5, local_318);
    a1->f0x190_32 = *(uint32_u *)&local_318[16];
    *(uint32_u *)&local_318[4] = 0;
    v6 = *(uint64_u *)&local_318[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)local_318 = 0;
    *(uint64_u *)&local_318[8] = 0;
    *(uint32_u *)&local_338[4] = 0;
    v7 = *(uint64_u *)&local_338[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = (struct s_1452c7190_35 *)v1->f0x10_64;
    v9 = v8->f0x18_16;
    *(ptr_u *)&local_5a8[56] = a1;
    a1->f0x178_16 = v9;
    a1->f0x170_64 = v8->f0x10_64;
    a1->f0x17c_32 = v8->f0x1c_32;
    if ((void *)&v8->f0x10_64 != &a1->f0x170_64) {
        a1->f0x184_32 = 0;
        v10 = v8->f0x24_32;
        if (v10 != 0) {
            v11 = (void *)v8->f0x28_64;
            sub_145caf5c0(v5, v10);
            a1 = *(ptr_u *)&local_5a8[56];
            memcpy(*(uint64_u *)(*(uint64_u *)&local_5a8[56] + 392), v11, (uint64_t)v10 << 5);
            a1->f0x184_32 = v10;
        }
    }
    a1->f0x190_32 = v8->f0x30_32;
    v12 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_5a8[64] = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_5a8[48] = v1;
    if (*(uint64_u *)(*(uint64_u *)v13 + 5192) == 0) {
        *(uint64_u *)&local_530[104] = 0;
        *(v256_u *)&local_530[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_530[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_530[8] = v256(0, 0, 0, 0);
    }
    v14 = (void *)a2->f0x10_64;
    v15 = a2->f0x8_32 << 4;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 80 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    } else {
        v16 = 0;
    }
    v18 = (uint64_t)v15 * 5;
    v19 = (uint64_t)(v16 >> 4) * 80 + ((uint64_t)(v16 & 0xf) << 2);
    if (v19 != v18) {
        v20 = *(ptr_u *)(*(uint64_u *)&local_5a8[48] + 16);
        v21 = v20->f0x60_32;
        v22 = (void *)v20->f0x68_64;
        v23 = v19 + 16;
        for (;;) {
            v24 = (uint32_t)sub_141301640(v21, v22, *(uint32_u *)(v14 + v23));
            if (v24 != -1) {
                v25 = (uint64_t)(v24 >> 4) * 400 + (uint64_t)v22 + (uint64_t)(v24 & 0xf) * 24;
                v26 = *(uint32_u *)(v25 + 28);
                if (v26 != 0) {
                    v27 = *(ptr_u *)(v25 + 32);
                    v28 = v27;
                    do {
                        v29 = *(uint16_u *)v28;
                        do {
                            v30 = v29;
                            v31 = (uint64_t)local_5a8 + ((uint64_t)((uint32_t)v29 >> 6) << 3) + 128;
                            v32 = *(uint64_u *)v31;
                            if ((v32 >> (v30 & 0x3f)) & 1) break;
                            v33 = *(ptr_u *)(*(uint64_u *)&local_5a8[80] + 72);
                            *(uint64_u *)v31 = ((uint64_t)1 << ((uint8_t)v29 & 0x3f)) | v32;
                            v34 = *(uint16_u *)(v33 + (v30 << 3));
                            v29 = v34;
                        } while (v29 != 0xffff);
                        v28 = v28 + 2;
                    } while ((uint64_t)v28 != (uint64_t)v27 + ((uint64_t)v26 << 1));
                }
            }
            if (v16 != v15) {
                v35 = v16 + 1;
                for (;;) {
                    if (v35 >= v15) {
                        if (v35 == v15) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v35 >> 4) * 80 + (v35 & 0xf)))) goto L_b151;
                    v35 = v35 + 1;
                }
                v35 = v15;
            } else {
                v35 = v15;
            }
        L_b151:
            v23 = (uint64_t)(v35 >> 4) * 80 + ((uint64_t)(v35 & 0xf) << 2) + 16;
            if (v23 == v18 + 16) break;
            v16 = v35;
        }
    }
    v36 = *(ptr_u *)&local_5a8[48];
    *(uint64_u *)local_498 = 4;
    *(uint64_u *)local_488 = 0x8080808080808080;
    *(uint64_u *)&local_488[8] = 0x8080808080808080;
    *(uint64_u *)&local_478[256] = 0x8080808080808080;
    *(uint64_u *)&local_478[264] = 0x8080808080808080;
    *(uint64_u *)&local_318[176] = 0x8080808080808080;
    *(uint64_u *)&local_318[184] = 0x8080808080808080;
    *(uint64_u *)&local_318[448] = 0x8080808080808080;
    *(uint64_u *)&local_318[456] = 0x8080808080808080;
    v37 = (struct s_1452c7190_39 *)v36->f0x10_64;
    if (v37->f0x38_8 == 0) {
        v38 = 64;
    } else {
        v39 = *(uint16_u *)(*(uint64_u *)&local_5a8[80] + 68);
        *(uint32_u *)&local_5a8[44] = v39;
        v40 = v39;
        v41 = 0;
        for (;;) {
            if (v40 <= v41) goto continue_b63;
            v42 = v41;
            *(uint16_u *)&local_5a8[42] = v41;
            *(uint32_u *)&local_5a8[76] = v41;
            v43 = v42;
            for (;;) {
                v44 = (uint32_t)v43 >= v42;
                if ((((uint32_t)v43 != v41) & v44) != 0) goto L_b85;
                v45 = v36->f0x30_32;
                *(uint32_u *)&local_5a8[100] = v42;
                if (v45 == 0) {
                    v46 = (v43 & 0xffffffffffffff00) | v44;
                } else {
                    v47 = v42 * 0x85ebca6b;
                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                    v49 = (v48 >> 16) ^ v48;
                    v46 = v36->f0x38_64;
                    v50 = (uint8_t)v49 & 0x7f;
                    v51 = v49 >> 7;
                    for (;;) {
                        v52 = v51 & (v45 - 1);
                        v53 = (void *)(v46 + (uint64_t)v52 * 5392);
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v55 != 0) {
                            v56 = (uint16_t)v55;
                            for (;;) {
                                v57 = ctz32(v56);
                                if (*(uint16_u *)(v53 + 16 + (uint64_t)v57 * 336) == *(uint16_u *)&local_5a8[42]) {
                                    v58 = (v52 << 4) | v57;
                                    if (v58 == -1) goto break_b47;
                                    v46 = v46 + (uint64_t)(v58 >> 4) * 5392;
                                    v59 = (uint64_t)(v57 & 0xf) * 336 + v46;
                                    v60 = *(uint32_u *)(v59 + 28);
                                    if (v60 == 0) goto break_b47;
                                    *(uint64_u *)&local_5a8[112] = v59 + ((uint64_t)v60 << 3) + 24;
                                    v61 = (struct s_1452c7190_41 *)(v59 + 24);
                                    for (;;) {
                                        v62 = (struct s_1452c7190_42 *)v61->f0x8_64;
                                        *(ptr_u *)&local_5a8[88] = (void *)v61 + 8;
                                        *(ptr_u *)&local_5a8[104] = v62;
                                        v63 = *(uint32_u *)(v62->f0x10_64 + 12);
                                        v64 = (uint8_t)v63 & 0x7f;
                                        v65 = v63 >> 7;
                                        for (;;) {
                                            v66 = v65 & 3;
                                            v67 = (uint64_t)local_488 + (uint64_t)v66 * 272;
                                            v68 = *(uint128_t *)v67;
                                            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v69 != 0) {
                                                v70 = (uint16_t)v69;
                                                do {
                                                    v71 = ctz32(v70);
                                                    if (*(uint32_u *)(v67 + 16 + (v71 << 4)) != v63) goto continue_1452c75c3;
                                                    v36 = *(ptr_u *)&local_5a8[48];
                                                    v40 = *(uint32_u *)&local_5a8[44];
                                                    v61 = *(ptr_u *)&local_5a8[88];
                                                    v72 = v71 | (v66 << 4);
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(local_488 + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) {
                                                            v73 = v72;
                                                            break;
                                                        }
                                                        if (v72 == 63) {
                                                            v73 = 64;
                                                            break;
                                                        }
                                                        v72 = v72 + 1;
                                                    }
                                                    v74 = v73 >> 4;
                                                    v75 = v73 & 0xf;
                                                    goto break_b46;
                                                continue_1452c75c3:
                                                    v76 = (v70 - 1) & v70;
                                                    v70 = v76;
                                                } while (v70 != 0);
                                            }
                                            v77 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                            if (v77 == 0) goto continue_1452c7ce5;
                                            v78 = *(uint32_u *)&local_498[4];
                                            if (v78 == 55) {
                                                __trap("bp");
                                            }
                                            v79 = ctz32(v77);
                                            *(uint8_t *)(v67 + v79) = v64;
                                            *(uint32_u *)&local_498[4] = v78 + 1;
                                            v36 = *(ptr_u *)&local_5a8[48];
                                            v40 = *(uint32_u *)&local_5a8[44];
                                            v80 = (v66 << 4) | v79;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(local_488 + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) {
                                                    v81 = v80;
                                                    break;
                                                }
                                                if (v80 == 63) {
                                                    v81 = 64;
                                                    break;
                                                }
                                                v80 = v80 + 1;
                                            }
                                            v82 = v81 & 0xf;
                                            v74 = v81 >> 4;
                                            *(uint32_u *)(local_488 + v74 * 272 + (v82 << 4) + 16) = v63;
                                            v75 = v82;
                                            v61 = *(ptr_u *)&local_5a8[88];
                                            break;
                                        continue_1452c7ce5:
                                            v65 = v66 + 1;
                                        }
                                    break_b46:
                                        v46 = v75 << 4;
                                        *(uint64_u *)(local_488 + v74 * 272 + v46 + 24) = *(uint64_u *)&local_5a8[104];
                                        if ((uint64_t)v61 == *(uint64_u *)&local_5a8[112]) goto break_b47;
                                    }
                                }
                                v83 = (v56 - 1) & v56;
                                if (v83 == 0) break;
                                v56 = v83;
                            }
                        }
                        if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                        v51 = v52 + 1;
                    }
                }
            break_b47:
                v84 = *(ptr_u *)(*(uint64_u *)&local_5a8[80] + 72);
                v85 = v84 + ((uint64_t)*(uint16_u *)&local_5a8[42] << 3);
                v86 = *(uint8_t *)(v85 + 6);
                if (v86 == 0) {
                    v87 = (v46 & 0xffffffffffff0000) | 0xffff;
                    goto continue_b59;
                }
                v88 = *(uint16_u *)(v85 + 2);
                v89 = (uint16_t)(v88 + (uint64_t)v86);
                v90 = (uint32_t)v88 >> 6;
                v91 = v89 >> 6;
                if (v90 <= v91) {
                    v92 = *(uint64_u *)(local_5a8 + ((uint64_t)v90 << 3) + 128);
                    if (v92 != 0) {
                        v93 = (uint64_t)v88 & 0x3f;
                        if (v93 == 0) {
                            v94 = v90;
                            v36 = *(ptr_u *)&local_5a8[48];
                            goto L_b133;
                        }
                        v92 = shl64(lshr64(v92, (uint8_t)v93), (uint8_t)v93);
                        v36 = *(ptr_u *)&local_5a8[48];
                        if (v92 != 0) {
                            v94 = v90;
                            goto L_b133;
                        }
                    }
                    v94 = v90;
                    for (;;) {
                        if (v91 == v94) goto L_b52;
                        v92 = *(uint64_u *)(local_5a8 + (v94 << 3) + 136);
                        v94 = v94 + 1;
                        if (v92 != 0) break;
                    }
                L_b133:
                    v95 = ((uint32_t)v94 << 6) - (uint32_t)clz64(-v92 & v92) + 63;
                    if (((v95 <= v89) & ((int32_t)v95 > -1)) != 0) {
                        v87 = v95;
                        goto continue_b59;
                    }
                }
            L_b52:
                v96 = v88;
                v97 = 0;
                v98 = v86;
                do {
                    v99 = v97 + *(uint8_t *)(v84 + ((uint64_t)(uint16_t)v96 << 3) + 7);
                    v96 = v96 + 1;
                    v97 = v99;
                    v98 = v98 - 1;
                } while (v98 != 0);
                if ((uint16_t)v99 == 0) {
                    v41 = *(uint32_u *)&local_5a8[76];
                    v37 = (struct s_1452c7190_39 *)v36->f0x10_64;
                    break;
                }
                v100 = *(uint64_u *)&local_5a8[64];
                v101 = (uint64_t)(uint32_t)v100 * 0x5cdcfaa7 + (v100 >> 32);
                *(uint64_u *)&local_5a8[64] = v101;
                v102 = ((uint32_t)v101 & 0x7fffffff) % (uint16_t)v99;
                v87 = v88;
                v103 = v86;
                for (;;) {
                    v104 = *(uint8_t *)(v84 + ((uint64_t)(uint16_t)v87 << 3) + 7);
                    if ((uint16_t)v102 < (uint16_t)v104) break;
                    if (v103 == 1) {
                        v87 = *(uint16_u *)&local_5a8[42];
                        break;
                    }
                    v87 = v87 + 1;
                    v102 = v102 - v104;
                    v103 = v103 - 1;
                }
            continue_b59:
                *(uint16_u *)&local_5a8[42] = v87;
                v41 = *(uint32_u *)&local_5a8[76];
                if (v40 <= (uint16_t)v87) {
                    v37 = (struct s_1452c7190_39 *)v36->f0x10_64;
                    break;
                }
                v42 = (uint16_t)v87;
                v43 = *(uint32_u *)&local_5a8[100];
            }
        continue_b63:
            v105 = v41 + 1;
            if (v105 >= v37->f0x38_8) {
                v38 = 64;
                break;
            }
            v41 = v105;
        }
    }
    v106 = 0;
    for (;;) {
        if (!sub_overflow_s8(0, *(uint8_t *)(local_488 + (uint64_t)(v106 >> 4) * 272 + (v106 & 0xf)))) break;
        v107 = v106 + 1;
        if (v38 == v107) {
            v106 = v38;
            break;
        }
        v106 = v107;
    }
    v108 = (uint64_t)(v106 >> 4) * 272 + (uint8_t)(v106 << 4);
    if (v108 != 1088) {
        v109 = v108 + 16;
        do {
            v110 = *(uint64_u *)(local_5a8 + v109 + 296);
            *(v256_u *)local_4b8 = v256(0, 0, 0, 0);
            sub_1400f2130(local_530, v110);
            sub_141019110(*(uint64_u *)&local_5a8[56], local_530, local_4b8);
            v111 = v38;
            if (v106 == v38) goto continue_b78;
            v112 = v106 + 1;
            for (;;) {
                if (v112 >= v38) {
                    if (v112 == v38) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_488 + (uint64_t)(v112 >> 4) * 272 + (v112 & 0xf)))) {
                    v111 = v112;
                    break;
                }
                v112 = v112 + 1;
            }
        continue_b78:
            v113 = (uint64_t)(v111 >> 4) * 272 + (uint8_t)(v111 << 4);
            v109 = v113 + 16;
            v106 = v111;
        } while (v113 != 1088);
    }
    v114 = *(ptr_u *)&local_5a8[56];
    v115 = *(uint8_t *)(v114 + 375);
    v116 = v114 + 374;
    v117 = *(uint8_t *)v116;
    if (v115 > v117) {
        v118 = *(uint64_u *)&local_5a8[64];
        v119 = (uint64_t)(uint32_t)v118 * 0x5cdcfaa7 + (v118 >> 32);
        *(uint64_u *)&local_5a8[64] = v119;
        v120 = (uint32_t)v119 & 0x7fffffff;
        v121 = (int32_t)(v115 - (uint32_t)v117 + 1);
        v122 = v120 / v121;
        if ((int32_t)v122 != v122) __trap("de");
        *(uint8_t *)v116 = (uint8_t)(v120 % v121) + v117;
    }
    v123 = *(uint8_t *)(v114 + 377);
    v124 = *(uint8_t *)(v114 + 376);
    if (v123 > v124) {
        v125 = *(uint64_u *)&local_5a8[64];
        v126 = ((uint32_t)(v125 >> 32) + (uint32_t)v125 * 0x5cdcfaa7) & 0x7fffffff;
        v127 = (int32_t)(v123 - (uint32_t)v124 + 1);
        v128 = v126 / v127;
        if ((int32_t)v128 != v128) __trap("de");
        *(uint8_t *)(*(uint64_u *)&local_5a8[56] + 376) = (uint8_t)(v126 % v127) + v124;
    }
L_b85:
    v129 = *(uint32_u *)local_498;
    if (v129 == 0) {
        return;
    }
    v130 = 0;
    do {
        v131 = (uint64_t)local_5a8 + v130;
        v132 = v131 + 288;
        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
            *(uint8_t *)v132 = 128;
        }
        v133 = v131 + 289;
        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
            *(uint8_t *)v133 = 128;
        }
        v134 = v131 + 290;
        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
            *(uint8_t *)v134 = 128;
        }
        v135 = v131 + 291;
        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
            *(uint8_t *)v135 = 128;
        }
        v136 = v131 + 292;
        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
            *(uint8_t *)v136 = 128;
        }
        v137 = v131 + 293;
        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
            *(uint8_t *)v137 = 128;
        }
        v138 = v131 + 294;
        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
            *(uint8_t *)v138 = 128;
        }
        v139 = v131 + 295;
        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
            *(uint8_t *)v139 = 128;
        }
        v140 = v131 + 296;
        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
            *(uint8_t *)v140 = 128;
        }
        v141 = v131 + 297;
        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
            *(uint8_t *)v141 = 128;
        }
        v142 = v131 + 298;
        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
            *(uint8_t *)v142 = 128;
        }
        v143 = v131 + 299;
        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
            *(uint8_t *)v143 = 128;
        }
        v144 = v131 + 300;
        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
            *(uint8_t *)v144 = 128;
        }
        v145 = v131 + 301;
        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
            *(uint8_t *)v145 = 128;
        }
        v146 = v131 + 302;
        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
            *(uint8_t *)v146 = 128;
        }
        v147 = v131 + 303;
        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
            *(uint8_t *)v147 = 128;
        }
        v130 = v130 + 272;
    } while ((uint64_t)v129 * 272 != v130);
    return;
}
