#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145087a20.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401cda80.h"
#include "unsorted/1401cdab0.h"
#include "unsorted/1401cdae0.h"
#include "unsorted/140423c20.h"
#include "unsorted/140953f80.h"
#include "unsorted/141943da0.h"
#include "unsorted/144d9dab0.h"

void sub_145087a20(void *a1)
{
    uint64_t v1, v2, v9, v10, v12, v13, v15, v16, v17, v22, v30, v33, v37, v40, v43, v46, v49, v52, v60,
        v61, v64, v66, v68, v69, v70, v83, v86, v90, v93, v96, v99, v102, v105, v114, v115, v116, v119,
        v122, v127, v128, v129, v130, v133, v134;
    void *v3, *v28, *v29, *v34, *v36, *v41, *v42, *v47, *v48, *v53, *v56, *v63, *v75, *v81, *v82, *v87,
        *v89, *v94, *v95, *v100, *v101, *v106, *v109, *v117, *v118, *v123;
    uint32_t v4, v5, v6, v7, v11, v14, v18, v20, v21, v24, v25, v26, v27, v31, v38, v44, v50, v54, v55,
        v57, v58, v59, v62, v65, v67, v71, v73, v74, v77, v78, v79, v80, v84, v91, v97, v103, v107, v108,
        v110, v111, v112, v113, v120, v124, v125, v126, v131;
    struct s_145087a20_32 *v8;
    uint128_t v19, v23, v72, v76;
    uint16_t v32, v39, v45, v51, v85, v92, v98, v104, v121, v132;
    bool v35, v88;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_44;

    if (a1 == NULL) {
        return;
    }
    v1 = (int32_t)sub_1401cda80();
    memset(a1, 0, (v1 << 3) + (v1 << 4));
    sub_140004b40(&g_147663cc0);
    sub_145088760(a1);
    v2 = (int8_t)sub_145088750();
    v3 = *(ptr_u *)&g_147661190;
    v4 = *(uint32_u *)&g_147661188;
    v5 = v4 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v6 >> 4) * 8464 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = a1 + v2 * 24;
    v9 = (uint64_t)(v4 & 0xfffffff) * 8464;
    v10 = (uint64_t)(v6 >> 4) * 8464 + (v6 & 0xf) * 528;
    if (v10 != v9) {
        v11 = *(uint32_u *)&g_147661238;
        v12 = *(uint64_u *)&g_147661240;
        local_50 = v11;
        *(uint32_u *)local_58 = v11 - 1;
        local_60 = v12;
        v13 = v10 + 16;
        do {
            if (v11 == 0) {
                v14 = 0xffffffff;
            } else {
                v15 = *(uint64_u *)(v3 + v13);
                v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (v17 >> 33) ^ v17;
                v19 = (uint8_t)v18 & 0x7f;
                v20 = v18 >> 7;
                for (;;) {
                    v21 = v20 & *(uint32_u *)local_58;
                    v22 = v12 + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        for (;;) {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(v22 + 16 + (v26 << 4)) == v15) {
                                v14 = v26 | (v21 << 4);
                                goto break_b18;
                            }
                            v27 = (v25 - 1) & v25;
                            if (v27 == 0) break;
                            v25 = v27;
                        }
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        v14 = 0xffffffff;
                        break;
                    }
                    v20 = v21 + 1;
                }
            }
        break_b18:
            v28 = v3 + v13;
            v29 = v28 + 117;
            if ((*(uint8_t *)v29 & 0xc) != 0) {
                v30 = 0;
            } else {
                v30 = *(uint64_u *)(v28 + 72);
            }
            if (v30 == 0 && *(int8_t *)(v28 + 119) < 0) {
                v30 = sub_1401cdab0(*(uint8_t *)(v28 + 120));
            }
            v8->f0x8_64 = v30;
            if ((*(uint8_t *)v29 & 0xc) != 0) {
                v31 = 0xffffffff;
            } else {
                v32 = *(uint16_u *)(v28 + 114);
                v31 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v32);
            }
            v8->f0x10_32 = v31;
            if ((*(uint8_t *)v29 & 0xc) != 0) {
                v33 = 0;
            } else {
                v33 = *(uint64_u *)(v28 + 88);
            }
            v8->f0x0_64 = v33;
            v8->f0x14_8 = v8->f0x14_8 & 0x80;
            v34 = v28 + 119;
            v35 = v14 == -1;
            v8->f0x14_8 = v35 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v34 & 0x3f) != 0) << 7);
            if (v33 != 0) {
                *(uint8_t *)v34 = *(uint8_t *)v34 & 0xc0;
            }
            v36 = v28 + 245;
            if ((*(uint8_t *)v36 & 0xc) != 0) {
                v37 = 0;
            } else {
                v37 = *(uint64_u *)(v28 + 200);
            }
            if (v37 == 0 && *(int8_t *)(v28 + 247) < 0) {
                v37 = sub_1401cdab0(*(uint8_t *)(v28 + 248));
            }
            v8->f0x20_64 = v37;
            if ((*(uint8_t *)v36 & 0xc) != 0) {
                v38 = 0;
            } else {
                v39 = *(uint16_u *)(v28 + 242);
                v38 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v39) + 1;
            }
            v8->f0x28_32 = v38;
            if ((*(uint8_t *)v36 & 0xc) != 0) {
                v40 = 0;
            } else {
                v40 = *(uint64_u *)(v28 + 216);
            }
            v8->f0x18_64 = v40;
            v8->f0x2c_8 = v8->f0x2c_8 & 0x80;
            v41 = v28 + 247;
            v8->f0x2c_8 = v35 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v41 & 0x3f) != 0) << 7);
            if (v40 != 0) {
                *(uint8_t *)v41 = *(uint8_t *)v41 & 0xc0;
            }
            v42 = v28 + 373;
            if ((*(uint8_t *)v42 & 0xc) != 0) {
                v43 = 0;
            } else {
                v43 = *(uint64_u *)(v28 + 328);
            }
            if (v43 == 0 && *(int8_t *)(v28 + 375) < 0) {
                v43 = sub_1401cdab0(*(uint8_t *)(v28 + 376));
            }
            v8->f0x38_64 = v43;
            if ((*(uint8_t *)v42 & 0xc) != 0) {
                v44 = 1;
            } else {
                v45 = *(uint16_u *)(v28 + 370);
                v44 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v45) + 2;
            }
            v8->f0x40_32 = v44;
            if ((*(uint8_t *)v42 & 0xc) != 0) {
                v46 = 0;
            } else {
                v46 = *(uint64_u *)(v28 + 344);
            }
            v8->f0x30_64 = v46;
            v8->f0x44_8 = v8->f0x44_8 & 0x80;
            v47 = v28 + 375;
            v8->f0x44_8 = v35 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v47 & 0x3f) != 0) << 7);
            if (v46 != 0) {
                *(uint8_t *)v47 = *(uint8_t *)v47 & 0xc0;
            }
            v48 = v28 + 501;
            if ((*(uint8_t *)v48 & 0xc) != 0) {
                v49 = 0;
            } else {
                v49 = *(uint64_u *)(v28 + 456);
            }
            if (v49 == 0 && *(int8_t *)(v28 + 503) < 0) {
                v49 = sub_1401cdab0(*(uint8_t *)(v28 + 504));
            }
            v8->f0x50_64 = v49;
            if ((*(uint8_t *)v48 & 0xc) != 0) {
                v50 = 2;
            } else {
                v51 = *(uint16_u *)(v28 + 498);
                v50 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v51) + 3;
            }
            v8->f0x58_32 = v50;
            if ((*(uint8_t *)v48 & 0xc) != 0) {
                v52 = 0;
            } else {
                v52 = *(uint64_u *)(v28 + 472);
            }
            v8->f0x48_64 = v52;
            v8->f0x5c_8 = v8->f0x5c_8 & 0x80;
            v53 = v28 + 503;
            v8->f0x5c_8 = v35 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v53 & 0x3f) != 0) << 7);
            if (v52 != 0) {
                *(uint8_t *)v53 = *(uint8_t *)v53 & 0xc0;
            }
            if (v6 == v5) {
                v54 = v5;
                goto continue_b56;
            }
            v54 = v6 + 1;
            for (;;) {
                if (v54 >= v5) {
                    if (v54 == v5) {
                        v54 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v54 >> 4) * 8464 + (v54 & 0xf)))) break;
                v54 = v54 + 1;
            }
        continue_b56:
            v8 = (void *)v8 + 96;
            v13 = (uint64_t)(v54 >> 4) * 8464 + (v54 & 0xf) * 528 + 16;
            v6 = v54;
        } while (v13 != v9 + 16);
    }
    v55 = *(uint32_u *)&g_147661198;
    v56 = *(ptr_u *)&g_1476611a0;
    v57 = v55 << 4;
    if (v57 == 0) {
        v58 = 0;
    } else {
        v58 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 8464 + (v58 & 0xf)))) break;
            v59 = v58 + 1;
            if (v57 == v59) {
                v58 = v57;
                break;
            }
            v58 = v59;
        }
    }
    v60 = (uint64_t)(v55 & 0xfffffff) * 8464;
    v61 = (uint64_t)(v58 >> 4) * 8464 + (v58 & 0xf) * 528;
    if (v61 != v60) {
        v62 = *(uint32_u *)&g_147661238;
        v63 = *(ptr_u *)&g_147661240;
        v64 = v60 + 16;
        *(uint64_u *)local_58 = v62;
        v65 = v62 - 1;
        local_44 = v65;
        local_60 = (uint64_t)v63;
        local_50 = v64;
        v66 = v61 + 16;
        do {
            if (*(uint32_u *)local_58 == 0) {
                v67 = 0xffffffff;
            } else {
                v68 = *(uint64_u *)(v56 + v66);
                v69 = ((v68 >> 33) ^ v68) * 0xff51afd7ed558ccd;
                v70 = ((v69 >> 33) ^ v69) * 0xc4ceb9fe1a85ec53;
                v71 = (v70 >> 33) ^ v70;
                v72 = (uint8_t)v71 & 0x7f;
                v73 = v71 >> 7;
                for (;;) {
                    v74 = v73 & v65;
                    v75 = v63 + (uint64_t)v74 * 272;
                    v76 = *(uint128_t *)v75;
                    v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v77 != 0) {
                        v78 = (uint16_t)v77;
                        for (;;) {
                            v79 = ctz32(v78);
                            if (*(uint64_u *)(v75 + 16 + (v79 << 4)) == v68) {
                                v67 = v79 | (v74 << 4);
                                goto break_b78;
                            }
                            v80 = (v78 - 1) & v78;
                            if (v80 == 0) break;
                            v78 = v80;
                        }
                    }
                    if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) {
                        v67 = 0xffffffff;
                        break;
                    }
                    v73 = v74 + 1;
                }
            }
        break_b78:
            v81 = v56 + v66;
            v82 = v81 + 117;
            if ((*(uint8_t *)v82 & 0xc) != 0) {
                v83 = 0;
            } else {
                v83 = *(uint64_u *)(v81 + 72);
            }
            if (v83 == 0 && *(int8_t *)(v81 + 119) < 0) {
                v83 = sub_1401cdab0(*(uint8_t *)(v81 + 120));
            }
            v8->f0x8_64 = v83;
            if ((*(uint8_t *)v82 & 0xc) != 0) {
                v84 = 0xffffffff;
            } else {
                v85 = *(uint16_u *)(v81 + 114);
                v84 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v85);
            }
            v8->f0x10_32 = v84;
            if ((*(uint8_t *)v82 & 0xc) != 0) {
                v86 = 0;
            } else {
                v86 = *(uint64_u *)(v81 + 88);
            }
            v8->f0x0_64 = v86;
            v8->f0x14_8 = v8->f0x14_8 & 0x80;
            v87 = v81 + 119;
            v88 = v67 == -1;
            v8->f0x14_8 = v88 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v87 & 0x3f) != 0) << 7);
            if (v86 != 0) {
                *(uint8_t *)v87 = *(uint8_t *)v87 & 0xc0;
            }
            v89 = v81 + 245;
            if ((*(uint8_t *)v89 & 0xc) != 0) {
                v90 = 0;
            } else {
                v90 = *(uint64_u *)(v81 + 200);
            }
            if (v90 == 0 && *(int8_t *)(v81 + 247) < 0) {
                v90 = sub_1401cdab0(*(uint8_t *)(v81 + 248));
            }
            v8->f0x20_64 = v90;
            if ((*(uint8_t *)v89 & 0xc) != 0) {
                v91 = 0;
            } else {
                v92 = *(uint16_u *)(v81 + 242);
                v91 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v92) + 1;
            }
            v8->f0x28_32 = v91;
            if ((*(uint8_t *)v89 & 0xc) != 0) {
                v93 = 0;
            } else {
                v93 = *(uint64_u *)(v81 + 216);
            }
            v8->f0x18_64 = v93;
            v8->f0x2c_8 = v8->f0x2c_8 & 0x80;
            v94 = v81 + 247;
            v8->f0x2c_8 = v88 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v94 & 0x3f) != 0) << 7);
            if (v93 != 0) {
                *(uint8_t *)v94 = *(uint8_t *)v94 & 0xc0;
            }
            v95 = v81 + 373;
            if ((*(uint8_t *)v95 & 0xc) != 0) {
                v96 = 0;
            } else {
                v96 = *(uint64_u *)(v81 + 328);
            }
            if (v96 == 0 && *(int8_t *)(v81 + 375) < 0) {
                v96 = sub_1401cdab0(*(uint8_t *)(v81 + 376));
            }
            v8->f0x38_64 = v96;
            if ((*(uint8_t *)v95 & 0xc) != 0) {
                v97 = 1;
            } else {
                v98 = *(uint16_u *)(v81 + 370);
                v97 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v98) + 2;
            }
            v8->f0x40_32 = v97;
            if ((*(uint8_t *)v95 & 0xc) != 0) {
                v99 = 0;
            } else {
                v99 = *(uint64_u *)(v81 + 344);
            }
            v8->f0x30_64 = v99;
            v8->f0x44_8 = v8->f0x44_8 & 0x80;
            v100 = v81 + 375;
            v8->f0x44_8 = v88 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v100 & 0x3f) != 0) << 7);
            if (v99 != 0) {
                *(uint8_t *)v100 = *(uint8_t *)v100 & 0xc0;
            }
            v101 = v81 + 501;
            if ((*(uint8_t *)v101 & 0xc) != 0) {
                v102 = 0;
            } else {
                v102 = *(uint64_u *)(v81 + 456);
            }
            if (v102 == 0 && *(int8_t *)(v81 + 503) < 0) {
                v102 = sub_1401cdab0(*(uint8_t *)(v81 + 504));
            }
            v8->f0x50_64 = v102;
            if ((*(uint8_t *)v101 & 0xc) != 0) {
                v103 = 2;
            } else {
                v104 = *(uint16_u *)(v81 + 498);
                v103 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v104) + 3;
            }
            v8->f0x58_32 = v103;
            if ((*(uint8_t *)v101 & 0xc) != 0) {
                v105 = 0;
            } else {
                v105 = *(uint64_u *)(v81 + 472);
            }
            v8->f0x48_64 = v105;
            v8->f0x5c_8 = v8->f0x5c_8 & 0x80;
            v106 = v81 + 503;
            v8->f0x5c_8 = v88 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v106 & 0x3f) != 0) << 7);
            if (v105 != 0) {
                *(uint8_t *)v106 = *(uint8_t *)v106 & 0xc0;
            }
            if (v58 == v57) {
                v107 = v57;
                goto continue_b127;
            }
            v107 = v58 + 1;
            for (;;) {
                if (v107 >= v57) {
                    if (v107 == v57) {
                        v107 = v57;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v107 >> 4) * 8464 + (v107 & 0xf)))) break;
                v107 = v107 + 1;
            }
        continue_b127:
            v8 = (void *)v8 + 96;
            v66 = (uint64_t)(v107 >> 4) * 8464 + (v107 & 0xf) * 528 + 16;
            v58 = v107;
        } while (v66 != v64);
    }
    v108 = *(uint32_u *)&g_147661208;
    v109 = *(ptr_u *)&g_147661210;
    v110 = v108 << 4;
    if (v110 != 0) {
        v111 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v109 + (uint64_t)(v111 >> 4) * 2192 + (v111 & 0xf)))) break;
            v112 = v111 + 1;
            if (v110 == v112) {
                v111 = v110;
                break;
            }
            v111 = v112;
        }
    } else {
        v111 = 0;
    }
    v113 = v111 & 0xf;
    v114 = (uint64_t)(v108 & 0xfffffff) * 2192;
    v115 = (uint64_t)(v111 >> 4) * 2192 + ((v113 << 7) + ((uint64_t)v113 << 3));
    if (v115 != v114) {
        v116 = v115 + 16;
        for (;;) {
            v117 = v109 + v116;
            v118 = v117 + 117;
            if ((*(uint8_t *)v118 & 0xc) != 0) {
                v119 = 0;
            } else {
                v119 = *(uint64_u *)(v117 + 72);
            }
            if (v119 == 0 && *(int8_t *)(v117 + 119) <= -1) {
                v119 = sub_1401cdab0(*(uint8_t *)(v117 + 120));
            }
            v8->f0x8_64 = v119;
            if ((*(uint8_t *)v118 & 0xc) != 0) {
                v120 = 0xffffffff;
            } else {
                v121 = *(uint16_u *)(v117 + 114);
                v120 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v121);
            }
            v8->f0x10_32 = v120;
            if ((*(uint8_t *)v118 & 0xc) != 0) {
                v122 = 0;
            } else {
                v122 = *(uint64_u *)(v117 + 88);
            }
            v8->f0x0_64 = v122;
            v8->f0x14_8 = v8->f0x14_8 & 0x80;
            v123 = v117 + 119;
            v8->f0x14_8 = ((*(uint8_t *)v123 & 0x3f) != 0) << 7;
            if (v122 != 0) {
                *(uint8_t *)v123 = *(uint8_t *)v123 & 0xc0;
            }
            if (v111 != v110) {
                v124 = v111 + 1;
                for (;;) {
                    if (v124 >= v110) {
                        if (v124 == v110) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v109 + (uint64_t)(v124 >> 4) * 2192 + (v124 & 0xf)))) goto L_b205;
                    v124 = v124 + 1;
                }
                v124 = v110;
            } else {
                v124 = v110;
            }
        L_b205:
            v125 = v124 & 0xf;
            v116 = (uint64_t)(v124 >> 4) * 2192 + ((v125 << 7) + ((uint64_t)v125 << 3)) + 16;
            if (v116 == v114 + 16) {
                v8 = (void *)v8 + 24;
                break;
            }
            v8 = (void *)v8 + 24;
            v111 = v124;
        }
    }
    v126 = *(uint32_u *)&g_147662774;
    if (v126 == 0) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v127 = 0;
    do {
        v128 = *(uint64_u *)(g_1476627b8 + v127);
        if (*(uint16_u *)(g_1476627ea + v127) == 0xffff && v128 == 0) goto continue_b140;
        v129 = v127 + (uint64_t)g_1476627e5;
        v130 = (*(uint8_t *)v129 & 0xc) != 0 ? 0 : v128;
        if (v130 == 0 && *(int8_t *)(g_1476627e7 + v127) < 0) {
            v130 = sub_1401cdab0(*(uint8_t *)(g_1476627e8 + v127));
        }
        v8->f0x8_64 = v130;
        if ((*(uint8_t *)v129 & 0xc) != 0) {
            v131 = 0xffffffff;
        } else {
            v132 = *(uint16_u *)(g_1476627e2 + v127);
            v131 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v132);
        }
        v8->f0x10_32 = v131;
        if ((*(uint8_t *)v129 & 0xc) != 0) {
            v133 = 0;
        } else {
            v133 = *(uint64_u *)(g_1476627c8 + v127);
        }
        v8->f0x0_64 = v133;
        v8->f0x14_8 = v8->f0x14_8 & 0x80;
        v134 = v127 + (uint64_t)g_1476627e7;
        v8->f0x14_8 = ((*(uint8_t *)v134 & 0x3f) != 0) << 7;
        if (v133 != 0) {
            *(uint8_t *)v134 = *(uint8_t *)v134 & 0xc0;
        }
        v8 = (void *)v8 + 24;
    continue_b140:
        v127 = v127 + 128;
    } while ((uint64_t)v126 << 7 != v127);
    sub_144d9dab0(&g_147663cc0); return;
}

