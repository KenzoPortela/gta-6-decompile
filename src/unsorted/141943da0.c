#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141943da0.h"
#include "unsorted/140075140.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140423c20.h"
#include "unsorted/1408764b0.h"
#include "unsorted/140b99630.h"
#include "unsorted/1410a3130.h"
#include "unsorted/14184eec0.h"
#include "unsorted/141f8ce40.h"
#include "unsorted/1425c7dc0.h"
#include "unsorted/1425c7eb0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144fefc30.h"

int32_t sub_141943da0(uint64_t a1, uint64_t a2, struct s_141943da0_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint16_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t r15;
    uint64_t r12;
    uint64_t r11;
    uint32_t v1, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v24, v26, v32, v35, v36, v39, v41, v44,
        v48, v49, v52, v53, v56, v57, v58, v59, v62, v65, v66, v69, v70, v71, v72, v76, v78, v79, v82,
        v83, v86, v87, v88, v89, v92, v95, v96, v99, v100, v101, v102, v103, v104, v113, v116, v119, v120,
        v123, v124, v125, v126, v130, v132, v133, v143;
    bool v2, v22;
    void *v3, *v11, *v28, *v50, *v54, *v63, *v67, *v80, *v84, *v93, *v97, *v109, *v117, *v121, *v131,
        *v136, *v139;
    uint64_t v4, v5, v23, v30, v31, v47, v60, v61, v90, v91, v105, v111, v112, v114, v127, v134, v135,
        v137, v138, v140;
    uint128_t v8, v12, v51, v55, v64, v68, v81, v85, v94, v98, v110, v118, v122;
    uint8_t v19, v20, v21, v46, v106, v107, v108, v115, v141;
    uint16_t v25, v29, v33, v38, v40, v43, v73, v74, v145, v146;
    int32_t v27, v34, v37, v42, v45, v75, v77, v142, v144;
    v256_t v128, v129;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[24];
    uint8_t local_110[112];
    uint8_t local_a0[48];

    *(uint64_u *)local_148 = a2;
    *(uint64_u *)local_138 = a1;
    if (a3 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147661198;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(ptr_u *)&g_1476611a0;
        v4 = a1 * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = v1 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v3 + (uint64_t)v10 * 8464;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    r12 = (uint64_t)v15 * 528;
                    if (*(uint64_u *)(v11 + 16 + r12) != a1) goto continue_141943e72;
                    v16 = v10 << 4;
                    v17 = v15 | v16;
                    if (v17 == -1) {
                        r11 = v16;
                        r15 = v17;
                        goto break_b11;
                    }
                    if (a3->f0x2d_8 == 1) {
                        r11 = v16;
                        r15 = v17;
                        goto break_b11;
                    }
                    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                continue_141943e72:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
                r15 = v15;
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                r11 = v10;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    v19 = a3->f0x2d_8;
    v20 = v19;
    if ((((uint32_t)a4 != 1) & v19) != 0) {
        return 0;
    }
    v21 = a9;
    v22 = a3->f0x2c_8 != 0;
    if (v22) {
        v23 = (r12 & 0xffffffffffff0000) | 0xffff;
    } else if (v21 == 1) {
        v23 = 0;
    } else {
        if (v21 != 2) {
            v24 = *(uint32_u *)&g_14765f9d4;
            if (v24 == 0) {
                v25 = *(uint16_u *)&g_14765f6aa;
                if (v25 > 396) {
                    return 0;
                }
                *(uint16_u *)&g_14765f6aa = v25 + 4;
                v23 = v25;
                goto L_b22;
            }
            *(uint32_u *)&g_14765f9d4 = v24 - 1;
            v26 = *(uint32_u *)&g_14765f9d0;
            v27 = v26 != 399 ? v26 + 1 : 0;
            *(uint32_u *)&g_14765f9d0 = v27;
            v28 = (void *)g_14765f6ac + ((int64_t)v27 << 1);
        } else {
            v28 = (void *)&g_14765f6a8;
        }
        v29 = *(uint16_u *)v28;
        if (v29 == 0xffff) {
            return 0;
        }
        v23 = v29;
    }
L_b22:
    if (v19 == 0) {
        local_150 = v23;
        v30 = (r15 & 0xffffffffffff0000) | 0xffff;
        v31 = 0xc4ceb9fe1a85ffff;
    } else {
        v32 = *(uint32_u *)&g_14766276c;
        if (v32 == 0) {
            v33 = *(uint16_u *)&g_147662712;
            if (v33 > 39) {
                return 0;
            }
            *(uint16_u *)&g_147662712 = v33 + 1;
            v34 = 0;
            v30 = v33;
        } else {
            v35 = v32 - 1;
            *(uint32_u *)&g_14766276c = v35;
            v36 = *(uint32_u *)&g_147662768;
            v37 = v36 == 39 ? 0 : v36 + 1;
            *(uint32_u *)&g_147662768 = v37;
            v38 = *(uint16_u *)(g_147662714 + ((int64_t)v37 << 1));
            if (v38 == 0xffff) {
                return 0;
            }
            v34 = v35;
            v30 = v38;
        }
        if (!v22) {
            v39 = *(uint32_u *)&g_14765f9d4;
            if (v39 == 0) {
                v40 = *(uint16_u *)&g_14765f6aa;
                if (v40 <= 396) {
                    local_150 = v23;
                    *(uint16_u *)&g_14765f6aa = v40 + 4;
                    v31 = v40;
                    goto L_b33;
                }
            } else {
                *(uint32_u *)&g_14765f9d4 = v39 - 1;
                v41 = *(uint32_u *)&g_14765f9d0;
                v42 = v41 != 399 ? v41 + 1 : 0;
                *(uint32_u *)&g_14765f9d0 = v42;
                v43 = *(uint16_u *)(g_14765f6ac + ((int64_t)v42 << 1));
                if (v43 != 0xffff) {
                    v31 = v43;
                    local_150 = v23;
                    goto L_b33;
                }
            }
            if (v34 > 39) {
                return 0;
            }
            v44 = *(uint32_u *)&g_147662764;
            v45 = v44 == 39 ? 0 : v44 + 1;
            *(uint16_u *)(g_147662714 + ((int64_t)v45 << 1)) = v30;
            *(uint32_u *)&g_147662764 = v45;
            *(uint32_u *)&g_14766276c = v34 + 1;
            return 0;
        }
        v31 = 0xc4ceb9fe1a85ffff;
        local_150 = v23;
    }
L_b33:
    v46 = a3->f0x28_8;
    *(uint64_u *)&local_138[8] = v30;
    *(uint64_u *)&local_148[8] = v31;
    if (v46 != 1) {
        if (v2) {
            sub_141f8ce40(local_128, local_138);
            v47 = (uint64_t)local_128;
            v48 = a4;
            goto L_b83;
        }
    } else {
        v49 = *(uint32_u *)&g_147661188;
        if (v49 == 0) {
            sub_140b99630(local_128, local_148);
            v47 = (uint64_t)local_128;
            v48 = a4;
            goto L_b83;
        }
        v50 = *(ptr_u *)&g_147661190;
        v51 = (uint8_t)a2 & 0x7f;
        v52 = (uint32_t)a2 >> 7;
        for (;;) {
            v53 = v52 & (v49 - 1);
            v54 = v50 + (uint64_t)v53 * 8464;
            v55 = *(uint128_t *)v54;
            v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v56 != 0) {
                v57 = (uint16_t)v56;
                do {
                    v58 = ctz32(v57);
                    if (*(uint64_u *)(v54 + 16 + (uint64_t)v58 * 528) != a2) goto continue_1419440b5;
                    if (v2 || (v58 | (v53 << 4)) == -1) goto L_b56;
                    goto break_1419440de;
                continue_1419440b5:
                    v59 = (v57 - 1) & v57;
                    v57 = v59;
                } while (v57 != 0);
            }
            if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) goto L_b56;
            v52 = v53 + 1;
        }
    }
