#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172f830.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140260450.h"
#include "unsorted/14079ddc0.h"
#include "unsorted/140a03670.h"
#include "unsorted/140a0b770.h"
#include "unsorted/140bd27e0.h"
#include "unsorted/140c40d90.h"
#include "unsorted/141305950.h"
#include "unsorted/141421c80.h"
#include "unsorted/142e57880.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145abfd10.h"
#include "unsorted/145eccdf0.h"
#include "unsorted/145eccf10.h"

int8_t class_146387140::vf4()
{
    uint128_t xmm7;
    struct s_14172f830_32 *v1, *v117;
    uint16_t v2, v3, v22, v23, v65, v115;
    uint64_t v4, v7, v10, v11, v14, v15, v16, v17, v19, v27, v30, v32, v35, v36, v37, v38, v40, v48, v54,
        v60, v61, v67, v70, v74, v75, v80, v86, v87, v94, v95, v100, v106, v107, v124, v130, v131, v145,
        v151, v152, v166, v172, v173;
    uint32_t v5, v18, v25, v39, v45, v50, v51, v55, v62, v63, v64, v68, v118, v121, v125, v132, v133,
        v134, v135, v139, v142, v146, v153, v154, v155, v156, v160, v163, v167, v174, v175, v176;
    void *v6, *v12, *v13, *v20, *v21, *v24, *v26, *v28, *v31, *v33, *v34, *v41, *v42, *v47, *v52, *v53,
        *v58, *v59, *v71, *v72, *v76, *v77, *v81, *v82, *v83, *v84, *v91, *v92, *v96, *v97, *v101, *v102,
        *v103, *v104, *v111, *v122, *v123, *v128, *v129, *v143, *v144, *v149, *v150, *v164, *v165, *v170,
        *v171;
    struct s_14172f830_44 *v8;
    struct s_14172f830_45 *v9;
    struct s_142e57880_1 *v29;
    uint128_t v43, v73, v78, v85, v89, v93, v98, v105, v109;
    struct s_14172f830_35 *v44;
    struct s_14172f830_36 *v46;
    struct s_14172f830_37 *v49, *v56;
    int32_t v57, v112, v114, v127, v148, v169;
    struct s_140a03670_0 *v66, *v69, *v116;
    v256_t v79, v88, v90, v99, v108, v110;
    bool v113;
    struct s_14172f830_34 *v119, *v126;
    struct s_14172f830_33 *v120;
    struct s_141421c80_0 *v136;
    struct s_14172f830_38 *v137, *v138;
    struct s_14172f830_42 *v140;
    struct s_14172f830_39 *v141, *v147;
    struct s_141421c80_0 *v157;
    struct s_14172f830_40 *v158, *v159;
    struct s_14172f830_41 *v161, *v168;
    struct s_14172f830_43 *v162;
    uint64_t local_70;

    v1 = (struct s_14172f830_32 *)this->f0x10_64;
    v2 = v1->f0x18_16;
    if (this->f0x28_32 >= v2) {
        v3 = v2;
    } else {
        v4 = sub_144d9c140(8, (uint64_t)((uint32_t)v2 << 4) * 3);
        v5 = this->f0x2c_32;
        if (v5 != 0) {
            v6 = (void *)this->f0x30_64;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
            v8 = (struct s_14172f830_44 *)(v4 + 24);
            v9 = ((struct s_140001830_35 *)(((char *)(v6)) + 24));
            v10 = v7;
            do {
                if ((uint64_t)v8 != 24) {
                    *(uint64_u *)(((char *)((void *)v8)) - 8) = *(uint64_u *)(((char *)((void *)v9)) - 8);
                    *(uint128_u *)(((char *)((void *)v8)) - 24) = *(uint128_u *)(((char *)((void *)v9)) - 24);
                    *(uint128_u *)v8 = 0;
                    sub_142e57880(((struct s_140253d00_0 *)(v8)), ((struct s_140058f30_0 *)(v9)));
                    v8->f0x10_64 = v9->f0x10_64;
                }
                v8 = ((struct s_140001830_35 *)(((char *)((void *)v8)) + 48));
                v9 = ((struct s_140001830_35 *)(((char *)((void *)v9)) + 48));
                v10 = v10 - 48;
            } while (v10 != 0);
            v11 = 0;
            do {
                v12 = ((char *)(v6)) + v11;
                *(uint32_u *)(((char *)(v12)) + 28) = 0;
                v13 = ((char *)(v12)) + 32;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v12)) + 24) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 48;
            } while (v7 != v11);
        }
        v15 = this->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x30_64 = v4;
        this->f0x28_32 = v2;
        v1 = (struct s_14172f830_32 *)this->f0x10_64;
        v3 = v1->f0x18_16;
    }
    if (v3 != 0) {
        v16 = v1->f0x10_64;
        v17 = (uint32_t)v3 << 5;
        do {
            v18 = this->f0x2c_32;
            if (v18 == this->f0x28_32) {
                sub_145eccdf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), (v18 > 1 ? v18 >> 1 : 1) + v18);
                v19 = this->f0x2c_32;
            } else {
                v19 = v18;
            }
            v20 = (void *)this->f0x30_64;
            this->f0x2c_32 = v19 + 1;
            v21 = ((char *)(v20)) + (uint64_t)(uint32_t)v19 * 48;
            if (v20 != NULL) {
                sub_1417303c0(((struct s_140260450_32 *)(v21)), v16);
            }
            sub_141730820(((struct s_141730820_0 *)(v21)));
            v16 = v16 + 32;
            v17 = v17 - 32;
        } while (v17 != 0);
        v1 = (struct s_14172f830_32 *)this->f0x10_64;
    }
    v22 = v1->f0x28_16;
    if (this->f0x38_32 >= v22) {
        v23 = v22;
    } else {
        v24 = (void *)sub_144d9c140(8, ((uint64_t)v22 << 3) + ((uint64_t)v22 << 5));
        v25 = this->f0x3c_32;
        if (v25 != 0) {
            v26 = (void *)this->f0x40_64;
            v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5);
            v28 = v24;
            v29 = ((struct s_140058f30_0 *)(((char *)(v26)) + 24));
            v30 = v27;
            do {
                if (v28 != NULL) {
                    *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)(((char *)((void *)v29)) - 8);
                    v31 = ((char *)(v28)) + 24;
                    *(uint128_u *)v28 = *(uint128_u *)(((char *)((void *)v29)) - 24);
                    *(uint128_u *)v31 = 0;
                    sub_142e57880(((struct s_140253d00_0 *)(v31)), v29);
                }
                v28 = ((char *)(v28)) + 40;
                v29 = ((struct s_140058f30_0 *)(((char *)((void *)v29)) + 40));
                v30 = v30 - 40;
            } while (v30 != 0);
            v32 = 0;
            do {
                v33 = ((char *)(v26)) + v32;
                *(uint32_u *)(((char *)(v33)) + 28) = 0;
                v34 = ((char *)(v33)) + 32;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(((char *)(v33)) + 24) = 0;
                *(uint64_u *)v34 = 0;
                v32 = v32 + 40;
            } while (v27 != v32);
        }
        v36 = this->f0x40_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        this->f0x40_64 = (uint64_t)v24;
        this->f0x38_32 = v22;
        v1 = (struct s_14172f830_32 *)this->f0x10_64;
        v23 = v1->f0x28_16;
    }
    if (v23 != 0) {
        v37 = v1->f0x20_64;
        v38 = (uint64_t)((uint32_t)v23 << 3) * 3;
        do {
            v39 = this->f0x3c_32;
            if (v39 == this->f0x38_32) {
                sub_145eccf10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)), (v39 > 1 ? v39 >> 1 : 1) + v39);
                v40 = this->f0x3c_32;
            } else {
                v40 = v39;
            }
            v41 = (void *)this->f0x40_64;
            this->f0x3c_32 = v40 + 1;
            v42 = ((char *)(v41)) + (uint64_t)(uint32_t)v40 * 40;
            if (v41 != NULL) {
                sub_1417303a0(v42, v37);
            }
            sub_1417303e0(((struct s_1417303e0_0 *)(v42)));
            v37 = v37 + 24;
            v38 = v38 - 24;
        } while (v38 != 0);
        v1 = (struct s_14172f830_32 *)this->f0x10_64;
    }
    if (v1->f0x40_16 != 0) {
        v43 = v_eq32x4(xmm7, xmm7);
        v44 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 48));
        v45 = 0;
        for (;;) {
            v46 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f800));
            v47 = (void *)v44->f0x8_64;
            v48 = v45;
            if (v46 == NULL) {
                v49 = NULL;
            } else {
                v50 = *(uint32_u *)(((char *)(v47)) + (v48 << 3) + 4);
                if (v50 == 0) {
                    v49 = NULL;
                } else {
                    if (v46->f0x20_8 != 1 || v46->f0x21_8 == 1) {
                        v51 = v46->f0x14_32;
                        if (v51 == 0) {
                            v49 = NULL;
                            goto L_b43;
                        }
                        v52 = (void *)v46->f0x18_64;
                        v53 = *(ptr_u *)&g_14ab83ec0;
                        v54 = 0;
                        for (;;) {
                            v55 = *(uint32_u *)(((char *)(v52)) + v54);
                            v56 = ((struct s_140049890_34 *)(((char *)(v53)) + v55));
                            if (*(uint32_u *)((v55 != 0 ? (uint64_t)v56 : (uint64_t)v55) + 32) == v50) break;
                            v54 = v54 + 4;
                            if ((uint64_t)v51 << 2 == v54) {
                                v49 = NULL;
                                goto L_b43;
                            }
                        }
                    } else {
                        v57 = v46->f0x14_32 - 1;
                        if (v57 < 0) {
                            v49 = NULL;
                            goto L_b43;
                        }
                        v58 = (void *)v46->f0x18_64;
                        v59 = *(ptr_u *)&g_14ab83ec0;
                        v60 = 0;
                        v61 = (uint32_t)v57;
                        for (;;) {
                            v62 = (uint32_t)(v60 + v61) >> 1;
                            v63 = *(uint32_u *)(((char *)(v58)) + ((uint64_t)v62 << 2));
                            v56 = ((struct s_140049890_34 *)(((char *)(v59)) + v63));
                            v64 = *(uint32_u *)((v63 != 0 ? (uint64_t)v56 : (uint64_t)v63) + 32);
                            if (v64 == v50) break;
                            if (v64 > v50) {
                                v61 = v62 - 1;
                            } else {
                                v60 = v62 + 1;
                            }
                            if ((int32_t)v60 > (int32_t)v61) {
                                v49 = NULL;
                                goto L_b43;
                            }
                        }
                    }
                    if (v56 == NULL) {
                        v49 = NULL;
                    } else {
                        v49 = v56->f0x19_8 == 0 ? NULL : v56;
                    }
                }
            }
        L_b43:
            this->f0x48_8 = 0;
            v65 = this->f0x58_16;
            v66 = (struct s_140a03670_0 *)this->f0x50_64;
            if (v65 != this->f0x5a_16) {
                v67 = v65;
            } else {
                local_70 = v48;
                v68 = (uint32_t)v65 + 16;
                v69 = (struct s_140a03670_0 *)sub_144d9c140(8, v68 << 4);
                v70 = (uint32_t)v65 << 4;
                memcpy(v69, v66, v70);
                v71 = ((char *)((void *)v69)) + v70;
                v72 = ((char *)(v71)) + 16;
                v73 = v_shuffle64x2((uint128_t)(uint64_t)v71, (uint128_t)(uint64_t)v72, 0, 2);
                v74 = v_truncsats32to16x4(v_eq64x2(v73, 0));
                v75 = v_truncsats32to16x4((((uint128_t)v74 << 64) | v74) ^ v43);
                if (((uint8_t)v75 & 1) != 0) {
                    *(uint32_u *)v71 = 0;
                }
                v76 = ((char *)(v71)) + 32;
                v77 = ((char *)(v71)) + 48;
                if (((uint8_t)(v75 >> 16) & 1) != 0) {
                    *(uint32_u *)v72 = 0;
                }
                v78 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)(uint64_t)v77, 0, 2), v73), v256(0, 0, 0, 0)));
                v79 = concat256_128(v78, v78);
                v80 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 128) ^ v43);
                if (((uint8_t)v80 & 1) != 0) {
                    *(uint32_u *)v76 = 0;
                }
                if (((uint8_t)(v80 >> 16) & 1) != 0) {
                    *(uint32_u *)v77 = 0;
                }
                v81 = ((char *)(v71)) + 96;
                v82 = ((char *)(v71)) + 112;
                v83 = ((char *)(v71)) + 64;
                v84 = ((char *)(v71)) + 80;
                v85 = v_shuffle64x2((uint128_t)(uint64_t)v83, (uint128_t)(uint64_t)v84, 0, 2);
                v86 = v_truncsats32to16x4(v_eq64x2(v85, 0));
                v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v43);
                if (((uint8_t)(v87 >> 32) & 1) != 0) {
                    *(uint32_u *)v83 = 0;
                }
                if (((uint8_t)(v87 >> 48) & 1) != 0) {
                    *(uint32_u *)v84 = 0;
                }
                v88 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v81, (uint128_t)(uint64_t)v82, 0, 2), v85), v256(0, 0, 0, 0));
                v89 = v_truncsats32to16x8(v88);
                v90 = concat256_128(v89, v89);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128) ^ v43) >> 32) & 1) != 0) {
                    *(uint32_u *)v81 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v43) >> 48) & 1) != 0) {
                    *(uint32_u *)v82 = 0;
                }
                v91 = ((char *)(v71)) + 128;
                v92 = ((char *)(v71)) + 144;
                v93 = v_shuffle64x2((uint128_t)(uint64_t)v91, (uint128_t)(uint64_t)v92, 0, 2);
                v94 = v_truncsats32to16x4(v_eq64x2(v93, 0));
                v95 = v_truncsats32to16x4((((uint128_t)v94 << 64) | v94) ^ v43);
                if (((uint8_t)v95 & 1) != 0) {
                    *(uint32_u *)v91 = 0;
                }
                v96 = ((char *)(v71)) + 160;
                v97 = ((char *)(v71)) + 176;
                if (((uint8_t)(v95 >> 16) & 1) != 0) {
                    *(uint32_u *)v92 = 0;
                }
                v98 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v96, (uint128_t)(uint64_t)v97, 0, 2), v93), v256(0, 0, 0, 0)));
                v99 = concat256_128(v98, v98);
                v100 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v43);
                if (((uint8_t)v100 & 1) != 0) {
                    *(uint32_u *)v96 = 0;
                }
                if (((uint8_t)(v100 >> 16) & 1) != 0) {
                    *(uint32_u *)v97 = 0;
                }
                v101 = ((char *)(v71)) + 192;
                v102 = ((char *)(v71)) + 224;
                v103 = ((char *)(v71)) + 208;
                v104 = ((char *)(v71)) + 240;
                v105 = v_shuffle64x2((uint128_t)(uint64_t)v101, (uint128_t)(uint64_t)v103, 0, 2);
                v106 = v_truncsats32to16x4(v_eq64x2(v105, 0));
                v107 = v_truncsats32to16x4((((uint128_t)v106 << 64) | v106) ^ v43);
                if (((uint8_t)(v107 >> 32) & 1) != 0) {
                    *(uint32_u *)v101 = 0;
                }
                if (((uint8_t)(v107 >> 48) & 1) != 0) {
                    *(uint32_u *)v103 = 0;
                }
                v108 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v102, (uint128_t)(uint64_t)v104, 0, 2), v105), v256(0, 0, 0, 0));
                v109 = v_truncsats32to16x8(v108);
                v110 = concat256_128(v109, v109);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 128) ^ v43) >> 32) & 1) != 0) {
                    *(uint32_u *)v102 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v43) >> 48) & 1) != 0) {
                    *(uint32_u *)v104 = 0;
                }
                if (v66 != NULL) {
                    sub_144d9c130(((uint64_t)(v66)));
                }
                this->f0x5a_16 = v68;
                this->f0x50_64 = (uint64_t)v69;
                v67 = this->f0x58_16;
                v66 = v69;
            }
            this->f0x58_16 = v67 + 1;
            v111 = ((char *)((void *)v66)) + ((uint32_t)(uint16_t)v67 << 4);
            *(uint32_u *)v111 = *(uint32_u *)(((char *)(v47)) + (v48 << 3));
            *(ptr_u *)(((char *)(v111)) + 8) = v49;
            v112 = v45 + 1;
            v113 = v112 >= v44->f0x10_16;
            v44 = v113 ? NULL : v44;
            v114 = v113 ? 0 : v112;
            if (v114 != 0) {
                v45 = v114;
                continue;
            }
            if (v44 == NULL) break;
            v45 = v114;
        }
    }
    if (this->f0x48_8 == 0) {
        v115 = this->f0x58_16;
        if (v115 != 0) {
            v116 = (struct s_140a03670_0 *)this->f0x50_64;
            sub_140a03670(v116, ((struct s_140a03670_0 *)(((char *)((void *)v116)) + ((uint32_t)v115 << 4))), v115);
        }
        this->f0x48_8 = 1;
    }
    v117 = (struct s_14172f830_32 *)this->f0x10_64;
    v118 = v117->f0x50_32;
    if (v118 == 0) {
        v119 = NULL;
    } else {
        v120 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c820a0));
        if (v120 == NULL) {
            v119 = NULL;
        } else {
            if (v120->f0x20_8 != 1 || v120->f0x21_8 == 1) {
                v121 = v120->f0x14_32;
                if (v121 == 0) {
                    v119 = NULL;
                    goto L_b103;
                }
                v122 = (void *)v120->f0x18_64;
                v123 = *(ptr_u *)&g_14ab83ec0;
                v124 = 0;
                for (;;) {
                    v125 = *(uint32_u *)(((char *)(v122)) + v124);
                    v126 = ((struct s_140049890_34 *)(((char *)(v123)) + v125));
                    if (*(uint32_u *)((v125 != 0 ? (uint64_t)v126 : (uint64_t)v125) + 32) == v118) break;
                    v124 = v124 + 4;
                    if ((uint64_t)v121 << 2 == v124) {
                        v119 = NULL;
                        goto L_b103;
                    }
                }
            } else {
                v127 = v120->f0x14_32 - 1;
                if (v127 < 0) {
                    v119 = NULL;
                    goto L_b103;
                }
                v128 = (void *)v120->f0x18_64;
                v129 = *(ptr_u *)&g_14ab83ec0;
                v130 = 0;
                v131 = (uint32_t)v127;
                for (;;) {
                    v132 = (uint32_t)(v130 + v131) >> 1;
                    v133 = *(uint32_u *)(((char *)(v128)) + ((uint64_t)v132 << 2));
                    v126 = ((struct s_140049890_34 *)(((char *)(v129)) + v133));
                    v134 = *(uint32_u *)((v133 != 0 ? (uint64_t)v126 : (uint64_t)v133) + 32);
                    if (v134 == v118) break;
                    if (v134 > v118) {
                        v131 = v132 - 1;
                    } else {
                        v130 = v132 + 1;
                    }
                    if ((int32_t)v130 > (int32_t)v131) {
                        v119 = NULL;
                        goto L_b103;
                    }
                }
            }
            if (v126 == NULL) {
                v119 = NULL;
            } else {
                v119 = v126->f0x19_8 != 0 ? v126 : NULL;
            }
        }
    }