int8_t sub_145088750(void)
{
    return *(uint8_t *)&g_14765f9dc;
}

uint64_t sub_145088760(void *a1)
{
    uint64_t v1, v4, v6, v8, v11;
    uint32_t v2, v10;
    void *v3, *v5, *v7, *v9, *v12;
    uint8_t v13;

    v1 = (int8_t)sub_145088750();
    memset(a1, 0, (v1 << 3) + (v1 << 4));
    v2 = *(uint32_u *)&g_14765f9dc;
    if (v2 == 0) {
        return v2;
    }
    v3 = (void *)&g_14765fa58;
    v4 = 0;
    do {
        v5 = v3 - 3;
        if ((*(uint8_t *)v5 & 0xc) != 0) {
            v6 = 0;
        } else {
            v6 = *(uint64_u *)(v3 - 48);
        }
        if (v6 == 0 && *(int8_t *)(v3 - 1) < 0) {
            v6 = sub_1401cdab0(*(uint8_t *)v3);
        }
        v7 = a1 + v4;
        *(uint64_u *)(v7 + 8) = v6;
        if ((*(uint8_t *)v5 & 0xc) != 0) {
            v8 = 0;
        } else {
            v8 = *(uint64_u *)(v3 - 32);
        }
        *(uint64_u *)v7 = v8;
        v9 = v7 + 20;
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0x80;
        v10 = *(uint32_u *)(v3 - 120);
        if (v10 != 0) {
            v11 = sub_1401cdae0(v10);
            *(uint32_u *)(v7 + 16) = v11;
            v12 = v3 - 1;
            v13 = *(uint8_t *)v12 << 7;
            v6 = (v11 & 0xffffffffffffff00) | v13;
            *(uint8_t *)v9 = v13;
            if (v8 != 0) {
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xc0;
            }
        } else {
            *(uint32_u *)(v7 + 16) = 0;
            *(uint8_t *)v9 = 128;
        }
        v4 = v4 + 24;
        v3 = v3 + 144;
    } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v4);
    return v6;
}