break_1419440de:
    v60 = a1 * 0xff51afd7ed558ccd;
    v61 = ((v60 >> 33) ^ v60) * 0xc4ceb9fe1a85ec53;
    v62 = (v61 >> 33) ^ v61;
    v63 = *(ptr_u *)&g_1476611a0;
    v64 = (uint8_t)v62 & 0x7f;
    v65 = v62 >> 7;
    for (;;) {
        v66 = v65 & (v1 - 1);
        v67 = v63 + (uint64_t)v66 * 8464;
        v68 = *(uint128_t *)v67;
        v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v69 != 0) {
            v70 = (uint16_t)v69;
            do {
                v71 = ctz32(v70);
                if (*(uint64_u *)(v67 + 16 + (uint64_t)v71 * 528) != a1) goto continue_14194415b;
                v72 = v66 << 4;
                if ((v71 | v72) == -1) goto L_b56;
                v73 = local_150;
                if (v73 == 0xffff) {
                    v47 = v72;
                    v74 = *(uint64_u *)&local_148[8];
                    goto L_b110;
                }
                v75 = *(uint32_u *)&g_14765f9d4;
                v74 = *(uint64_u *)&local_148[8];
                if (v75 > 399) {
                    v47 = v72;
                    goto L_b110;
                }
                v76 = *(uint32_u *)&g_14765f9cc;
                v77 = v76 != 399 ? v76 + 1 : 0;
                *(uint16_u *)(g_14765f6ac + ((int64_t)v77 << 1)) = v73;
                *(uint32_u *)&g_14765f9cc = v77;
                *(uint32_u *)&g_14765f9d4 = v75 + 1;
                v47 = v72;
                goto L_b110;
            continue_14194415b:
                v78 = (v70 - 1) & v70;
                v70 = v78;
            } while (v70 != 0);
        }
        if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
        v65 = v66 + 1;
    }