L_b103:
    this->f0x60_64 = (uint64_t)v119;
    v135 = v117->f0x54_32;
    if (v135 != 0) {
        v136 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82088));
        if (v136 == NULL) {
            v137 = NULL;
        } else {
            v138 = (struct s_14172f830_38 *)sub_141421c80(v136, v135);
            if (v138 == NULL) {
                v137 = NULL;
            } else {
                v137 = v138->f0x19_8 != 0 ? v138 : NULL;
            }
        }
    } else {
        v137 = NULL;
    }
    this->f0x68_64 = (uint64_t)v137;
    v139 = v117->f0x58_32;
    if (v139 != 0) {
        v140 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82038));
        if (v140 == NULL) {
            v141 = NULL;
        } else {
            if (v140->f0x20_8 != 1 || v140->f0x21_8 == 1) {
                v142 = v140->f0x14_32;
                if (v142 == 0) {
                    v141 = NULL;
                    goto L_b107;
                }
                v143 = (void *)v140->f0x18_64;
                v144 = *(ptr_u *)&g_14ab83ec0;
                v145 = 0;
                for (;;) {
                    v146 = *(uint32_u *)(((char *)(v143)) + v145);
                    v147 = ((struct s_140049890_34 *)(((char *)(v144)) + v146));
                    if (*(uint32_u *)((v146 != 0 ? (uint64_t)v147 : (uint64_t)v146) + 32) == v139) break;
                    v145 = v145 + 4;
                    if ((uint64_t)v142 << 2 == v145) {
                        v141 = NULL;
                        goto L_b107;
                    }
                }
            } else {
                v148 = v140->f0x14_32 - 1;
                if (v148 < 0) {
                    v141 = NULL;
                    goto L_b107;
                }
                v149 = (void *)v140->f0x18_64;
                v150 = *(ptr_u *)&g_14ab83ec0;
                v151 = 0;
                v152 = (uint32_t)v148;
                for (;;) {
                    v153 = (uint32_t)(v151 + v152) >> 1;
                    v154 = *(uint32_u *)(((char *)(v149)) + ((uint64_t)v153 << 2));
                    v147 = ((struct s_140049890_34 *)(((char *)(v150)) + v154));
                    v155 = *(uint32_u *)((v154 != 0 ? (uint64_t)v147 : (uint64_t)v154) + 32);
                    if (v155 == v139) break;
                    if (v155 > v139) {
                        v152 = v153 - 1;
                    } else {
                        v151 = v153 + 1;
                    }
                    if ((int32_t)v151 > (int32_t)v152) {
                        v141 = NULL;
                        goto L_b107;
                    }
                }
            }
            if (v147 == NULL) {
                v141 = NULL;
            } else {
                v141 = v147->f0x19_8 != 0 ? v147 : NULL;
            }
        }
    } else {
        v141 = NULL;
    }
