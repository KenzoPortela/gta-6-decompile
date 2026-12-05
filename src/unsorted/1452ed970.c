#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ed970.h"
#include "unsorted/140007b80.h"
#include "unsorted/140031d50.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140058f30.h"
#include "unsorted/140073030.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401da720.h"
#include "unsorted/140523d80.h"
#include "unsorted/140524100.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/143027460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ee12a0.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"

void sub_1452ed970(struct s_1452ed970_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v10, v76, v103, v106, v108, v110, v144, v146;
    uint32_t v2, v3, v23, v36, v39, v51, v66, v69, v73, v74, v77, v78, v79, v80, v96, v104, v122, v123,
        v132, v135, v136, v158, v159, v168, v171, v172;
    void *v4, *v5, *v8, *v9, *v24, *v31, *v33, *v46, *v47, *v53, *v57, *v58, *v71, *v87, *v131, *v134,
        *v137, *v138, *v140, *v167, *v170, *v173, *v174, *v176, *v180;
    uint64_t v6, v7, v11, v12, v13, v21, v25, v27, v28, v32, v34, v37, v41, v44, v45, v48, v50, v52, v54,
        v56, v59, v60, v64, v65, v70, v72, v75, v86, v94, v97, v105, v109, v114, v115, v120, v121, v125,
        v126, v128, v129, v130, v133, v139, v141, v145, v150, v151, v156, v157, v161, v162, v164, v165,
        v166, v169, v175, v177, v178, v179, v181;
    bool v14, v68;
    struct s_1452ed970_32 *v15;
    uint8_t v16, v127, v163;
    int32_t v17, v26;
    v256_t v18, v19, v20, v22, v82, v83, v84, v88, v89, v91;
    struct s_1452ed970_33 *v29, *v30;
    struct s_1452ed970_34 *v35;
    struct s_1430274d0_0 *v38, *v55;
    struct s_1452ed970_57 *v40;
    struct s_1430274d0_1 *v42, *v43;
    struct s_1452ed970_49 *v49;
    int64_t v61, v99, v100;
    struct s_1452ed970_35 *v62;
    uint128_t v63, v85, v90, v92;
    struct s_1452ed970_46 *v67, *v81, *v93, *v95, *v124, *v160;
    struct s_1452ed970_48 *v98;
    struct s_1452ed970_36 *v101;
    struct s_1452ed970_37 *v102;
    struct s_1452ed970_50 *v107;
    struct s_1452ed970_51 *v111;
    struct s_1452ed970_52 *v112;
    struct s_1452ed970_53 *v113;
    struct s_1452ed970_54 *v116;
    struct s_1452ed970_55 *v117;
    struct s_1452ed970_56 *v118, *v119;
    struct s_1452ed970_38 *v142;
    struct s_1452ed970_39 *v143;
    struct s_1452ed970_40 *v147;
    struct s_1452ed970_41 *v148;
    struct s_1452ed970_42 *v149;
    struct s_1452ed970_43 *v152;
    struct s_1452ed970_44 *v153;
    struct s_1452ed970_45 *v154, *v155;
    struct s_1452ed970_47 *v182, *v183;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[93];

    if (a1->f0x80_8 != 0) {
        return;
    }
    local_f8 = a1->f0x8_64;
    v1 = a1->f0x38_16;
    local_120 = v1;
    local_148 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = a1->f0x64_32;
        v3 = 0;
        v4 = NULL;
        v5 = (void *)a1 + 100;
        v6 = 0;
    } else {
        *(v256_u *)local_e8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        *(uint64_u *)local_138 = 0;
        v7 = 0;
        v6 = 0;
        v4 = NULL;
        v3 = 0;
        do {
            v8 = (void *)a1->f0x30_64;
            local_f0 = v7;
            v9 = v8 + v7 * 24;
            v10 = *(uint16_u *)(v9 + 8);
            *(uint64_u *)local_118 = v10;
            if (v10 == 0) goto continue_b31;
            local_130 = (uint64_t)v9;
            v11 = 0;
            do {
                v12 = *(uint64_u *)local_130 + (v11 << 4);
                v13 = *(uint64_u *)v12;
                if (v13 == 0) goto continue_b30;
                v14 = (uint32_t)v6 == 0;
                if (!v14) {
                    v15 = *(ptr_u *)(v4 + ((v13 % (uint32_t)v6) << 3));
                    if (v15 != NULL) {
                        for (;;) {
                            if (v13 == v15->f0x0_64) goto continue_b30;
                            v15 = (struct s_1452ed970_32 *)v15->f0x10_64;
                            if (v15 == NULL) {
                                if (v14) goto L_1452eda6c;
                                break;
                            }
                        }
                    }
                    v16 = *(uint8_t *)local_138 == 0;
                    goto L_b16;
                }
            L_1452eda6c:
                v17 = (uint32_t)sub_1400f6200(10);
                v4 = (void *)sub_144f97130(v17 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v17 << 3);
                *(uint64_u *)local_138 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                if (v17 == 0) {
                    v6 = (uint32_t)v17;
                    v16 = 0;
                } else {
                    v18 = *(v256_u *)local_e8;
                    v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v20 = zext256_64((uint64_t)(uint32_t)v17 - 1);
                    v21 = 0;
                    do {
                        v22 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v18), xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v18)), v_eq32x8(v19, v19));
                        __unknown("unlifted vpmaskmovq mem=rw",   v21,   v4,   trunc128_256(v22),   0,   extract128_256(v22, 128),   0);
                        v21 = v21 + 4;
                    } while ((((uint64_t)(uint32_t)v17 + 3) & 0x1fffffffc) != v21);
                    v6 = (uint32_t)v17;
                    v16 = 0;
                }
            L_b16:
                v23 = v3 + 1;
                *(uint32_u *)local_140 = v23;
                if (v23 != (uint32_t)v6 || v16 != 0) {
                    v24 = v4;
                    v25 = (uint32_t)v6;
                } else {
                    v26 = (uint32_t)sub_1400f6200((uint32_t)v6);
                    *(uint32_u *)local_128 = v26;
                    v27 = (uint64_t)(uint32_t)v26 << 3;
                    v24 = (void *)sub_144f97130(v26 < 0 ? 0xffffffffffffffff : v27);
                    memset(v24, 0, v27);
                    if ((uint32_t)v6 != 0) {
                        v28 = 0;
                        do {
                            v29 = *(ptr_u *)(v4 + (v28 << 3));
                            while (v29 != NULL) {
                                v30 = (struct s_1452ed970_33 *)v29->f0x10_64;
                                v31 = v24 + ((v29->f0x0_64 % (uint32_t)v26) << 3);
                                v29->f0x10_64 = *(uint64_u *)v31;
                                *(ptr_u *)v31 = v29;
                                v29 = v30;
                            }
                            v28 = v28 + 1;
                        } while (v28 != (uint32_t)v6);
                    }
                    if (v4 != NULL) {
                        sub_144d9c130(v4);
                    }
                    v25 = (uint32_t)v26;
                    v6 = *(uint32_u *)local_128;
                }
                v32 = *(uint64_u *)v12;
                v33 = v24 + ((v32 % v25) << 3);
                v34 = *(uint64_u *)v33;
                v35 = (struct s_1452ed970_34 *)sub_144f97130(24);
                if (v35 != NULL) {
                    v35->f0x0_64 = v32;
                    v35->f0x10_64 = v34;
                }
                v3 = *(uint32_u *)local_140;
                *(ptr_u *)v33 = v35;
                v35->f0x8_8 = 1;
                v4 = v24;
            continue_b30:
                v11 = v11 + 1;
            } while (v11 != *(uint64_u *)local_118);
        continue_b31:
            a1 = (struct s_1452ed970_0 *)local_148;
            v7 = local_f0 + 1;
        } while (v7 != local_120);
        v36 = a1->f0x64_32;
        if (v36 < v3) {
            if (a1->f0x60_32 < v3) {
                v37 = v3;
                v38 = (struct s_1430274d0_0 *)sub_144d9c140(8, v37 << 4);
                v39 = a1->f0x64_32;
                if (v39 != 0) {
                    local_130 = (uint64_t)v4;
                    *(uint64_u *)local_140 = v6;
                    v40 = (struct s_1452ed970_57 *)local_148;
                    v41 = (uint64_t)v39 << 4;
                    *(ptr_u *)local_118 = v38;
                    v42 = (struct s_1430274d0_1 *)v40->f0x68_64;
                    v43 = v42;
                    v44 = v41;
                    do {
                        if (v38 != NULL) {
                            *(uint128_u *)v38 = 0;
                            sub_1430274d0(v38, v43);
                        }
                        v38 = (void *)v38 + 16;
                        v43 = (void *)v43 + 16;
                        v44 = v44 - 16;
                    } while (v44 != 0);
                    v6 = *(uint64_u *)local_140;
                    v4 = (void *)local_130;
                    v45 = 0;
                    do {
                        v46 = (void *)v42 + v45;
                        *(uint32_u *)(v46 + 4) = 0;
                        v47 = v46 + 8;
                        v48 = *(uint64_u *)v47;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                        v38 = *(ptr_u *)local_118;
                        *(uint32_u *)v46 = 0;
                        *(uint64_u *)v47 = 0;
                        v45 = v45 + 16;
                    } while (v41 != v45);
                }
                v49 = (struct s_1452ed970_49 *)local_148;
                v50 = v49->f0x68_64;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                v49->f0x68_64 = (uint64_t)v38;
                v49->f0x60_32 = v3;
                v51 = v49->f0x64_32;
                v3 = v37;
            } else {
                v51 = v36;
                v37 = v3;
                v38 = (struct s_1430274d0_0 *)a1->f0x68_64;
            }
            if (v51 == v3) {
                v5 = (void *)a1 + 100;
                a1 = (struct s_1452ed970_0 *)local_148;
                goto L_b41;
            }
            v52 = (uint64_t)v51 << 4;
            v53 = (void *)v38 + v52;
            v54 = (v37 << 4) - v52;
            do {
                if (v53 != NULL) {
                    *(uint128_u *)v53 = 0;
                }
                v53 = v53 + 16;
                v54 = v54 - 16;
            } while (v54 != 0);
            v5 = (void *)a1 + 100;
            a1 = (struct s_1452ed970_0 *)local_148;
            goto L_b41;
        }
        v2 = v36;
        v5 = (void *)a1 + 100;
    }
    if (v2 > v3) {
        v55 = (struct s_1430274d0_0 *)a1->f0x68_64;
        v56 = (uint64_t)v3 << 4;
        do {
            v57 = (void *)v55 + v56;
            *(uint32_u *)(v57 + 4) = 0;
            v58 = v57 + 8;
            v59 = *(uint64_u *)v58;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            *(uint32_u *)v57 = 0;
            *(uint64_u *)v58 = 0;
            v56 = v56 + 16;
        } while ((uint64_t)v2 << 4 != v56);
        a1 = (struct s_1452ed970_0 *)local_148;
    }