L_b56:
    if (v46 != 0) {
        v79 = *(uint32_u *)&g_147661188;
        if (v79 == 0) {
            sub_140b99630(local_128, local_148);
            v47 = (uint64_t)local_128;
            v48 = a4;
            goto L_b83;
        }
        v80 = *(ptr_u *)&g_147661190;
        v81 = (uint8_t)a2 & 0x7f;
        v82 = (uint32_t)a2 >> 7;
        for (;;) {
            v83 = v82 & (v79 - 1);
            v84 = v80 + (uint64_t)v83 * 8464;
            v85 = *(uint128_t *)v84;
            v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v86 != 0) {
                v87 = (uint16_t)v86;
                do {
                    v88 = ctz32(v87);
                    if (*(uint64_u *)(v84 + 16 + (uint64_t)v88 * 528) != a2) goto continue_14194426b;
                    if ((v88 | (v83 << 4)) != -1) goto L_b72;
                    sub_140b99630(local_128, local_148);
                    v47 = (uint64_t)local_128;
                    v48 = a4;
                    goto L_b83;
                continue_14194426b:
                    v89 = (v87 - 1) & v87;
                    v87 = v89;
                } while (v87 != 0);
            }
            if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) break;
            v82 = v83 + 1;
        }
        sub_140b99630(local_128, local_148);
        v47 = (uint64_t)local_128;
        v48 = a4;
        goto L_b83;
    }
L_b72:
    if (v2) {
        sub_141f8ce40(local_128, local_138);
        v47 = (uint64_t)local_128;
        v48 = a4;
    } else {
        v90 = a1 * 0xff51afd7ed558ccd;
        v91 = ((v90 >> 33) ^ v90) * 0xc4ceb9fe1a85ec53;
        v92 = (v91 >> 33) ^ v91;
        v93 = *(ptr_u *)&g_1476611a0;
        v94 = (uint8_t)v92 & 0x7f;
        v95 = v92 >> 7;
        for (;;) {
            v96 = v95 & (v1 - 1);
            v97 = v93 + (uint64_t)v96 * 8464;
            v98 = *(uint128_t *)v97;
            v99 = movemask8x16(v_eq8x16(v98, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v99 != 0) {
                v100 = (uint16_t)v99;
                do {
                    v101 = ctz32(v100);
                    if (*(uint64_u *)(v97 + 16 + (uint64_t)v101 * 528) != a1) goto continue_1419443a2;
                    v102 = v101 | (v96 << 4);
                    if (v102 != -1) {
                        v47 = v102;
                        goto L_b84;
                    }
                    sub_141f8ce40(local_128, local_138);
                    v47 = (uint64_t)local_128;
                    v48 = a4;
                    goto L_b83;
                continue_1419443a2:
                    v103 = (v100 - 1) & v100;
                    v100 = v103;
                } while (v100 != 0);
            }
            if (movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0)) != 0) break;
            v95 = v96 + 1;
        }
        sub_141f8ce40(local_128, local_138);
        v47 = (uint64_t)local_128;
        v48 = a4;
    }
L_b83:
    v104 = *(uint32_u *)(v47 + 12);
    *(uint32_u *)((uint64_t)(v104 & 0xf) * 528 + ((uint64_t)(v104 >> 4) * 8464 + *(uint64_u *)v47) + 536) = 4;
    a4 = v48;
    v100 = __clobbered_r11;