L_b107:
    this->f0x70_64 = (uint64_t)v141;
    v156 = v117->f0x5c_32;
    if (v156 != 0) {
        v157 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82070));
        if (v157 == NULL) {
            v158 = NULL;
        } else {
            v159 = (struct s_14172f830_40 *)sub_141421c80(v157, v156);
            if (v159 == NULL) {
                v158 = NULL;
            } else {
                v158 = v159->f0x19_8 != 0 ? v159 : NULL;
            }
        }
    } else {
        v158 = NULL;
    }
    this->f0x78_64 = (uint64_t)v158;
    v160 = v117->f0x60_32;
    if (v160 == 0) {
        v161 = NULL;
        this->f0x80_64 = (uint64_t)v161;
        return 1;
    }
    v162 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82090));
    if (v162 == NULL) {
        v161 = NULL;
        this->f0x80_64 = (uint64_t)v161;
        return 1;
    }
    if (v162->f0x20_8 != 1 || v162->f0x21_8 == 1) {
        v163 = v162->f0x14_32;
        if (v163 == 0) {
            v161 = NULL;
            this->f0x80_64 = (uint64_t)v161;
            return 1;
        }
        v164 = (void *)v162->f0x18_64;
        v165 = *(ptr_u *)&g_14ab83ec0;
        v166 = 0;
        for (;;) {
            v167 = *(uint32_u *)(((char *)(v164)) + v166);
            v168 = ((struct s_140049890_34 *)(((char *)(v165)) + v167));
            if (*(uint32_u *)((v167 != 0 ? (uint64_t)v168 : (uint64_t)v167) + 32) == v160) break;
            v166 = v166 + 4;
            if ((uint64_t)v163 << 2 == v166) {
                v161 = NULL;
                this->f0x80_64 = (uint64_t)v161;
                return 1;
            }
        }
    } else {
        v169 = v162->f0x14_32 - 1;
        if (v169 < 0) {
            v161 = NULL;
            this->f0x80_64 = (uint64_t)v161;
            return 1;
        }
        v170 = (void *)v162->f0x18_64;
        v171 = *(ptr_u *)&g_14ab83ec0;
        v172 = 0;
        v173 = (uint32_t)v169;
        for (;;) {
            v174 = (uint32_t)(v172 + v173) >> 1;
            v175 = *(uint32_u *)(((char *)(v170)) + ((uint64_t)v174 << 2));
            v168 = ((struct s_140049890_34 *)(((char *)(v171)) + v175));
            v176 = *(uint32_u *)((v175 != 0 ? (uint64_t)v168 : (uint64_t)v175) + 32);
            if (v176 == v160) break;
            if (v176 > v160) {
                v173 = v174 - 1;
            } else {
                v172 = v174 + 1;
            }
            if ((int32_t)v172 > (int32_t)v173) {
                v161 = NULL;
                this->f0x80_64 = (uint64_t)v161;
                return 1;
            }
        }
    }
    if (v168 != NULL) {
        v161 = v168->f0x19_8 != 0 ? v168 : NULL;
        this->f0x80_64 = (uint64_t)v161;
        return 1;
    }
    v161 = NULL;
    this->f0x80_64 = (uint64_t)v161;
    return 1;
}