L_b41:
    *(uint32_u *)v5 = v3;
    *(uint64_u *)local_140 = v6;
    if ((int32_t)v6 >= 1) {
        v60 = *(uint32_u *)local_140;
        v61 = 0;
        do {
            v62 = *(ptr_u *)(v4 + (v61 << 3));
            if (v62 == NULL) goto continue_1452edc9e;
            v63 = v_eq32x4(xmm7, xmm7);
            *(uint64_u *)local_128 = v60;
            *(v256_u *)local_118 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v64 = 0;
            for (;;) {
                v65 = v62->f0x0_64;
                *(uint64_u *)local_138 = v64;
                local_130 = (uint32_t)(v64 + 1);
                for (;;) {
                    v66 = a1->f0x70_32;
                    v67 = (struct s_1452ed970_46 *)a1->f0x78_64;
                    v68 = v66 == 0;
                    if (!v68) {
                        v69 = v66 - 1;
                        v70 = v69 & (uint32_t)v65;
                        v71 = (void *)v67 + (v70 << 4);
                        v72 = *(uint64_u *)v71;
                        if (v72 != v65) {
                            while (v72 != 0) {
                                v70 = (uint32_t)(((uint64_t)v71 - (uint64_t)v67 + 16) >> 4) & v69;
                                v71 = (void *)v67 + (v70 << 4);
                                v72 = *(uint64_u *)v71;
                                if (v72 == v65) goto L_b117;
                            }
                            if (a1->f0x74_32 == v66 * 75 / 100) goto L_1452edfe1;
                            *(uint64_u *)v71 = v65;
                            a1->f0x74_32 = a1->f0x74_32 + 1;
                            v67 = (struct s_1452ed970_46 *)a1->f0x78_64;
                            v73 = (uint32_t)(((uint64_t)v71 - (uint64_t)v67) >> 4);
                            v74 = a1->f0x70_32;
                            if (v74 == v73) {
                                v75 = v73;
                                v76 = *(uint64_u *)local_138;
                                v64 = local_130;
                                break;
                            }
                            v64 = local_130;
                            v76 = *(uint64_u *)local_138;
                            v75 = v73;
                            for (;;) {
                                if (*(uint64_u *)((void *)v67 + ((uint64_t)(uint32_t)v75 << 4)) != 0) goto break_b119;
                                v77 = (uint32_t)v75 + 1;
                                if (v74 == v77) {
                                    v75 = v74;
                                    goto break_b119;
                                }
                                v75 = v77;
                            }
                        }
                    L_b117:
                        if (v66 == (uint32_t)v70) {
                            v75 = v66;
                            v76 = *(uint64_u *)local_138;
                            v64 = local_130;
                            break;
                        }
                        v64 = local_130;
                        v76 = *(uint64_u *)local_138;
                        for (;;) {
                            v75 = (uint32_t)v70;
                            if (*(uint64_u *)((void *)v67 + (v75 << 4)) != 0) break;
                            v78 = (uint32_t)v70 + 1;
                            if (v66 == v78) {
                                v75 = v66;
                                goto break_b119;
                            }
                            v70 = v78;
                        }
                        break;
                    }
                L_1452edfe1:
                    v79 = v66 << 1;
                    v80 = v79 < 33 ? 32 : v79;
                    v81 = (struct s_1452ed970_46 *)sub_144d9c140(8, (uint64_t)v80 << 4);
                    v82 = *(v256_u *)local_118;
                    a1->f0x78_64 = (uint64_t)v81;
                    a1->f0x70_32 = v80;
                    v83 = zext256_64((uint64_t)v80 - 1);
                    v84 = v_shuffle64x4(v83, v83, 0, 0, 0, 0);
                    v85 = trunc128_256(v84) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v86 = 0;
                    v87 = (void *)v81 + 48;
                    do {
                        v88 = v_shuffle64x4(zext256_64(v86), zext256_64(v86), 0, 0, 0, 0);
                        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v88) ^ u128(0x8000000000000000, 0x8000000000000000), v85) & 1) != 0) {
                            *(uint64_u *)(v87 - 48) = 0;
                        }
                        v89 = or256(v88, v256(0x3, 0x2, 0x1, 0x0));
                        v90 = v_sgt64x2(trunc128_256(v89) ^ u128(0x8000000000000000, 0x8000000000000000), v85);
                        if (((uint8_t)((v_shuffle32x4(v90, v90, 2, 2, 2, 2) ^ v63) >> 32) & 1) != 0) {
                            *(uint64_u *)(v87 - 32) = 0;
                        }
                        v91 = v_sgt64x4(xor256(v89, v82), xor256(v84, v82));
                        v92 = extract64_256(v91, 128);
                        if (((uint8_t)((v_shuffle64x2(v92, v92, 0, 0) ^ v63) >> 64) & 1) != 0) {
                            *(uint64_u *)(v87 - 16) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v91, 128), extract128_256(v91, 128), 2, 2, 2, 2) ^ v63) >> 96) & 1) != 0) {
                            *(uint64_u *)v87 = 0;
                        }
                        v86 = v86 + 4;
                        v87 = v87 + 64;
                    } while ((((uint64_t)v80 + 3) & 0x1fffffffc) != v86);
                    a1 = (struct s_1452ed970_0 *)local_148;
                    if (!v68) {
                        v93 = v67;
                        do {
                            v94 = v93->f0x0_64;
                            if (v94 == 0) goto continue_b112;
                            v95 = (struct s_1452ed970_46 *)a1->f0x78_64;
                            v96 = a1->f0x70_32 - 1;
                            v97 = (uint32_t)v94 & v96;
                            v98 = (void *)v95 + (v97 << 4);
                            if (v98->f0x0_64 != 0) {
                                do {
                                    v97 = (uint32_t)(((v97 << 4) + ((uint64_t)v95 + 16) - (uint64_t)v95) >> 4) & v96;
                                    v98 = (void *)v95 + (v97 << 4);
                                } while (v98->f0x0_64 != 0);
                            }
                            v98->f0x0_64 = v94;
                            v98->f0x8_16 = v93->f0x8_16;
                            v93->f0x0_64 = 0;
                        continue_b112:
                            v93 = (void *)v93 + 16;
                        } while ((uint64_t)v93 != ((uint64_t)v66 << 4) + (uint64_t)v67);
                    }
                    if (v67 != NULL) {
                        sub_144d9c130(v67);
                    }
                }
            break_b119:
                *(uint16_u *)((void *)v67 + ((uint64_t)(uint32_t)v75 << 4) + 8) = v76;
                v62 = (struct s_1452ed970_35 *)v62->f0x10_64;
                if (v62 != NULL) continue;
                v99 = *(uint64_u *)local_128;
                v100 = (int32_t)v61;
                for (;;) {
                    v61 = v100 + 1;
                    if (v61 >= v99) goto break_b45;
                    v62 = *(ptr_u *)(v4 + (v100 << 3) + 8);
                    if (v62 != NULL) break;
                    v100 = v61;
                }
            }
        continue_1452edc9e:
            v61 = v61 + 1;
        } while (v60 != (uint64_t)v61);
    }