L_b84:
    if ((int32_t)a4 < 1) {
        *(uint32_u *)&g_147663cb8 = *(uint32_u *)&g_147663cb8 + 4;
        v20 = a3->f0x2d_8;
        v74 = *(uint64_u *)&local_148[8];
    } else {
        *(uint64_u *)&local_110[104] = (uint32_t)a4;
        v105 = 0;
        do {
            *(uint64_u *)local_110 = 0x800000000fffffff;
            *(uint64_u *)local_128 = 0;
            *(uint8_t *)&local_110[85] = 0;
            *(v256_u *)&local_110[32] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_110[87] = *(uint8_t *)&local_110[87] & 0x7f;
            *(uint8_t *)&local_110[84] = 0;
            *(uint16_u *)&local_110[82] = 0xffff;
            *(uint32_u *)&local_110[64] = 0x80000000;
            *(uint8_t *)&local_110[89] = 0;
            *(uint32_u *)&local_128[8] = 0;
            *(uint64_u *)&local_110[24] = 0;
            *(uint8_t *)&local_110[86] = *(uint8_t *)&local_110[86] & 0xc8;
            *(uint64_u *)&local_128[16] = 0;
            *(uint128_u *)&local_110[8] = 0;
            sub_144e3af50(&local_110[4]);
            sub_144fefc30(local_110);
            *(uint16_u *)&local_110[90] = 0xffff;
            *(uint32_u *)&local_110[92] = 0;
            v106 = a9;
            v107 = *(uint8_t *)&local_110[87];
            v108 = *(uint8_t *)&local_110[86];
            *(uint16_u *)&local_110[96] = 0xffff;
            *(uint8_t *)&local_110[87] = (v107 & 0x80) + 1;
            *(uint64_u *)&local_110[72] = 0;
            v109 = (void *)a3 + v105 * 56;
            *(uint8_t *)&local_110[84] = *(uint8_t *)(v109 + 40);
            v110 = *(uint128_u *)(v109 + 24);
            *(uint128_u *)&local_110[16] = v110;
            *(uint8_t *)&local_110[86] = (*(uint8_t *)(v109 + 44) << 6) | (v108 & 0x3f);
            if (v106 == 1) {
                *(uint64_u *)&local_110[24] = 0x40000000200;
            }
            if ((((uint32_t)(v110 >> 64) == -1) | ((uint32_t)(v110 >> 96) == -1)) == 1) {
                v111 = *(uint64_u *)local_148;
                *(uint64_u *)local_a0 = 0;
                *(uint32_u *)&local_a0[8] = 0;
                *(uint64_u *)&local_a0[16] = 0;
                *(uint64_u *)&local_a0[24] = 0x1c0000001c;
                *(uint64_u *)&local_a0[32] = 0x10000000100;
                *(uint32_u *)&local_a0[40] = 0;
                *(uint16_u *)&local_a0[44] = 0;
                *(uint16_u *)&local_a0[46] = 0xffff;
                sub_1425c7dc0(v111, (uint32_t)v105, local_a0);
                *(uint64_u *)&local_110[24] = *(uint64_u *)&local_a0[32];
            }
            if ((uint8_t)sub_140075140() != 0) {
                if (*(uint32_u *)&local_110[24] >= 1025) {
                    *(uint32_u *)&local_110[24] = 1024;
                }
                if (*(uint32_u *)&local_110[28] >= 1025) {
                    *(uint32_u *)&local_110[28] = 1024;
                }
            }
            v112 = a8;
            *(uint32_u *)&local_128[8] = *(uint32_u *)(v109 + 8);
            v113 = local_150;
            *(uint8_t *)&local_110[80] = v105;
            *(uint16_u *)&local_110[82] = v113 + (uint32_t)v105;
            v114 = *(uint64_u *)local_148;
            *(uint64_u *)local_128 = v114;
            *(uint64_u *)&local_110[32] = v112;
            *(uint8_t *)&local_110[89] = v106;
            v115 = a5;
            *(uint8_t *)&local_110[86] = (*(uint8_t *)&local_110[86] & 0xf7) | (*(uint8_t *)(v109 + 41) << 3);
            *(uint16_u *)&local_110[96] = a7;
            if (v115 != 0) {
                *(uint8_t *)&local_110[85] = *(uint8_t *)&local_110[85] | 0x80;
            }
            if (a3->f0x28_8 != 1) {
                sub_141f8ce40(local_a0, local_138);
            } else {
                v116 = *(uint32_u *)&g_1476611b8;
                if (v116 == 0) {
                    sub_140b99630(local_a0, local_148);
                } else {
                    v117 = *(ptr_u *)&g_1476611c0;
                    v118 = (uint8_t)v114 & 0x7f;
                    v119 = (uint32_t)v114 >> 7;
                    do {
                        v120 = v119 & (v116 - 1);
                        v121 = v117 + (uint64_t)v120 * 400;
                        v122 = *(uint128_t *)v121;
                        v123 = movemask8x16(v_eq8x16(v122, v_shuffle8x16(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v123 == 0) goto continue_141944708;
                        v124 = (uint16_t)v123;
                        do {
                            if (*(uint64_u *)(v121 + 16 + (uint64_t)ctz32(v124) * 24) == v114) {
                                sub_140b99630(local_a0, local_148);
                                goto continue_14194473e;
                            }
                            v125 = (v124 - 1) & v124;
                            v124 = v125;
                        } while (v124 != 0);
                    continue_141944708:
                        v119 = v120 + 1;
                    } while (movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0)) == 0);
                    sub_140b99630(local_a0, local_148);
                }
            }
        continue_14194473e:
            v126 = *(uint32_u *)&local_a0[12];
            v127 = (uint64_t)(v126 & 0xf) * 528 + ((uint64_t)(v126 >> 4) * 8464 + *(uint64_u *)local_a0) + 24 + (v105 << 7);
            *(uint64_u *)(v127 + 16) = *(uint64_u *)&local_128[16];
            *(uint128_u *)v127 = *(uint128_u *)local_128;
            sub_1410a35f0(v127 + 24, local_110);
            sub_144e9e0a0(v127 + 28, &local_110[4]);
            v128 = *(v256_u *)&local_110[8];
            v129 = *(v256_u *)&local_110[66];
            *(v256_u *)(v127 + 64) = *(v256_u *)&local_110[40];
            *(v256_u *)(v127 + 32) = v128;
            *(v256_u *)(v127 + 90) = v129;
            sub_144e3af50(&local_110[4]);
            sub_144fefc30(local_110);
            v105 = v105 + 1;
        } while (v105 != *(uint64_u *)&local_110[104]);
        v47 = (uint64_t)local_110;
        *(uint32_u *)&g_147663cb8 = *(uint32_u *)&g_147663cb8 + 4;
        v20 = a3->f0x2d_8;
        v74 = *(uint64_u *)&local_148[8];
    }