void *sub_1417303a0(void *a1, uint64_t a2)
{
    *(uint64_u *)a1 = a2;
    *(v256_u *)(((char *)(a1)) + 8) = v256(0, 0, 0, 0);
    return a1;
}

struct s_1417303c0_0 *sub_1417303c0(struct s_1417303c0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x28_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1417303e0(struct s_1417303e0_0 *a1)
{
    struct s_1417303e0_32 *v1;
    struct s_1417303e0_33 *v2;
    struct s_1417303e0_34 *v3, *v10;
    uint32_t v4, v5, v9, v16, v17, v18, v21, v22, v26, v33, v34, v35, v38, v43;
    void *v6, *v7, *v12, *v13, *v23, *v24, *v29, *v30, *v37, *v45, *v46;
    uint64_t v8, v14, v15, v25, v31, v32, v39, v41, v42, v44;
    int32_t v11, v28;
    struct s_1417303e0_35 *v19;
    struct s_1417303e0_36 *v20, *v27;
    uint16_t v36, v40;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f7f8));
    v2 = (struct s_1417303e0_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x0_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v10 = ((struct s_140049890_34 *)(((char *)(v7)) + v9));
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v11 = v1->f0x14_32 - 1;
                if (v11 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v12 = (void *)v1->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v4) break;
                    if (v18 > v4) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v10 == NULL) {
                v3 = NULL;
            } else {
                v3 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    }