break_b45:
    v101 = (struct s_1452ed970_36 *)local_f8;
    v102 = (struct s_1452ed970_37 *)sub_144e4c850(v101->f0x58_32, v101->f0x84_8);
    if (v102 != NULL) {
        v103 = v102->f0x30_16;
        v104 = *(uint64_u *)local_140;
        if (v103 != 0) {
            v105 = 0;
            v106 = v103;
            for (;;) {
                v107 = *(ptr_u *)(v102->f0x18_64 + v105 * 272 + 16);
                v108 = v107->f0x18_16;
                if (v108 != 0) {
                    *(uint64_u *)local_118 = v105;
                    local_130 = (uint64_t)v102;
                    v109 = 0;
                    v110 = v108;
                    do {
                        v111 = *(ptr_u *)(v107->f0x10_64 + (v109 << 3));
                        v112 = (struct s_1452ed970_52 *)v111->f0x0_64;
                        v113 = (struct s_1452ed970_53 *)v112->f0x0_64;
                        if (v113->f0x4_8 == 0) goto continue_b166;
                        v114 = 0;
                        do {
                            v114 = v114 + 1;
                            sub_140523d80(v113->f0x50_64, v112->f0xc88_64, (uint8_t)v114, local_c8);
                            if (*(uint8_t *)&local_c8[92] != 2) goto continue_b143;
                            v115 = *(uint64_u *)(*(uint64_u *)v111->f0x0_64 + 80) + (v114 << 4);
                            if (*(uint8_t *)(v115 - 4) != 0) goto continue_b143;
                            v116 = (struct s_1452ed970_54 *)sub_144ee12a0(v111->f0x10_64, *(uint16_u *)(v115 - 8));
                            if (v116 == NULL) goto continue_b143;
                            v117 = (struct s_1452ed970_55 *)v116->f0x8_64;
                            if (v117 == NULL) goto continue_b143;
                            v118 = (struct s_1452ed970_56 *)v117->f0x30_64;
                            if (v118 == NULL) goto continue_b143;
                            v119 = v118;
                            for (;;) {
                                v120 = v119->f0x0_64;
                                if (((uint32_t)v120 & 7) != 5) goto continue_1452ee614;
                                v121 = v119->f0x8_64;
                            L_b152:
                                if (v121 == 0) break;
                                v122 = a1->f0x70_32;
                                if (v122 == 0) break;
                                v123 = v122 - 1;
                                v124 = (struct s_1452ed970_46 *)a1->f0x78_64;
                                v125 = v123 & (uint32_t)v121;
                                v126 = *(uint64_u *)((void *)v124 + (v125 << 4));
                                v127 = v126 != 0;
                                if (v126 != 0 && v126 != v121) {
                                    for (;;) {
                                        v125 = (uint32_t)(((v125 << 4) + ((uint64_t)v124 + 16) - (uint64_t)v124) >> 4) & v123;
                                        v128 = v125 << 4;
                                        v129 = *(uint64_u *)((void *)v124 + v128);
                                        v127 = v129 != 0;
                                        if (v129 == 0 || v129 == v121) break;
                                    }
                                }
                                if (v127 == 0) break;
                                v130 = a1->f0x68_64 + ((uint32_t)*(uint16_u *)((void *)v124 + (v125 << 4) + 8) << 4);
                                v131 = (void *)(v130 + 4);
                                v132 = *(uint32_u *)v131;
                                if (v132 != *(uint32_u *)v130) {
                                    v133 = v132;
                                    v134 = *(ptr_u *)(v130 + 8);
                                } else {
                                    v135 = (v132 < 2 ? 1 : v132 >> 1) + v132;
                                    v134 = (void *)sub_144d9c140(4, ((uint64_t)v135 << 2) + ((uint64_t)v135 << 3));
                                    v136 = *(uint32_u *)v131;
                                    if (v136 != 0) {
                                        v137 = *(ptr_u *)(v130 + 8);
                                        *(ptr_u *)local_138 = v134;
                                        memcpy(v134, v137, ((uint64_t)v136 << 2) + ((uint64_t)v136 << 3));
                                        v134 = *(ptr_u *)local_138;
                                    }
                                    v138 = (void *)(v130 + 8);
                                    v139 = *(uint64_u *)v138;
                                    if (v139 != 0) {
                                        *(ptr_u *)local_138 = v134;
                                        sub_144d9c130(v139);
                                        v134 = *(ptr_u *)local_138;
                                    }
                                    *(ptr_u *)v138 = v134;
                                    *(uint32_u *)v130 = v135;
                                    v133 = *(uint32_u *)v131;
                                }
                                v104 = *(uint64_u *)local_140;
                                *(uint32_u *)v131 = v133 + 1;
                                a1 = (struct s_1452ed970_0 *)local_148;
                                v140 = v134 + (uint64_t)(uint32_t)v133 * 12;
                                *(uint32_u *)v140 = *(uint64_u *)local_118;
                                *(uint32_u *)(v140 + 8) = v114;
                                *(uint32_u *)(v140 + 4) = v109;
                                break;
                            continue_1452ee614:
                                v119 = (struct s_1452ed970_56 *)(v120 & 0xfffffffffffffff8);
                                if (v119 == NULL) {
                                    do {
                                        v141 = v118->f0x0_64;
                                        if (((uint8_t)v141 & 7) == 0) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v118 + 8,   &v121);
                                            a1 = (struct s_1452ed970_0 *)local_148;
                                            v104 = *(uint64_u *)local_140;
                                            goto L_b152;
                                        }
                                        a1 = (struct s_1452ed970_0 *)local_148;
                                        v104 = *(uint64_u *)local_140;
                                        v118 = (struct s_1452ed970_56 *)(v141 & 0xfffffffffffffff8);
                                    } while (v118 != NULL);
                                    break;
                                }
                            }
                        continue_b143:
                            v112 = (struct s_1452ed970_52 *)v111->f0x0_64;
                            v113 = (struct s_1452ed970_53 *)v112->f0x0_64;
                        } while (v114 < v113->f0x4_8);
                        v110 = v107->f0x18_16;
                    continue_b166:
                        v109 = v109 + 1;
                    } while (v109 < v110);
                    v102 = (struct s_1452ed970_37 *)local_130;
                    v105 = *(uint64_u *)local_118;
                    v106 = v102->f0x30_16;
                }
                v105 = v105 + 1;
                if (v105 >= v106) break;
            }
        }
    } else {
        v142 = (struct s_1452ed970_38 *)sub_144e91330(v101);
        v104 = *(uint64_u *)local_140;
        if (v142 != NULL) {
            v143 = (struct s_1452ed970_39 *)v142->f0x10_64;
            v144 = v143->f0x18_16;
            if (v144 != 0) {
                v145 = 0;
                v146 = v144;
                do {
                    v147 = *(ptr_u *)(v143->f0x10_64 + (v145 << 3));
                    v148 = (struct s_1452ed970_41 *)v147->f0x0_64;
                    v149 = (struct s_1452ed970_42 *)v148->f0x0_64;
                    if (v149->f0x4_8 == 0) goto continue_b71;
                    v150 = 0;
                    do {
                        v150 = v150 + 1;
                        sub_140523d80(v149->f0x50_64, v148->f0xc88_64, (uint8_t)v150, local_c8);
                        if (*(uint8_t *)&local_c8[92] != 2) goto continue_b52;
                        v151 = *(uint64_u *)(*(uint64_u *)v147->f0x0_64 + 80) + (v150 << 4);
                        if (*(uint8_t *)(v151 - 4) != 0) goto continue_b52;
                        v152 = (struct s_1452ed970_43 *)sub_144ee12a0(v147->f0x10_64, *(uint16_u *)(v151 - 8));
                        if (v152 == NULL) goto continue_b52;
                        v153 = (struct s_1452ed970_44 *)v152->f0x8_64;
                        if (v153 == NULL) goto continue_b52;
                        v154 = (struct s_1452ed970_45 *)v153->f0x30_64;
                        if (v154 == NULL) goto continue_b52;
                        v155 = v154;
                        for (;;) {
                            v156 = v155->f0x0_64;
                            if (((uint32_t)v156 & 7) != 5) goto continue_1452ee649;
                            v157 = v155->f0x8_64;
                        L_b61:
                            if (v157 == 0) break;
                            v158 = a1->f0x70_32;
                            if (v158 == 0) break;
                            v159 = v158 - 1;
                            v160 = (struct s_1452ed970_46 *)a1->f0x78_64;
                            v161 = v159 & (uint32_t)v157;
                            v162 = *(uint64_u *)((void *)v160 + (v161 << 4));
                            v163 = v162 != 0;
                            if (v162 != 0 && v162 != v157) {
                                for (;;) {
                                    v161 = (uint32_t)(((v161 << 4) + ((uint64_t)v160 + 16) - (uint64_t)v160) >> 4) & v159;
                                    v164 = v161 << 4;
                                    v165 = *(uint64_u *)((void *)v160 + v164);
                                    v163 = v165 != 0;
                                    if (v165 == 0 || v165 == v157) break;
                                }
                            }
                            if (v163 == 0) break;
                            v166 = a1->f0x68_64 + ((uint32_t)*(uint16_u *)((void *)v160 + (v161 << 4) + 8) << 4);
                            v167 = (void *)(v166 + 4);
                            v168 = *(uint32_u *)v167;
                            if (v168 != *(uint32_u *)v166) {
                                v169 = v168;
                                v170 = *(ptr_u *)(v166 + 8);
                            } else {
                                v171 = (v168 < 2 ? 1 : v168 >> 1) + v168;
                                v170 = (void *)sub_144d9c140(4, ((uint64_t)v171 << 2) + ((uint64_t)v171 << 3));
                                v172 = *(uint32_u *)v167;
                                if (v172 != 0) {
                                    v173 = *(ptr_u *)(v166 + 8);
                                    *(ptr_u *)local_118 = v170;
                                    memcpy(v170, v173, ((uint64_t)v172 << 2) + ((uint64_t)v172 << 3));
                                    v170 = *(ptr_u *)local_118;
                                }
                                v174 = (void *)(v166 + 8);
                                v175 = *(uint64_u *)v174;
                                if (v175 != 0) {
                                    *(ptr_u *)local_118 = v170;
                                    sub_144d9c130(v175);
                                    v170 = *(ptr_u *)local_118;
                                }
                                *(ptr_u *)v174 = v170;
                                *(uint32_u *)v166 = v171;
                                v169 = *(uint32_u *)v167;
                            }
                            v104 = *(uint64_u *)local_140;
                            *(uint32_u *)v167 = v169 + 1;
                            a1 = (struct s_1452ed970_0 *)local_148;
                            v176 = v170 + (uint64_t)(uint32_t)v169 * 12;
                            *(uint32_u *)v176 = 0;
                            *(uint32_u *)(v176 + 8) = v150;
                            *(uint32_u *)(v176 + 4) = v145;
                            break;
                        continue_1452ee649:
                            v155 = (struct s_1452ed970_45 *)(v156 & 0xfffffffffffffff8);
                            if (v155 == NULL) {
                                do {
                                    v177 = v154->f0x0_64;
                                    if (((uint8_t)v177 & 7) == 0) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v154 + 8,   &v157);
                                        a1 = (struct s_1452ed970_0 *)local_148;
                                        v104 = *(uint64_u *)local_140;
                                        goto L_b61;
                                    }
                                    a1 = (struct s_1452ed970_0 *)local_148;
                                    v104 = *(uint64_u *)local_140;
                                    v154 = (struct s_1452ed970_45 *)(v177 & 0xfffffffffffffff8);
                                } while (v154 != NULL);
                                break;
                            }
                        }
                    continue_b52:
                        v148 = (struct s_1452ed970_41 *)v147->f0x0_64;
                        v149 = (struct s_1452ed970_42 *)v148->f0x0_64;
                    } while (v150 < v149->f0x4_8);
                    v146 = v143->f0x18_16;
                continue_b71:
                    v145 = v145 + 1;
                } while (v145 < v146);
            }
        }
    }
    v178 = 20;
    v179 = 0;
    while (local_120 != v179) {
        v180 = (void *)a1->f0x58_64;
        if (*(uint32_u *)(v180 + v178) != 0) {
            sub_140524100(a1->f0x30_64, v180, (uint32_t)v179);
        }
        v179 = v179 + 1;
        v178 = v178 + 32;
    }
    a1->f0x80_8 = 1;
    if (v104 == 0) {
        if (v4 == NULL) {
            return;
        }
        sub_144d9c130(v4); return;
    }
    v181 = 0;
    do {
        v182 = *(ptr_u *)(v4 + (v181 << 3));
        while (v182 != NULL) {
            v183 = (struct s_1452ed970_47 *)v182->f0x10_64;
            sub_144d9c130(v182);
            v182 = v183;
        }
        v181 = v181 + 1;
    } while (v181 < v104);
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}
