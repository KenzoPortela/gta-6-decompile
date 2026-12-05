#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ca870.h"
#include "unsorted/140001000.h"
#include "unsorted/140065fb0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141c349b0.h"
#include "unsorted/141c34b00.h"
#include "unsorted/141de9210.h"
#include "unsorted/141faa7e0.h"
#include "unsorted/1427717f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ad40.h"
#include "unsorted/14544a0e0.h"

void sub_1427ca870(struct s_1427ca870_0 *a1, struct s_1427ca870_1 *a2)
{
    struct s_1427ca870_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v11, v12, v50, v51, v67, v75, v80, v81, v93, v95, v111, v124, v131,
        v136, v137, v144, v155;
    uint64_t v3, v8, v14, v15, v16, v17, v18, v19, v37, v40, v41, v44, v46, v47, v48, v49, v54, v57, v58,
        v61, v63, v64, v65, v71, v72, v76, v78, v84, v85, v86, v88, v98, v103, v106, v113, v115, v116,
        v127, v128, v132, v134, v146, v148, v149;
    void *v4, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v36, *v38, *v39, *v43, *v45, *v53, *v55, *v56, *v60, *v62, *v68, *v73, *v79, *v82, *v83, *v89,
        *v90, *v91, *v92, *v94, *v96, *v97, *v99, *v100, *v101, *v104, *v105, *v107, *v108, *v109, *v110,
        *v112, *v114, *v125, *v130, *v135, *v138, *v139, *v140, *v141, *v142, *v143, *v145, *v147;
    struct s_1427ca870_33 *v5, *v13;
    uint16_t v35, v42, v52, v59, v69, v102, v117, v126, v150;
    struct s_1427ca870_34 *v66;
    struct s_1427ca870_35 *v70, *v77, *v87, *v118;
    bool v74, v120, v153;
    int32_t v119, v121, v152, v154;
    struct s_1427ca870_37 *v122;
    struct s_1427ca870_38 *v123;
    struct s_1427ca870_39 *v129, *v133, *v151;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[172];

    if (a1 == NULL) {
        return;
    }
    sub_141faa7e0(a2, a1);
    v1 = (struct s_1427ca870_32 *)sub_140065fb0(0, a1->f0x4_32);
    if (v1 == NULL) {
        a2->f0x4_32 = 0;
        return;
    }
    local_118 = (uint64_t)a2;
    local_120 = (uint64_t)&a2->f0x48_64;
    do {
        v2 = v1->f0xc_32;
        local_150 = (uint64_t)v1;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = (void *)(v3 * 184 + v1->f0x10_64);
                local_148 = v3;
                sub_14544a0e0(&local_110, v4);
                v5 = (struct s_1427ca870_33 *)a2->f0x10_64;
                v6 = a2->f0xc_32;
                if (v6 != 0) {
                    v7 = local_110;
                    v8 = 0;
                    do {
                        if (v7 == *(uint32_u *)((void *)v5 + v8)) goto L_b45;
                        v8 = v8 + 184;
                    } while ((uint64_t)v6 * 184 != v8);
                }
                v9 = v6 + 1;
                if (a2->f0x8_32 >= v9) {
                    v10 = v9;
                    v11 = v6;
                } else {
                    local_124 = v9;
                    v5 = (struct s_1427ca870_33 *)sub_144d9c140(8, (uint64_t)v9 * 184);
                    v12 = a2->f0xc_32;
                    if (v12 != 0) {
                        v13 = (struct s_1427ca870_33 *)a2->f0x10_64;
                        v14 = (uint64_t)v12 * 184;
                        local_140 = (uint64_t)&v5->f0x48_32;
                        local_130 = (uint64_t)v13 + v14;
                        local_138 = (uint64_t)&v13->f0x48_32;
                        v15 = 0;
                        do {
                            if ((uint64_t)v5 + v15 != 0) {
                                v16 = (uint64_t)&v13->f0xb2_16 + v15;
                                v17 = local_140;
                                v18 = local_138;
                                v19 = (uint64_t)v5 + 176 + v15;
                                *(uint64_u *)(v19 - 176) = *(uint64_u *)(v16 - 178);
                                *(v256_u *)(v19 - 168) = *(v256_u *)(v16 - 170);
                                v20 = (void *)(v16 - 138);
                                *(uint8_t *)(v19 - 136) = *(uint8_t *)v20;
                                v21 = (void *)(v16 - 130);
                                *(uint64_u *)(v19 - 128) = *(uint64_u *)v21;
                                v22 = (void *)(v16 - 122);
                                *(uint32_u *)(v19 - 120) = *(uint32_u *)v22;
                                *(uint64_u *)v21 = 0;
                                *(uint32_u *)v22 = 0;
                                *(uint8_t *)v20 = 1;
                                *(uint32_u *)(v19 - 112) = *(uint32_u *)(v16 - 114);
                                *(uint128_u *)(v19 - 104) = 0;
                                sub_140c4eb90(v17 + v15, v18 + v15);
                                v23 = (void *)(v16 - 90);
                                *(uint8_t *)(v19 - 88) = *(uint8_t *)v23;
                                v24 = (void *)(v16 - 82);
                                *(uint64_u *)(v19 - 80) = *(uint64_u *)v24;
                                v25 = (void *)(v16 - 74);
                                *(uint32_u *)(v19 - 72) = *(uint32_u *)v25;
                                *(uint64_u *)v24 = 0;
                                *(uint32_u *)v25 = 0;
                                *(uint8_t *)v23 = 1;
                                v26 = (void *)(v16 - 66);
                                *(uint8_t *)(v19 - 64) = *(uint8_t *)v26;
                                v27 = (void *)(v16 - 58);
                                *(uint64_u *)(v19 - 56) = *(uint64_u *)v27;
                                v28 = (void *)(v16 - 50);
                                *(uint32_u *)(v19 - 48) = *(uint32_u *)v28;
                                *(uint64_u *)v27 = 0;
                                *(uint32_u *)v28 = 0;
                                *(uint8_t *)v26 = 1;
                                v29 = (void *)(v16 - 42);
                                *(uint8_t *)(v19 - 40) = *(uint8_t *)v29;
                                v30 = (void *)(v16 - 34);
                                *(uint64_u *)(v19 - 32) = *(uint64_u *)v30;
                                v31 = (void *)(v16 - 26);
                                *(uint32_u *)(v19 - 24) = *(uint32_u *)v31;
                                *(uint64_u *)v30 = 0;
                                *(uint32_u *)v31 = 0;
                                *(uint8_t *)v29 = 1;
                                v32 = (void *)(v16 - 18);
                                *(uint8_t *)(v19 - 16) = *(uint8_t *)v32;
                                v33 = (void *)(v16 - 10);
                                *(uint64_u *)(v19 - 8) = *(uint64_u *)v33;
                                v34 = (void *)(v16 - 2);
                                *(uint32_u *)v19 = *(uint32_u *)v34;
                                *(uint64_u *)v33 = 0;
                                *(uint32_u *)v34 = 0;
                                *(uint8_t *)v32 = 1;
                            }
                            v15 = v15 + 184;
                        } while (v14 != v15);
                        a2 = (struct s_1427ca870_1 *)local_118;
                        do {
                            v35 = v13->f0xb2_16;
                            if (v35 != 0) {
                                v36 = (void *)v13->f0xa8_64;
                                v37 = 0;
                                do {
                                    v38 = v36 + v37;
                                    *(uint32_u *)(v38 + 12) = 0;
                                    v39 = v38 + 16;
                                    v40 = *(uint64_u *)v39;
                                    if (v40 != 0) {
                                        sub_144d9c130(v40);
                                    }
                                    *(uint32_u *)(v38 + 8) = 0;
                                    *(uint64_u *)v39 = 0;
                                    v37 = v37 + 24;
                                } while ((uint64_t)((uint32_t)v35 << 3) * 3 != v37);
                                if (v36 != NULL) {
                                    sub_144d9c130(v36);
                                }
                            }
                            if (v13->f0x9a_16 != 0) {
                                v41 = v13->f0x90_64;
                                if (v41 != 0) {
                                    sub_144d9c130(v41);
                                }
                            }
                            v42 = v13->f0x82_16;
                            if (v42 != 0) {
                                v43 = (void *)v13->f0x78_64;
                                v44 = 0;
                                do {
                                    v45 = v43 + v44;
                                    if (*(uint16_u *)(v45 + 26) == 0) goto continue_b31;
                                    v46 = *(uint64_u *)(v45 + 16);
                                    if (v46 != 0) {
                                        sub_144d9c130(v46);
                                    }
                                continue_b31:
                                    v44 = v44 + 32;
                                } while ((uint32_t)v42 << 5 != v44);
                                if (v43 != NULL) {
                                    sub_144d9c130(v43);
                                }
                            }
                            if (v13->f0x6a_16 != 0) {
                                v47 = v13->f0x60_64;
                                if (v47 != 0) {
                                    sub_144d9c130(v47);
                                }
                            }
                            v13->f0x4c_32 = 0;
                            v48 = v13->f0x50_64;
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            v13->f0x48_32 = 0;
                            v13->f0x50_64 = 0;
                            sub_14512ad40((void *)v13 + 8);
                            v13 = (void *)v13 + 184;
                        } while ((uint64_t)v13 != local_130);
                    }
                    v49 = a2->f0x10_64;
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                    v50 = local_124;
                    a2->f0x10_64 = (uint64_t)v5;
                    v1 = (struct s_1427ca870_32 *)local_150;
                    a2->f0x8_32 = v50;
                    v51 = a2->f0xc_32;
                    v10 = v51 + 1;
                    v11 = v51;
                }
                a2->f0xc_32 = v10;
                if (v5 != NULL) {
                    sub_14544a0e0((void *)v5 + (uint64_t)v11 * 184, &local_110);
                }
            L_b45:
                v52 = *(uint16_u *)&local_108[170];
                if (v52 != 0) {
                    v53 = *(ptr_u *)&local_108[160];
                    v54 = 0;
                    do {
                        v55 = v53 + v54;
                        *(uint32_u *)(v55 + 12) = 0;
                        v56 = v55 + 16;
                        v57 = *(uint64_u *)v56;
                        if (v57 != 0) {
                            sub_144d9c130(v57);
                        }
                        *(uint32_u *)(v55 + 8) = 0;
                        *(uint64_u *)v56 = 0;
                        v54 = v54 + 24;
                    } while ((uint64_t)((uint32_t)v52 << 3) * 3 != v54);
                    if (v53 != NULL) {
                        sub_144d9c130(v53);
                    }
                }
                if (*(uint16_u *)&local_108[146] != 0) {
                    v58 = *(uint64_u *)&local_108[136];
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                }
                v59 = *(uint16_u *)&local_108[122];
                if (v59 != 0) {
                    v60 = *(ptr_u *)&local_108[112];
                    v61 = 0;
                    do {
                        v62 = v60 + v61;
                        if (*(uint16_u *)(v62 + 26) == 0) goto continue_b60;
                        v63 = *(uint64_u *)(v62 + 16);
                        if (v63 != 0) {
                            sub_144d9c130(v63);
                        }
                    continue_b60:
                        v61 = v61 + 32;
                    } while ((uint32_t)v59 << 5 != v61);
                    if (v60 != NULL) {
                        sub_144d9c130(v60);
                    }
                }
                if (*(uint16_u *)&local_108[98] != 0) {
                    v64 = *(uint64_u *)&local_108[88];
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                }
                *(uint32_u *)&local_108[68] = 0;
                v65 = *(uint64_u *)&local_108[72];
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)&local_108[64] = 0;
                *(uint64_u *)&local_108[72] = 0;
                sub_14512ad40(local_108);
                v3 = local_148 + 1;
            } while (v3 < v1->f0xc_32);
        }
        if (v1->f0x38_16 != 0) {
            v66 = (struct s_1427ca870_34 *)(local_150 + 40);
            v67 = 0;
            do {
                v68 = (void *)v66->f0x8_64;
                v69 = a2->f0x38_16;
                v70 = (struct s_1427ca870_35 *)a2->f0x30_64;
                v71 = v67;
                v72 = v71 * 3;
                v73 = v68 + v71 * 24;
                v74 = v69 == 0;
                if (!v74) {
                    v75 = *(uint32_u *)v73;
                    v76 = v69;
                    v77 = v70;
                    do {
                        v78 = v76 >> 1;
                        v79 = (void *)v77 + ((v78 + (v76 & 0xfffffffffffffffe)) << 3);
                        v80 = *(uint32_u *)v79;
                        v76 = v80 >= v75 ? v78 : ~v78 + v76;
                        v77 = (struct s_1427ca870_35 *)(v80 < v75 ? (uint64_t)v79 + 24 : (uint64_t)v77);
                    } while ((int64_t)v76 > 0);
                    if ((uint64_t)v77 != (uint64_t)v70 + (uint64_t)v69 * 24 && v77->f0x0_32 == v75) {
                        v81 = v77->f0xc_32;
                        if (v81 == *(uint32_u *)(v73 + 12)) {
                            if (v81 == 0) goto continue_b119;
                            v82 = (void *)v77->f0x10_64;
                            v83 = *(ptr_u *)(v73 + 16);
                            v84 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v82 + v84) != *(uint32_u *)(v83 + v84)) break;
                                v84 = v84 + 4;
                                if ((uint64_t)v81 << 2 == v84) goto continue_b119;
                            }
                        }
                    }
                }
                a2->f0x28_8 = 0;
                local_130 = (uint64_t)v66;
                if (v69 != a2->f0x3a_16) {
                    v85 = v69;
                } else {
                    v86 = (uint64_t)v69 << 3;
                    local_148 = v72;
                    local_140 = (uint64_t)v68;
                    local_138 = (uint64_t)v73;
                    v87 = (struct s_1427ca870_35 *)sub_144d9c140(8, (v86 + 128) * 3);
                    if (!v74) {
                        v88 = 0;
                        do {
                            v89 = (void *)v87 + v88;
                            if (v89 == NULL) goto continue_b93;
                            v90 = (void *)v70 + v88;
                            *(uint32_u *)v89 = *(uint32_u *)v90;
                            v91 = v89 + 8;
                            *(uint128_u *)v91 = 0;
                            v92 = v90 + 8;
                            v93 = *(uint32_u *)v92;
                            v94 = v90 + 12;
                            v95 = *(uint32_u *)v94;
                            if (v95 == 0 || v93 != 0) {
                                *(uint32_u *)v91 = v93;
                                *(uint32_u *)(v89 + 12) = v95;
                                *(uint32_u *)v94 = 0;
                            } else {
                                v96 = (void *)sub_144d9c140(4, (uint64_t)v95 << 2);
                                v97 = v89 + 16;
                                *(ptr_u *)v97 = v96;
                                if (v96 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v91 = v95;
                                memcpy(v96, *(uint64_u *)(v90 + 16), (uint64_t)*(uint32_u *)v94 << 2);
                                v98 = *(uint64_u *)v97;
                                *(uint64_u *)v91 = *(uint64_u *)v92;
                                *(uint64_u *)v92 = 0;
                                if (v98 != 0) {
                                    sub_144d9c130(v98);
                                }
                            }
                            v99 = v89 + 16;
                            *(uint64_u *)v99 = 0;
                            v100 = v90 + 16;
                            *(uint64_u *)v99 = *(uint64_u *)v100;
                            *(uint64_u *)v100 = 0;
                            *(uint32_u *)v92 = 0;
                        continue_b93:
                            v88 = v88 + 24;
                        } while (v86 + ((uint64_t)v69 << 4) != v88);
                    }
                    v101 = (void *)v87 + (uint64_t)v69 * 24;
                    if (v87 != NULL) {
                        *(uint32_u *)v101 = 0;
                        *(uint128_u *)(v101 + 8) = 0;
                    }
                    v72 = local_148;
                    *(uint32_u *)(v101 + 24) = 0;
                    *(uint128_u *)(v101 + 368) = 0;
                    *(uint128_u *)(v101 + 32) = 0;
                    *(uint32_u *)(v101 + 48) = 0;
                    *(uint128_u *)(v101 + 56) = 0;
                    *(uint32_u *)(v101 + 72) = 0;
                    *(uint128_u *)(v101 + 80) = 0;
                    *(uint32_u *)(v101 + 96) = 0;
                    *(uint128_u *)(v101 + 104) = 0;
                    *(uint32_u *)(v101 + 120) = 0;
                    *(uint128_u *)(v101 + 128) = 0;
                    *(uint32_u *)(v101 + 144) = 0;
                    *(uint128_u *)(v101 + 152) = 0;
                    *(uint32_u *)(v101 + 168) = 0;
                    *(uint32_u *)(v101 + 192) = 0;
                    *(uint128_u *)(v101 + 176) = 0;
                    *(uint32_u *)(v101 + 216) = 0;
                    *(uint128_u *)(v101 + 200) = 0;
                    *(uint32_u *)(v101 + 240) = 0;
                    *(uint128_u *)(v101 + 224) = 0;
                    *(uint128_u *)(v101 + 248) = 0;
                    *(uint32_u *)(v101 + 264) = 0;
                    *(uint128_u *)(v101 + 272) = 0;
                    *(uint32_u *)(v101 + 288) = 0;
                    *(uint128_u *)(v101 + 296) = 0;
                    *(uint32_u *)(v101 + 312) = 0;
                    *(uint128_u *)(v101 + 320) = 0;
                    *(uint32_u *)(v101 + 336) = 0;
                    *(uint128_u *)(v101 + 344) = 0;
                    *(uint32_u *)(v101 + 360) = 0;
                    v102 = a2->f0x3a_16;
                    if (v102 != 0) {
                        v103 = 0;
                        do {
                            v104 = (void *)v70 + v103;
                            *(uint32_u *)(v104 + 12) = 0;
                            v105 = v104 + 16;
                            v106 = *(uint64_u *)v105;
                            if (v106 != 0) {
                                sub_144d9c130(v106);
                            }
                            *(uint32_u *)(v104 + 8) = 0;
                            *(uint64_u *)v105 = 0;
                            v103 = v103 + 24;
                        } while ((uint64_t)((uint32_t)v102 << 3) * 3 != v103);
                    }
                    if (v70 != NULL) {
                        sub_144d9c130(v70);
                    }
                    v73 = (void *)local_138;
                    v68 = (void *)local_140;
                    a2->f0x3a_16 = v69 + 16;
                    a2->f0x30_64 = (uint64_t)v87;
                    v85 = a2->f0x38_16;
                    v70 = v87;
                }
                v107 = v68 + (v72 << 3);
                a2->f0x38_16 = v85 + 1;
                v108 = (void *)v70 + (uint64_t)(uint16_t)v85 * 24;
                v109 = v108 + 8;
                *(uint32_u *)v108 = *(uint32_u *)v73;
                if ((uint64_t)v109 != (uint64_t)v107 + 8) {
                    v110 = v108 + 12;
                    *(uint32_u *)v110 = 0;
                    v111 = *(uint32_u *)(v107 + 12);
                    if (v111 != 0) {
                        v112 = *(ptr_u *)(v107 + 16);
                        v113 = (uint64_t)v111 << 2;
                        if (*(uint32_u *)v109 < v111) {
                            v114 = v108 + 16;
                            v115 = *(uint64_u *)v114;
                            if (v115 != 0) {
                                sub_144d9c130(v115);
                            }
                            *(uint64_u *)v114 = 0;
                            *(uint32_u *)v109 = 0;
                            v116 = sub_144d9c140(4, v113);
                            *(uint64_u *)v114 = v116;
                            if (v116 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v109 = v111;
                        }
                        memcpy(*(uint64_u *)(v108 + 16), v112, v113);
                        *(uint32_u *)v110 = v111;
                    }
                }
                v66 = (struct s_1427ca870_34 *)local_130;
                if (a2->f0x28_8 != 0) goto continue_b119;
                v117 = a2->f0x38_16;
                if (v117 != 0) {
                    v118 = (struct s_1427ca870_35 *)a2->f0x30_64;
                    sub_141c34b00(v118, (void *)v118 + (uint64_t)v117 * 24, v117);
                }
                a2->f0x28_8 = 1;
            continue_b119:
                v119 = v67 + 1;
                v120 = v119 >= v66->f0x10_16;
                v66 = v120 ? NULL : v66;
                v121 = v120 ? 0 : v119;
                v67 = v121;
            } while (v67 != 0 || v66 != NULL);
        }
        v122 = (struct s_1427ca870_37 *)local_120;
        if (*(uint16_u *)(local_150 + 80) != 0) {
            v123 = (struct s_1427ca870_38 *)(local_150 + 64);
            v124 = 0;
            do {
                v125 = (void *)v123->f0x8_64;
                v126 = a2->f0x50_16;
                v127 = v124;
                if (v126 == 0) {
                    v128 = 0;
                } else {
                    v129 = (struct s_1427ca870_39 *)v122->f0x0_64;
                    v130 = v125 + v127 * 24;
                    v131 = *(uint32_u *)v130;
                    v132 = v126;
                    v133 = v129;
                    do {
                        v134 = v132 >> 1;
                        v135 = (void *)v133 + ((v134 + (v132 & 0xfffffffffffffffe)) << 3);
                        v136 = *(uint32_u *)v135;
                        v132 = v136 >= v131 ? v134 : ~v134 + v132;
                        v133 = (struct s_1427ca870_39 *)(v136 < v131 ? (uint64_t)v135 + 24 : (uint64_t)v133);
                    } while ((int64_t)v132 > 0);
                    if ((uint64_t)v133 == (uint64_t)v129 + (uint64_t)v126 * 24 || v133->f0x0_32 != v131) {
                        v128 = v126;
                    } else {
                        v137 = v133->f0xc_32;
                        if (v137 != *(uint32_u *)(v130 + 12)) {
                            v128 = v126;
                        } else {
                            v138 = (void *)v133->f0x10_64;
                            if ((uint32_t)sub_1427cb3c0(v138, v138 + ((uint64_t)v137 << 2), *(uint64_u *)(v130 + 16)) == 0) goto continue_b147;
                            v128 = v126;
                        }
                    }
                }
                a2->f0x40_8 = 0;
                if ((uint16_t)v128 == a2->f0x52_16) {
                    sub_142774ea0(v122, (uint64_t)(uint16_t)v128 + 16, (uint16_t)v128);
                    v128 = a2->f0x50_16;
                }
                v139 = (void *)a2->f0x48_64;
                a2->f0x50_16 = v128 + 1;
                v140 = v125 + v127 * 24;
                v141 = v139 + (uint64_t)(uint16_t)v128 * 24;
                v142 = v141 + 8;
                *(uint32_u *)v141 = *(uint32_u *)v140;
                if ((uint64_t)v142 != (uint64_t)v140 + 8) {
                    v143 = v141 + 12;
                    *(uint32_u *)v143 = 0;
                    v144 = *(uint32_u *)(v140 + 12);
                    if (v144 != 0) {
                        v145 = *(ptr_u *)(v140 + 16);
                        v146 = (uint64_t)v144 << 2;
                        if (*(uint32_u *)v142 < v144) {
                            v147 = v141 + 16;
                            v148 = *(uint64_u *)v147;
                            if (v148 != 0) {
                                sub_144d9c130(v148);
                            }
                            *(uint64_u *)v147 = 0;
                            *(uint32_u *)v142 = 0;
                            v149 = sub_144d9c140(4, v146);
                            *(uint64_u *)v147 = v149;
                            if (v149 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v142 = v144;
                        }
                        memcpy(*(uint64_u *)(v141 + 16), v145, v146);
                        v122 = (struct s_1427ca870_37 *)local_120;
                        *(uint32_u *)v143 = v144;
                    }
                }
                if (a2->f0x40_8 != 0) goto continue_b147;
                v150 = a2->f0x50_16;
                if (v150 != 0) {
                    v151 = (struct s_1427ca870_39 *)v122->f0x0_64;
                    sub_141de9210(v151, (void *)v151 + (uint64_t)v150 * 24, v150);
                }
                a2->f0x40_8 = 1;
            continue_b147:
                v152 = v124 + 1;
                v153 = v152 >= v123->f0x10_16;
                v123 = v153 ? NULL : v123;
                v154 = v153 ? 0 : v152;
                v124 = v154;
            } while (v124 != 0 || v123 != NULL);
        }
        v155 = *(uint32_u *)(local_150 + 4);
        if (v155 == 0) break;
        v1 = (struct s_1427ca870_32 *)sub_140065fb0(0, v155);
    } while (v1 != NULL);
    a2->f0x4_32 = 0;
    return;
}

int32_t sub_1427cb3c0(void *a1, void *a2, void *a3)
{
    return memcmp(a1, a3, a2 - (uint64_t)a1);
}