L_b20:
    a1->f0x8_64 = (uint64_t)v3;
    v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f808));
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v21 = v2->f0x4_32;
        if (v21 == 0) {
            v20 = NULL;
        } else {
            if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
                v22 = v19->f0x14_32;
                if (v22 == 0) {
                    v20 = NULL;
                    goto L_b40;
                }
                v23 = (void *)v19->f0x18_64;
                v24 = *(ptr_u *)&g_14ab83ec0;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(((char *)(v23)) + v25);
                    v27 = ((struct s_140049890_34 *)(((char *)(v24)) + v26));
                    if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v21) break;
                    v25 = v25 + 4;
                    if ((uint64_t)v22 << 2 == v25) {
                        v20 = NULL;
                        goto L_b40;
                    }
                }
            } else {
                v28 = v19->f0x14_32 - 1;
                if (v28 < 0) {
                    v20 = NULL;
                    goto L_b40;
                }
                v29 = (void *)v19->f0x18_64;
                v30 = *(ptr_u *)&g_14ab83ec0;
                v31 = 0;
                v32 = (uint32_t)v28;
                for (;;) {
                    v33 = (uint32_t)(v31 + v32) >> 1;
                    v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
                    v27 = ((struct s_140049890_34 *)(((char *)(v30)) + v34));
                    v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                    if (v35 == v21) break;
                    if (v35 > v21) {
                        v32 = v33 - 1;
                    } else {
                        v31 = v33 + 1;
                    }
                    if ((int32_t)v31 > (int32_t)v32) {
                        v20 = NULL;
                        goto L_b40;
                    }
                }
            }
            if (v27 == NULL) {
                v20 = NULL;
            } else {
                v20 = v27->f0x19_8 != 0 ? v27 : NULL;
            }
        }
    }