L_b110:
    v130 = (v47 & 0xffffffffffffff00) | 1;
    if ((v20 & 1) == 0) {
        return v130;
    }
    v131 = (void *)a6;
    sub_141f8ce40(local_128, local_138);
    v132 = *(uint32_u *)&local_128[12];
    v133 = *(int16_u *)&local_138[8];
    v134 = (uint64_t)(v132 >> 4) * 8464 + *(uint64_u *)local_128;
    v135 = (uint64_t)v133 << 7;
    v136 = (void *)g_147662778 + v135;
    v137 = v135 + (uint64_t)g_1476627e2;
    *(uint16_u *)v137 = v74;
    v138 = (uint64_t)(v132 & 0xf) * 528 + v134;
    *(uint8_t *)(g_1476627e4 + v135) = *(uint8_t *)(v138 + 132);
    *(uint128_u *)(g_1476627a0 + v135) = *(uint128_u *)(v138 + 64);
    v139 = (void *)(v138 + 134);
    v140 = v135 + (uint64_t)g_1476627e6;
    v141 = (*(uint8_t *)v140 & 0xbf) | (*(uint8_t *)v139 & 0x40);
    *(uint8_t *)v140 = v141;
    if (v74 != 0xffff && (*(uint8_t *)v139 & 0x40) != 0) {
        v142 = *(uint32_u *)&g_14765f9d4;
        if (v142 <= 399) {
            v143 = *(uint32_u *)&g_14765f9cc;
            v144 = v143 != 399 ? v143 + 1 : 0;
            *(uint16_u *)(g_14765f6ac + ((int64_t)v144 << 1)) = v74;
            *(uint32_u *)&g_14765f9cc = v144;
            *(uint32_u *)&g_14765f9d4 = v142 + 1;
        }
        *(uint16_u *)v137 = 0xffff;
    }
    *(uint32_u *)(g_147662780 + v135) = *(uint32_u *)(v138 + 32);
    *(uint64_u *)v136 = *(uint64_u *)(v138 + 24);
    *(uint64_u *)(g_1476627b0 + v135) = *(uint64_u *)(v138 + 80);
    *(uint8_t *)(g_1476627e9 + v135) = *(uint8_t *)(v138 + 137);
    *(uint8_t *)v140 = (v141 & 0xf7) | (*(uint8_t *)v139 & 8);
    sub_1425c7eb0(v136);
    v145 = a7;
    v146 = *(uint64_u *)&local_138[8];
    *(uint16_u *)(g_1476627ea + v135) = v146;
    *(uint16_u *)(g_1476627f0 + v135) = v145;
    a3->f0x2e_16 = v146;
    *(uint8_t *)v139 = *(uint8_t *)v139 | 0x80;
    if (v131 == NULL) {
        return v130;
    }
    *(uint32_u *)v131 = v133;
    return v130;
}
