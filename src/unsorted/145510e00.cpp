#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145510e00.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140428560.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404f8590.h"
#include "unsorted/1408c7210.h"
#include "unsorted/140a03670.h"
#include "unsorted/140e28840.h"
#include "unsorted/14138cd20.h"
#include "unsorted/14138ceb0.h"
#include "unsorted/14138cec0.h"
#include "unsorted/14138d070.h"
#include "unsorted/14138d250.h"
#include "unsorted/14138d430.h"
#include "unsorted/1431c2910.h"
#include "unsorted/144d9a260.h"

void class_1463d2ef0::vf4()
{
    struct class_1463d2ef0 *self = this;
    uint128_t xmm7;
    uint16_t v1, v2, v3, v4, v14, v18, v76, v93, v150, v155, v162, v172, v192;
    uint64_t v5, v6, v7, v8, v11, v16, v21, v23, v25, v30, v34, v35, v40, v46, v47, v54, v55, v60, v66,
        v67, v71, v74, v82, v83, v86, v92, v95, v97, v98, v100, v105, v109, v110, v115, v121, v122, v129,
        v130, v135, v141, v142, v146, v147, v156, v157, v158, v161, v164, v166, v170, v174, v175, v176,
        v181, v194, v199;
    void *v9, *v10, *v12, *v13, *v15, *v17, *v26, *v31, *v32, *v36, *v37, *v41, *v42, *v43, *v44, *v51,
        *v52, *v56, *v57, *v61, *v62, *v63, *v64, *v73, *v81, *v84, *v101, *v106, *v107, *v111, *v112,
        *v116, *v117, *v118, *v119, *v126, *v127, *v131, *v132, *v136, *v137, *v138, *v139, *v148, *v159,
        *v163, *v165, *v167, *v168, *v169, *v171, *v173, *v177, *v178, *v182, *v191, *v193, *v198;
    struct s_145510e00_32 *v19, *v24, *v29, *v77, *v94, *v99, *v104, *v151;
    uint32_t v20, v22, v27, v28, v72, v80, v85, v87, v88, v91, v96, v102, v103, v160, v179, v180, v202;
    uint128_t v33, v38, v45, v49, v53, v58, v65, v69, v89, v108, v113, v120, v124, v128, v133, v140, v144;
    v256_t v39, v48, v50, v59, v68, v70, v114, v123, v125, v134, v143, v145;
    uint8_t v75, v149;
    struct s_145510e00_33 *v78, *v79, *v183, *v184, *v185, *v186, *v187, *v188, *v189;
    struct s_145510e00_34 *v90;
    int32_t v152, v154;
    bool v153;
    struct s_145510e00_35 *v190;
    float v195, v197, v200, v203;
    struct s_145510e00_36 *v196, *v201;
    uint8_t local_c8[24];
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if (self->f0x218_8 != 0) {
        return;
    }
    self->f0x218_8 = 1;
    v1 = self->f0x128_16;
    v2 = self->f0x138_16;
    if (v2 == v1 || self->f0x13a_16 == 0) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = self->f0x130_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = self->f0x138_16;
            v4 = self->f0x128_16;
        }
    }
    if (v3 != v4) {
        self->f0x138_16 = v4;
        self->f0x13a_16 = v4;
        if (v4 == 0) {
            self->f0x130_64 = 0;
            goto L_b6;
        }
        v6 = (uint64_t)((uint32_t)v4 << 2) * 3;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(((char *)(v9)) + 8) = 0;
            }
            v8 = v8 + 12;
        } while (v6 != v8);
        self->f0x130_64 = v7;
        v4 = self->f0x138_16;
    } else {
        v7 = self->f0x130_64;
    }
    if (v4 != 0) {
        v10 = (void *)self->f0x120_64;
        v11 = 0;
        for (;;) {
            v12 = ((char *)(v10)) + v11;
            v13 = (void *)(v7 + v11);
            *(uint32_u *)v13 = *(uint32_u *)v12;
            *(uint32_u *)(((char *)(v13)) + 4) = *(uint32_u *)(((char *)(v12)) + 4);
            *(uint32_u *)(((char *)(v13)) + 8) = *(uint32_u *)(((char *)(v12)) + 8);
            if ((uint64_t)v12 + 12 == (uint64_t)v10 + (uint64_t)v4 * 12) break;
            v11 = v11 + 12;
        }
    }