L_b40:
    a1->f0x10_64 = (uint64_t)v20;
    v36 = v2->f0x10_16;
    if (a1->f0x18_32 < v36) {
        v37 = (void *)sub_144d9c140(8, ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4));
        v38 = a1->f0x1c_32;
        if (v38 != 0) {
            memcpy(v37, ((void *)(a1->f0x20_64)), ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4));
        }
        v39 = a1->f0x20_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        a1->f0x20_64 = (uint64_t)v37;
        a1->f0x18_32 = v36;
        v2 = (struct s_1417303e0_33 *)a1->f0x0_64;
    }
    v40 = v2->f0x10_16;
    if (v40 == 0) {
        return;
    }
    v41 = v2->f0x8_64;
    v42 = (uint32_t)v40 << 3;
    do {
        v43 = a1->f0x1c_32;
        if (v43 == a1->f0x18_32) {
            sub_145abfe50(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 24)), (v43 > 1 ? v43 >> 1 : 1) + v43);
            v44 = a1->f0x1c_32;
        } else {
            v44 = v43;
        }
        v45 = (void *)a1->f0x20_64;
        a1->f0x1c_32 = v44 + 1;
        v46 = ((char *)(v45)) + (uint64_t)(uint32_t)v44 * 24;
        if (v45 != NULL) {
            sub_140a0bc90(v46, ((void *)(v41)));
        }
        sub_141730680(((struct s_141730680_0 *)(v46)));
        v41 = v41 + 8;
        v42 = v42 - 8;
    } while (v42 != 0);
    return;
}

void sub_141730680(struct s_141730680_0 *a1)
{
    struct s_141730680_32 *v1;
    struct s_141730680_34 *v2, *v9;
    uint32_t v3, v4, v8, v15, v16, v17, v20, v21, v25, v32, v33, v34;
    void *v5, *v6, *v11, *v12, *v22, *v23, *v28, *v29;
    uint64_t v7, v13, v14, v24, v30, v31;
    int32_t v10, v27;
    struct s_141730680_35 *v18;
    struct s_141730680_36 *v19, *v26;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149fefb08));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(uint32_u *)a1->f0x0_64;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v5)) + v7);
                    v9 = ((struct s_140049890_34 *)(((char *)(v6)) + v8));
                    if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
                    v7 = v7 + 4;
                    if ((uint64_t)v4 << 2 == v7) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v10 = v1->f0x14_32 - 1;
                if (v10 < 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v11 = (void *)v1->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                    v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
                    v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == v3) break;
                    if (v17 > v3) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v9 == NULL) {
                v2 = NULL;
            } else {
                v2 = v9->f0x19_8 != 0 ? v9 : NULL;
            }
        }
    }
L_b20:
    a1->f0x8_64 = (uint64_t)v2;
    v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
    if (v18 == NULL) {
        v19 = NULL;
        a1->f0x10_64 = (uint64_t)v19;
        return;
    }
    v20 = *(uint32_u *)(a1->f0x0_64 + 4);
    if (v20 == 0) {
        v19 = NULL;
        a1->f0x10_64 = (uint64_t)v19;
        return;
    }
    if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
        v21 = v18->f0x14_32;
        if (v21 == 0) {
            v19 = NULL;
            a1->f0x10_64 = (uint64_t)v19;
            return;
        }
        v22 = (void *)v18->f0x18_64;
        v23 = *(ptr_u *)&g_14ab83ec0;
        v24 = 0;
        for (;;) {
            v25 = *(uint32_u *)(((char *)(v22)) + v24);
            v26 = ((struct s_140049890_34 *)(((char *)(v23)) + v25));
            if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v20) break;
            v24 = v24 + 4;
            if ((uint64_t)v21 << 2 == v24) {
                v19 = NULL;
                a1->f0x10_64 = (uint64_t)v19;
                return;
            }
        }
    } else {
        v27 = v18->f0x14_32 - 1;
        if (v27 < 0) {
            v19 = NULL;
            a1->f0x10_64 = (uint64_t)v19;
            return;
        }
        v28 = (void *)v18->f0x18_64;
        v29 = *(ptr_u *)&g_14ab83ec0;
        v30 = 0;
        v31 = (uint32_t)v27;
        for (;;) {
            v32 = (uint32_t)(v30 + v31) >> 1;
            v33 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 2));
            v26 = ((struct s_140049890_34 *)(((char *)(v29)) + v33));
            v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v26 : (uint64_t)v33) + 32);
            if (v34 == v20) break;
            if (v34 > v20) {
                v31 = v32 - 1;
            } else {
                v30 = v32 + 1;
            }
            if ((int32_t)v30 > (int32_t)v31) {
                v19 = NULL;
                a1->f0x10_64 = (uint64_t)v19;
                return;
            }
        }
    }
    if (v26 != NULL) {
        v19 = v26->f0x19_8 != 0 ? v26 : NULL;
        a1->f0x10_64 = (uint64_t)v19;
        return;
    }
    v19 = NULL;
    a1->f0x10_64 = (uint64_t)v19;
    return;
}

void sub_141730820(struct s_141730820_0 *a1)
{
    struct s_141730820_32 *v1;
    struct s_141730820_33 *v2;
    struct s_141730820_34 *v3, *v10;
    uint32_t v4, v5, v9, v16, v17, v18, v21, v22, v26, v33, v34, v35, v38, v43, v47, v50, v54, v61, v62,
        v63;
    void *v6, *v7, *v12, *v13, *v23, *v24, *v29, *v30, *v37, *v45, *v46, *v51, *v52, *v57, *v58;
    uint64_t v8, v14, v15, v25, v31, v32, v39, v41, v42, v44, v53, v59, v60;
    int32_t v11, v28, v56;
    struct s_141730820_35 *v19;
    struct s_141730820_36 *v20, *v27;
    uint16_t v36, v40;
    struct s_141730820_37 *v48, *v55;
    struct s_141730820_38 *v49;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
    v2 = (struct s_141730820_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x0_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v10 = ((struct s_140049890_34 *)(((char *)(v7)) + v9));
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v11 = v1->f0x14_32 - 1;
                if (v11 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v12 = (void *)v1->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v4) break;
                    if (v18 > v4) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v10 == NULL) {
                v3 = NULL;
            } else {
                v3 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    }
L_b20:
    a1->f0x8_64 = (uint64_t)v3;
    v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f810));
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v21 = v2->f0x4_32;
        if (v21 == 0) {
            v20 = NULL;
        } else {
            if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
                v22 = v19->f0x14_32;
                if (v22 == 0) {
                    v20 = NULL;
                    goto L_b40;
                }
                v23 = (void *)v19->f0x18_64;
                v24 = *(ptr_u *)&g_14ab83ec0;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(((char *)(v23)) + v25);
                    v27 = ((struct s_140049890_34 *)(((char *)(v24)) + v26));
                    if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v21) break;
                    v25 = v25 + 4;
                    if ((uint64_t)v22 << 2 == v25) {
                        v20 = NULL;
                        goto L_b40;
                    }
                }
            } else {
                v28 = v19->f0x14_32 - 1;
                if (v28 < 0) {
                    v20 = NULL;
                    goto L_b40;
                }
                v29 = (void *)v19->f0x18_64;
                v30 = *(ptr_u *)&g_14ab83ec0;
                v31 = 0;
                v32 = (uint32_t)v28;
                for (;;) {
                    v33 = (uint32_t)(v31 + v32) >> 1;
                    v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
                    v27 = ((struct s_140049890_34 *)(((char *)(v30)) + v34));
                    v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                    if (v35 == v21) break;
                    if (v35 > v21) {
                        v32 = v33 - 1;
                    } else {
                        v31 = v33 + 1;
                    }
                    if ((int32_t)v31 > (int32_t)v32) {
                        v20 = NULL;
                        goto L_b40;
                    }
                }
            }
            if (v27 == NULL) {
                v20 = NULL;
            } else {
                v20 = v27->f0x19_8 != 0 ? v27 : NULL;
            }
        }
    }