L_b6:
    v14 = self->f0x190_16;
    if (v14 != 0) {
        v15 = (void *)self->f0x188_64;
        xmm7 = v_eq32x4(xmm7, xmm7);
        v16 = ((uint64_t)v14 & 0xffffffffffffff00) | self->f0x88_8;
        v17 = v15;
        for (;;) {
            v18 = self->f0x98_16;
            v19 = (struct s_145510e00_32 *)self->f0x90_64;
            if (((uint8_t)v16 & 1) == 0) {
                if (v18 != 0) {
                    v20 = *(uint32_u *)(((char *)(v17)) + 4);
                    v21 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v19)) + v21) == v20) goto L_b19;
                        v21 = v21 + 16;
                        if ((uint32_t)v18 << 4 == v21) break;
                    }
                }
            } else if (v18 != 0) {
                v22 = *(uint32_u *)(((char *)(v17)) + 4);
                v23 = v18;
                v24 = v19;
                do {
                    v25 = v23 >> 1;
                    v26 = ((char *)((void *)v24)) + (v25 << 4);
                    v27 = *(uint32_u *)v26;
                    v23 = v27 >= v22 ? v25 : ~v25 + v23;
                    v24 = (struct s_145510e00_32 *)(v27 < v22 ? (uint64_t)v26 + 16 : (uint64_t)v24);
                } while ((int64_t)v23 > 0);
                if ((uint64_t)v24 != ((uint32_t)v18 << 4) + (uint64_t)v19 && v24->f0x0_32 == v22) goto L_b19;
            }
            self->f0x88_8 = 0;
            if (v18 == self->f0x9a_16) {
                v28 = (uint64_t)v18 + 16;
                v29 = (struct s_145510e00_32 *)sub_144d9c140(8, v28 << 4);
                v30 = (uint32_t)v18 << 4;
                memcpy(v29, v19, v30);
                v31 = ((char *)((void *)v29)) + v30;
                v32 = ((char *)(v31)) + 16;
                v33 = v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2);
                v34 = v_truncsats32to16x4(v_eq64x2(v33, 0));
                v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ xmm7);
                if (((uint8_t)v35 & 1) != 0) {
                    *(uint32_u *)v31 = 0;
                }
                v36 = ((char *)(v31)) + 32;
                v37 = ((char *)(v31)) + 48;
                if (((uint8_t)(v35 >> 16) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                v38 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)(uint64_t)v37, 0, 2), v33), *(v256_u *)&g_145f437e0));
                v39 = concat256_128(v38, v38);
                v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ xmm7);
                if (((uint8_t)v40 & 1) != 0) {
                    *(uint32_u *)v36 = 0;
                }
                if (((uint8_t)(v40 >> 16) & 1) != 0) {
                    *(uint32_u *)v37 = 0;
                }
                v41 = ((char *)(v31)) + 96;
                v42 = ((char *)(v31)) + 112;
                v43 = ((char *)(v31)) + 64;
                v44 = ((char *)(v31)) + 80;
                v45 = v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2);
                v46 = v_truncsats32to16x4(v_eq64x2(v45, 0));
                v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ xmm7);
                if (((uint8_t)(v47 >> 32) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                if (((uint8_t)(v47 >> 48) & 1) != 0) {
                    *(uint32_u *)v44 = 0;
                }
                v48 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2), v45), *(v256_u *)&g_145f437e0);
                v49 = v_truncsats32to16x8(v48);
                v50 = concat256_128(v49, v49);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                    *(uint32_u *)v41 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v51 = ((char *)(v31)) + 128;
                v52 = ((char *)(v31)) + 144;
                v53 = v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v52, 0, 2);
                v54 = v_truncsats32to16x4(v_eq64x2(v53, 0));
                v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ xmm7);
                if (((uint8_t)v55 & 1) != 0) {
                    *(uint32_u *)v51 = 0;
                }
                v56 = ((char *)(v31)) + 160;
                v57 = ((char *)(v31)) + 176;
                if (((uint8_t)(v55 >> 16) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                v58 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)(uint64_t)v57, 0, 2), v53), *(v256_u *)&g_145f437e0));
                v59 = concat256_128(v58, v58);
                v60 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ xmm7);
                if (((uint8_t)v60 & 1) != 0) {
                    *(uint32_u *)v56 = 0;
                }
                if (((uint8_t)(v60 >> 16) & 1) != 0) {
                    *(uint32_u *)v57 = 0;
                }
                v61 = ((char *)(v31)) + 192;
                v62 = ((char *)(v31)) + 224;
                v63 = ((char *)(v31)) + 208;
                v64 = ((char *)(v31)) + 240;
                v65 = v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)(uint64_t)v63, 0, 2);
                v66 = v_truncsats32to16x4(v_eq64x2(v65, 0));
                v67 = v_truncsats32to16x4((((uint128_t)v66 << 64) | v66) ^ xmm7);
                if (((uint8_t)(v67 >> 32) & 1) != 0) {
                    *(uint32_u *)v61 = 0;
                }
                if (((uint8_t)(v67 >> 48) & 1) != 0) {
                    *(uint32_u *)v63 = 0;
                }
                v68 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v64, 0, 2), v65), *(v256_u *)&g_145f437e0);
                v69 = v_truncsats32to16x8(v68);
                v70 = concat256_128(v69, v69);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                    *(uint32_u *)v62 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v68, v68, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                    *(uint32_u *)v64 = 0;
                }
                if (v19 != NULL) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
                self->f0x9a_16 = v28;
                self->f0x90_64 = (uint64_t)v29;
                v71 = self->f0x98_16;
                v19 = v29;
            } else {
                v71 = v18;
            }
            self->f0x98_16 = v71 + 1;
            v72 = *(uint32_u *)(((char *)(v17)) + 4);
            v73 = ((char *)((void *)v19)) + ((uint32_t)(uint16_t)v71 << 4);
            *(uint32_u *)v73 = v72;
            v74 = sub_14138cec0(*(uint64_u *)&g_149dc5d28, *(uint32_u *)v17, v72);
            *(uint64_u *)(((char *)(v73)) + 8) = v74;
            v75 = self->f0x88_8;
            v16 = (v74 & 0xffffffffffffff00) | v75;
            if (v75 == 0) {
                v76 = self->f0x98_16;
                if (v76 != 0) {
                    v77 = (struct s_145510e00_32 *)self->f0x90_64;
                    ((void (*)(FD_ANYARGS))sub_140a03670)(v77, ((char *)((void *)v77)) + ((uint32_t)v76 << 4), v76,   &v16);
                }
                self->f0x88_8 = 1;
                v16 = (v16 & 0xffffffffffffff00) | 1;
            }
        L_b19:
            v17 = ((char *)(v17)) + 8;
            if ((uint64_t)v17 == (uint64_t)v15 + ((uint64_t)v14 << 3)) break;
        }
    }
    v78 = (struct s_145510e00_33 *)self->f0x20_64;
    if (v78 != NULL) {
        VCALL(v78, 4)(v78);
        v79 = (struct s_145510e00_33 *)self->f0x20_64;
        if (self->f0x70_64 == 0) {
            self->f0x70_64 = v79->f0x70_64;
        }
        v80 = self->f0x4c_32;
        if (v80 != 0) {
            v81 = (void *)self->f0x50_64;
            v82 = 0;
            do {
                v83 = v82 << 1;
                v84 = ((char *)(v81)) + v83;
                if (*(uint16_u *)v84 == 0xffff) {
                    *(uint16_u *)v84 = *(uint16_u *)(v79->f0x50_64 + v83);
                }
                v82 = v82 + 1;
            } while (v80 != v82);
        }
        if (self->f0x1c_32 == 0) {
            self->f0x1c_32 = v79->f0x1c_32;
        }
        if (self->f0x10_32 == 0) {
            self->f0x10_32 = v79->f0x10_32;
        }
        if (self->f0x174_32 == 0 || self->f0x178_32 == 0) {
            self->f0x174_64 = v79->f0x174_64;
        }
        if (self->f0xa0_32 == 0 || self->f0xa4_32 == 0) {
            self->f0xa0_32 = v79->f0xa0_32;
            self->f0xa4_32 = v79->f0xa4_32;
        }
        if (self->f0xa8_32 == 0 || self->f0xac_32 == 0) {
            self->f0xa8_32 = v79->f0xa8_32;
            self->f0xac_32 = v79->f0xac_32;
        }
        if (self->f0xb0_32 == 0 || self->f0xb4_32 == 0) {
            self->f0xb0_32 = v79->f0xb0_32;
            self->f0xb4_32 = v79->f0xb4_32;
        }
        sub_1404f8e80(((struct s_14001b020_1 *)(local_c8)));
        if (self->f0xb8_32 == *(uint32_u *)local_c8 && self->f0xbc_32 == *(uint32_u *)&local_c8[4]) {
            if (self->f0xc0_32 == *(uint32_u *)&local_c8[8]) {
                self->f0xc0_32 = v79->f0xc0_32;
                self->f0xb8_64 = v79->f0xb8_64;
            }
        }
        if (self->f0xc4_32 == 0 || self->f0xc8_32 == 0) {
            self->f0xc4_32 = v79->f0xc4_32;
            self->f0xc8_32 = v79->f0xc8_32;
        }
        if (self->f0xcc_32 == 0 || self->f0xd0_32 == 0) {
            self->f0xcc_32 = v79->f0xcc_32;
            self->f0xd0_32 = v79->f0xd0_32;
        }
        if (self->f0xd4_32 == 0 || self->f0xd8_32 == 0) {
            self->f0xd4_32 = v79->f0xd4_32;
            self->f0xd8_32 = v79->f0xd8_32;
        }
        sub_1404f8e80(((struct s_14001b020_1 *)(local_c8)));
        if (self->f0xdc_32 == *(uint32_u *)local_c8 && self->f0xe0_32 == *(uint32_u *)&local_c8[4]) {
            if (self->f0xe4_32 == *(uint32_u *)&local_c8[8]) {
                self->f0xe4_32 = v79->f0xe4_32;
                self->f0xdc_64 = v79->f0xdc_64;
            }
        }
        if (self->f0xe8_32 == 0 || self->f0xec_32 == 0) {
            self->f0xe8_32 = v79->f0xe8_32;
            self->f0xec_32 = v79->f0xec_32;
        }
        if (self->f0xf0_32 == 0 || self->f0xf4_32 == 0) {
            self->f0xf0_32 = v79->f0xf0_32;
            self->f0xf4_32 = v79->f0xf4_32;
        }
        if (self->f0xf8_32 == 0 || self->f0xfc_32 == 0) {
            self->f0xf8_32 = v79->f0xf8_32;
            self->f0xfc_32 = v79->f0xfc_32;
        }
        sub_1404f8e80(((struct s_14001b020_1 *)(local_c8)));
        v85 = self->f0x100_32;
        if (v85 != *(uint32_u *)local_c8) {
            v86 = v85;
        } else {
            v87 = self->f0x104_32;
            if (v87 != *(uint32_u *)&local_c8[4]) {
                v86 = v87;
            } else {
                v88 = self->f0x108_32;
                if (v88 != *(uint32_u *)&local_c8[8]) {
                    v86 = v88;
                } else {
                    self->f0x108_32 = v79->f0x108_32;
                    self->f0x100_64 = v79->f0x100_64;
                    v86 = (uint64_t)&self->f0x100_32;
                }
            }
        }
        if (v79->f0x98_16 != 0) {
            v89 = v_eq32x4(xmm7, xmm7);
            v90 = ((struct s_1400682f0_33 *)(((char *)((void *)v79)) + 136));
            v91 = 0;
            v92 = (v86 & 0xffffffffffffff00) | self->f0x88_8;
            do {
                v93 = self->f0x98_16;
                v94 = (struct s_145510e00_32 *)self->f0x90_64;
                v95 = (uint64_t)v91 << 4;
                v96 = *(uint32_u *)(v90->f0x8_64 + v95);
                if (((uint8_t)v92 & 1) == 0) {
                    if (v93 != 0) {
                        v97 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)((void *)v94)) + v97) == v96) goto continue_b111;
                            v97 = v97 + 16;
                            if ((uint32_t)v93 << 4 == v97) break;
                        }
                    }
                } else if (v93 != 0) {
                    v98 = v93;
                    v99 = v94;
                    do {
                        v100 = v98 >> 1;
                        v101 = ((char *)((void *)v99)) + (v100 << 4);
                        v102 = *(uint32_u *)v101;
                        v98 = v102 >= v96 ? v100 : ~v100 + v98;
                        v99 = (struct s_145510e00_32 *)(v102 < v96 ? (uint64_t)v101 + 16 : (uint64_t)v99);
                    } while ((int64_t)v98 > 0);
                    if ((uint64_t)v99 != ((uint32_t)v93 << 4) + (uint64_t)v94 && v99->f0x0_32 == v96) goto continue_b111;
                }
                self->f0x88_8 = 0;
                if (v93 == self->f0x9a_16) {
                    v103 = (uint64_t)v93 + 16;
                    *(uint32_u *)&local_c8[16] = v103;
                    v104 = (struct s_145510e00_32 *)sub_144d9c140(8, v103 << 4);
                    v105 = (uint32_t)v93 << 4;
                    memcpy(v104, v94, v105);
                    v106 = ((char *)((void *)v104)) + v105;
                    v107 = ((char *)(v106)) + 16;
                    v108 = v_shuffle64x2((uint128_t)(uint64_t)v106, (uint128_t)(uint64_t)v107, 0, 2);
                    v109 = v_truncsats32to16x4(v_eq64x2(v108, 0));
                    v110 = v_truncsats32to16x4((((uint128_t)v109 << 64) | v109) ^ v89);
                    if (((uint8_t)v110 & 1) != 0) {
                        *(uint32_u *)v106 = 0;
                    }
                    v111 = ((char *)(v106)) + 32;
                    v112 = ((char *)(v106)) + 48;
                    if (((uint8_t)(v110 >> 16) & 1) != 0) {
                        *(uint32_u *)v107 = 0;
                    }
                    v113 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v111, (uint128_t)(uint64_t)v112, 0, 2), v108), *(v256_u *)&g_145f437e0));
                    v114 = concat256_128(v113, v113);
                    v115 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 128) ^ v89);
                    if (((uint8_t)v115 & 1) != 0) {
                        *(uint32_u *)v111 = 0;
                    }
                    if (((uint8_t)(v115 >> 16) & 1) != 0) {
                        *(uint32_u *)v112 = 0;
                    }
                    v116 = ((char *)(v106)) + 96;
                    v117 = ((char *)(v106)) + 112;
                    v118 = ((char *)(v106)) + 64;
                    v119 = ((char *)(v106)) + 80;
                    v120 = v_shuffle64x2((uint128_t)(uint64_t)v118, (uint128_t)(uint64_t)v119, 0, 2);
                    v121 = v_truncsats32to16x4(v_eq64x2(v120, 0));
                    v122 = v_truncsats32to16x4((((uint128_t)v121 << 64) | v121) ^ v89);
                    if (((uint8_t)(v122 >> 32) & 1) != 0) {
                        *(uint32_u *)v118 = 0;
                    }
                    if (((uint8_t)(v122 >> 48) & 1) != 0) {
                        *(uint32_u *)v119 = 0;
                    }
                    v123 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v116, (uint128_t)(uint64_t)v117, 0, 2), v120), *(v256_u *)&g_145f437e0);
                    v124 = v_truncsats32to16x8(v123);
                    v125 = concat256_128(v124, v124);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 128) ^ v89) >> 32) & 1) != 0) {
                        *(uint32_u *)v116 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v123, v123, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v89) >> 48) & 1) != 0) {
                        *(uint32_u *)v117 = 0;
                    }
                    v126 = ((char *)(v106)) + 128;
                    v127 = ((char *)(v106)) + 144;
                    v128 = v_shuffle64x2((uint128_t)(uint64_t)v126, (uint128_t)(uint64_t)v127, 0, 2);
                    v129 = v_truncsats32to16x4(v_eq64x2(v128, 0));
                    v130 = v_truncsats32to16x4((((uint128_t)v129 << 64) | v129) ^ v89);
                    if (((uint8_t)v130 & 1) != 0) {
                        *(uint32_u *)v126 = 0;
                    }
                    v131 = ((char *)(v106)) + 160;
                    v132 = ((char *)(v106)) + 176;
                    if (((uint8_t)(v130 >> 16) & 1) != 0) {
                        *(uint32_u *)v127 = 0;
                    }
                    v133 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v131, (uint128_t)(uint64_t)v132, 0, 2), v128), *(v256_u *)&g_145f437e0));
                    v134 = concat256_128(v133, v133);
                    v135 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 128) ^ v89);
                    if (((uint8_t)v135 & 1) != 0) {
                        *(uint32_u *)v131 = 0;
                    }
                    if (((uint8_t)(v135 >> 16) & 1) != 0) {
                        *(uint32_u *)v132 = 0;
                    }
                    v136 = ((char *)(v106)) + 192;
                    v137 = ((char *)(v106)) + 224;
                    v138 = ((char *)(v106)) + 208;
                    v139 = ((char *)(v106)) + 240;
                    v140 = v_shuffle64x2((uint128_t)(uint64_t)v136, (uint128_t)(uint64_t)v138, 0, 2);
                    v141 = v_truncsats32to16x4(v_eq64x2(v140, 0));
                    v142 = v_truncsats32to16x4((((uint128_t)v141 << 64) | v141) ^ v89);
                    if (((uint8_t)(v142 >> 32) & 1) != 0) {
                        *(uint32_u *)v136 = 0;
                    }
                    if (((uint8_t)(v142 >> 48) & 1) != 0) {
                        *(uint32_u *)v138 = 0;
                    }
                    v143 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v137, (uint128_t)(uint64_t)v139, 0, 2), v140), *(v256_u *)&g_145f437e0);
                    v144 = v_truncsats32to16x8(v143);
                    v145 = concat256_128(v144, v144);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v145, v145, 0, 2, 1, 3), 128) ^ v89) >> 32) & 1) != 0) {
                        *(uint32_u *)v137 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v143, v143, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v89) >> 48) & 1) != 0) {
                        *(uint32_u *)v139 = 0;
                    }
                    if (v94 != NULL) {
                        sub_144d9c130(((uint64_t)(v94)));
                    }
                    self->f0x9a_16 = *(uint32_u *)&local_c8[16];
                    self->f0x90_64 = (uint64_t)v104;
                    v146 = self->f0x98_16;
                    v94 = v104;
                } else {
                    v146 = v93;
                }
                self->f0x98_16 = v146 + 1;
                v147 = (uint32_t)(uint16_t)v146 << 4;
                v148 = ((char *)((void *)v94)) + v147;
                *(uint32_u *)v148 = v96;
                *(uint64_u *)(((char *)(v148)) + 8) = *(uint64_u *)(v90->f0x8_64 + v95 + 8);
                v149 = self->f0x88_8;
                v92 = (v147 & 0xffffffffffffff00) | v149;
                if (v149 != 0) goto continue_b111;
                v150 = self->f0x98_16;
                if (v150 != 0) {
                    v151 = (struct s_145510e00_32 *)self->f0x90_64;
                    ((void (*)(FD_ANYARGS))sub_140a03670)(v151, ((char *)((void *)v151)) + ((uint32_t)v150 << 4), v150,   &v92);
                }
                self->f0x88_8 = 1;
                v92 = (v92 & 0xffffffffffffff00) | 1;
            continue_b111:
                v152 = v91 + 1;
                v153 = v152 >= v90->f0x10_16;
                v90 = v153 ? NULL : v90;
                v154 = v153 ? 0 : v152;
                v91 = v154;
            } while (v91 != 0 || v90 != NULL);
            v79 = (struct s_145510e00_33 *)self->f0x20_64;
        }
        if (self->f0x18_32 == 0) {
            self->f0x18_32 = v79->f0x18_32;
        }
        if (v79->f0x138_16 != 0) {
            v155 = self->f0x128_16;
            v156 = 0;
            v157 = (uint64_t)((uint32_t)v155 << 2) * 3;
            for (;;) {
                v158 = v156 * 12 + v79->f0x130_64;
                if (v155 != 0) {
                    v159 = (void *)self->f0x120_64;
                    v160 = *(uint32_u *)v158;
                    v161 = 0;
                    for (;;) {
                        if (v160 == *(uint32_u *)(((char *)(v159)) + v161)) goto L_b161;
                        v161 = v161 + 12;
                        if (v157 == v161) break;
                    }
                }
                v162 = self->f0x138_16;
                v163 = (void *)self->f0x130_64;
                if (v162 == self->f0x13a_16) {
                    *(uint64_u *)&local_c8[16] = v157;
                    v164 = (uint64_t)v162 << 2;
                    v165 = (void *)sub_144d9c140(4, (v164 + 64) * 3);
                    if (v162 != 0) {
                        v166 = 0;
                        do {
                            v167 = ((char *)(v165)) + v166;
                            if (v167 != NULL) {
                                v168 = ((char *)(v163)) + v166;
                                *(uint32_u *)(((char *)(v167)) + 8) = *(uint32_u *)(((char *)(v168)) + 8);
                                *(uint64_u *)v167 = *(uint64_u *)v168;
                            }
                            v166 = v166 + 12;
                        } while (v164 + ((uint64_t)v162 << 3) != v166);
                    }
                    v169 = ((char *)(v165)) + (uint64_t)v162 * 12;
                    if (v165 != NULL) {
                        *(uint64_u *)v169 = 0;
                        *(uint32_u *)(((char *)(v169)) + 8) = 0;
                    }
                    *(v256_u *)(((char *)(v169)) + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v169)) + 140) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v169)) + 108) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v169)) + 76) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v169)) + 44) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v169)) + 12) = v256(0, 0, 0, 0);
                    if (v163 != NULL) {
                        sub_144d9c130(((uint64_t)(v163)));
                    }
                    v157 = *(uint64_u *)&local_c8[16];
                    self->f0x13a_16 = v162 + 16;
                    self->f0x130_64 = (uint64_t)v165;
                    v170 = self->f0x138_16;
                    v163 = v165;
                } else {
                    v170 = v162;
                }
                self->f0x138_16 = v170 + 1;
                v171 = ((char *)(v163)) + (uint64_t)(uint16_t)v170 * 12;
                *(uint32_u *)v171 = *(uint32_u *)v158;
                *(uint32_u *)(((char *)(v171)) + 4) = *(uint32_u *)(v158 + 4);
                *(uint32_u *)(((char *)(v171)) + 8) = *(uint32_u *)(v158 + 8);
                v79 = (struct s_145510e00_33 *)self->f0x20_64;
            L_b161:
                v156 = v156 + 1;
                if (v156 >= v79->f0x138_16) break;
            }
        }
        v172 = self->f0x138_16;
        if (self->f0x13a_16 > v172) {
            v173 = (void *)self->f0x130_64;
            if (v172 == 0) {
                if (v173 != NULL) {
                    sub_144d9c130(((uint64_t)(v173)));
                }
                self->f0x130_64 = 0;
                self->f0x138_32 = 0;
            } else {
                v174 = (uint64_t)((uint32_t)v172 << 2) * 3;
                v175 = sub_144d9c140(4, v174);
                v176 = 0;
                do {
                    v177 = (void *)(v175 + v176);
                    if (v177 != NULL) {
                        v178 = ((char *)(v173)) + v176;
                        *(uint32_u *)(((char *)(v177)) + 8) = *(uint32_u *)(((char *)(v178)) + 8);
                        *(uint64_u *)v177 = *(uint64_u *)v178;
                    }
                    v176 = v176 + 12;
                } while (v174 != v176);
                if (v173 != NULL) {
                    sub_144d9c130(((uint64_t)(v173)));
                }
                self->f0x13a_16 = v172;
                self->f0x130_64 = v175;
            }
        }
        self->sub_14138d430();
        self->sub_14138d070();
        self->sub_14138d620();
        self->sub_14138d250();
    }
    v179 = self->f0x10_32;
    if (v179 == 0) {
        self->f0x58_64 = 0;
    } else {
        self->f0x58_64 = ((uint64_t)(sub_140424830(((void *)(self->f0x50_64)), v179)));
        local_ac = 0;
        *(ptr_u *)local_c8 = &local_ac;
        *(ptr_u *)local_88 = local_c8;
        *(ptr_u *)&local_88[8] = (void *)sub_1408caa60;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        self->sub_1455122e0(((struct s_140007b80_0 *)(local_88)));
    }
    v180 = self->f0x14_32;
    if (v180 != 0) {
        v181 = ((uint64_t)(sub_140424830(((void *)(self->f0x50_64)), v180)));
    } else {
        v181 = 0;
    }
    self->f0x60_64 = v181;
    *(ptr_u *)local_a8 = local_c8;
    *(ptr_u *)local_c8 = self;
    *(ptr_u *)&local_a8[8] = (void *)sub_1431c2910;
    *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    self->sub_1455122e0(((struct s_140007b80_0 *)(local_a8)));
    v182 = (void *)self->f0x70_64;
    if (v182 != NULL) {
        VCALL(v182, 7)(v182, self);
    }
    if (self->f0x10c_32 == 0 || self->f0x110_32 == 0) {
        v183 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v183 != NULL) {
            self->f0x10c_32 = v183->f0x10c_32;
            self->f0x110_32 = v183->f0x110_32;
        }
    }
    if (self->f0x114_32 == 0 || self->f0x118_32 == 0) {
        v184 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v184 != NULL) {
            self->f0x114_32 = v184->f0x114_32;
            self->f0x118_32 = v184->f0x118_32;
        }
    }
    if (self->f0x148_32 == 0 || self->f0x14c_32 == 0) {
        v185 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v185 != NULL) {
            self->f0x148_32 = v185->f0x148_32;
            self->f0x14c_32 = v185->f0x14c_32;
        }
    }
    if (self->f0x150_32 == 0 || self->f0x154_32 == 0) {
        v186 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v186 != NULL) {
            self->f0x150_32 = v186->f0x150_32;
            self->f0x154_32 = v186->f0x154_32;
        }
    }
    if (self->f0x158_32 == 0 || self->f0x15c_32 == 0) {
        v187 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v187 != NULL) {
            self->f0x158_32 = v187->f0x158_32;
            self->f0x15c_32 = v187->f0x15c_32;
        }
    }
    if (self->f0x160_32 == 0 || self->f0x164_32 == 0) {
        v188 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v188 != NULL) {
            self->f0x160_32 = v188->f0x160_32;
            self->f0x164_32 = v188->f0x164_32;
        }
    }
    if (self->f0x168_32 == 0 || self->f0x16c_32 == 0) {
        v189 = (struct s_145510e00_33 *)self->f0x20_64;
        if (v189 != NULL) {
            self->f0x168_32 = v189->f0x168_32;
            self->f0x16c_32 = v189->f0x16c_32;
        }
    }
    v190 = (struct s_145510e00_35 *)self->f0x58_64;
    if (v190 == NULL) {
        return;
    }
    v191 = (void *)v190->f0x88_64;
    v192 = v190->f0x90_16;
    if ((uint8_t)self->vt->vf0(self, 0x31981a33)   != 0) {
        if (v192 == 0) {
            return;
        }
        v193 = *(ptr_u *)&g_14800a288;
        v194 = 0;
        v195 = -1000.0f;
        do {
            v196 = ((struct s_145510e00_36 *)(*(ptr_u *)(((char *)(v193)) + ((uint64_t)*(uint16_u *)(((char *)(v191)) + v194) << 3))));
            if (v196->f0x30_32 != 0x20000) goto continue_b222;
            v197 = v196->f0x28_f32;
            if (v197 > v195) {
                self->f0x68_64 = (uint64_t)v196;
                v195 = v197;
            }
        continue_b222:
            v194 = v194 + 2;
        } while ((uint32_t)v192 << 1 != v194);
    } else {
        if (v192 == 0) {
            return;
        }
        v198 = *(ptr_u *)&g_14800a288;
        v199 = 0;
        v200 = -1000.0f;
        do {
            v201 = ((struct s_145510e00_36 *)(*(ptr_u *)(((char *)(v198)) + ((uint64_t)*(uint16_u *)(((char *)(v191)) + v199) << 3))));
            if ((uint8_t)sub_14138ceb0(v201->f0x190_8) == 0) goto continue_b215;
            v202 = v201->f0x30_32;
            if (v202 != 1) {
                if (v202 == 0x10000) {
                    if (v201->f0x1b8_32 != 1) goto continue_b215;
                    v201 = (struct s_145510e00_36 *)v201->f0x1c0_64;
                } else {
                    if (v202 != 0x200000 || v201->f0x1c8_32 != 1) goto continue_b215;
                    v201 = (struct s_145510e00_36 *)v201->f0x1d0_64;
                }
                if (v201 == NULL) goto continue_b215;
            }
            v203 = v201->f0x28_f32;
            if (v203 > v200) {
                self->f0x68_64 = (uint64_t)v201;
                v200 = v203;
            }
        continue_b215:
            v199 = v199 + 2;
        } while ((uint32_t)v192 << 1 != v199);
    }
    return;
}

void class_1463d2ef0::sub_1455122e0(struct s_140007b80_0 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    if (this->f0x4c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(this->f0x50_64 + (v1 << 1));
        if (v2 == 0xffff) goto continue_b3;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14800a260 + ((uint64_t)v2 << 3));
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < this->f0x4c_32);
    return;
}