L_b40:
    a1->f0x10_64 = (uint64_t)v20;
    v36 = v2->f0x10_16;
    if (a1->f0x18_32 < v36) {
        v37 = (void *)sub_144d9c140(8, ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4));
        v38 = a1->f0x1c_32;
        if (v38 != 0) {
            memcpy(v37, ((void *)(a1->f0x20_64)), ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4));
        }
        v39 = a1->f0x20_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        a1->f0x20_64 = (uint64_t)v37;
        a1->f0x18_32 = v36;
        v2 = (struct s_141730820_33 *)a1->f0x0_64;
    }
    v40 = v2->f0x10_16;
    if (v40 != 0) {
        v41 = v2->f0x8_64;
        v42 = (uint64_t)((uint32_t)v40 << 2) * 3;
        do {
            v43 = a1->f0x1c_32;
            if (v43 == a1->f0x18_32) {
                sub_145abfe50(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 24)), (v43 > 1 ? v43 >> 1 : 1) + v43);
                v44 = a1->f0x1c_32;
            } else {
                v44 = v43;
            }
            v45 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v44 + 1;
            v46 = ((char *)(v45)) + (uint64_t)(uint32_t)v44 * 24;
            if (v45 != NULL) {
                sub_140a0bc90(v46, ((void *)(v41)));
            }
            sub_141730680(((struct s_141730680_0 *)(v46)));
            v41 = v41 + 12;
            v42 = v42 - 12;
        } while (v42 != 0);
        v2 = (struct s_141730820_33 *)a1->f0x0_64;
    }
    v47 = v2->f0x18_32;
    if (v47 == 0) {
        v48 = NULL;
        a1->f0x28_64 = (uint64_t)v48;
        return;
    }
    v49 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
    if (v49 == NULL) {
        v48 = NULL;
        a1->f0x28_64 = (uint64_t)v48;
        return;
    }
    if (v49->f0x20_8 != 1 || v49->f0x21_8 == 1) {
        v50 = v49->f0x14_32;
        if (v50 == 0) {
            v48 = NULL;
            a1->f0x28_64 = (uint64_t)v48;
            return;
        }
        v51 = (void *)v49->f0x18_64;
        v52 = *(ptr_u *)&g_14ab83ec0;
        v53 = 0;
        for (;;) {
            v54 = *(uint32_u *)(((char *)(v51)) + v53);
            v55 = ((struct s_141730820_37 *)(((char *)(v52)) + v54));
            if (*(uint32_u *)((v54 != 0 ? (uint64_t)v55 : (uint64_t)v54) + 32) == v47) break;
            v53 = v53 + 4;
            if ((uint64_t)v50 << 2 == v53) {
                v48 = NULL;
                a1->f0x28_64 = (uint64_t)v48;
                return;
            }
        }
    } else {
        v56 = v49->f0x14_32 - 1;
        if (v56 < 0) {
            v48 = NULL;
            a1->f0x28_64 = (uint64_t)v48;
            return;
        }
        v57 = (void *)v49->f0x18_64;
        v58 = *(ptr_u *)&g_14ab83ec0;
        v59 = 0;
        v60 = (uint32_t)v56;
        for (;;) {
            v61 = (uint32_t)(v59 + v60) >> 1;
            v62 = *(uint32_u *)(((char *)(v57)) + ((uint64_t)v61 << 2));
            v55 = ((struct s_141730820_37 *)(((char *)(v58)) + v62));
            v63 = *(uint32_u *)((v62 != 0 ? (uint64_t)v55 : (uint64_t)v62) + 32);
            if (v63 == v47) break;
            if (v63 > v47) {
                v60 = v61 - 1;
            } else {
                v59 = v61 + 1;
            }
            if ((int32_t)v59 > (int32_t)v60) {
                v48 = NULL;
                a1->f0x28_64 = (uint64_t)v48;
                return;
            }
        }
    }
    if (v55 != NULL) {
        v48 = v55->f0x19_8 != 0 ? v55 : NULL;
        a1->f0x28_64 = (uint64_t)v48;
        return;
    }
    v48 = NULL;
    a1->f0x28_64 = (uint64_t)v48;
    return;
}
