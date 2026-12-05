#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444aa3e0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140301860.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/14174afa0.h"
#include "unsorted/141ca1950.h"
#include "unsorted/141f903c0.h"
#include "unsorted/144488990.h"
#include "unsorted/14448cee0.h"
#include "unsorted/14448d1d0.h"
#include "unsorted/14449c340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_146623290 *class_146623290::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146623290_vtbl *)((void *)&g_146623290));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_149df8f20;
    this->f0x48_8 = 1;
    v2 = (struct s_14448f8b0_0 *)sub_144f97130(32);
    if (v2 != NULL) {
        sub_14448f8b0(v2, v1);
    }
    this->f0x30_64 = (uint64_t)v2;
    v3 = (struct s_14448f8e0_0 *)sub_144f97130(32);
    if (v3 != NULL) {
        sub_14448f8e0(v3, ((uint64_t)(&g_149df8f20)), v1);
    }
    this->f0x38_64 = (uint64_t)v3;
    this->f0x8_16 = a2;
    return this;
}

struct class_1466232c0 *class_1466232c0::ctor(uint16_t a2)
{
    this->vt = ((struct class_1466232c0_vtbl *)((void *)&g_1466232c0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}

int32_t sub_1444aa4c0(struct s_1444aa4c0_0 *a1, void *a2, uint64_t a3, struct s_1444aa4c0_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v7, v8, v15, v18, v21, v22, v25, v26, v27, v28, v29, v32, v33;
    struct s_1444aa4c0_32 *v2, *v5;
    struct s_141f903c0_0 *v4;
    uint64_t v6, v14, v16, v17;
    uint8_t v9, v13;
    struct s_1444aa4c0_33 *v10, *v12;
    bool v11;
    void *v19, *v23;
    uint128_t v20, v24;
    uint16_t v30, v31;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[17];

    if ((uint16_t)a3 < 7) {
        return 0;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1444aa4c0_32 *)a1->f0x30_64;
    v3 = a4->f0x4_32;
    v4 = (struct s_141f903c0_0 *)a5;
    local_64 = (uint16_t)a3;
    local_68 = v3;
    v5 = v2;
    v6 = (uint16_t)a3;
    v7 = v3;
    v8 = a3;
    do {
        v9 = v5->f0x2_8;
        v6 = (v6 & 0xffffffffffffff00) | v9;
        v10 = ((struct s_1444aa4c0_33 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)v5->f0x0_16 << 3))));
        v11 = v9 == 0;
        if (v11) {
            v12 = v10;
        } else {
            v12 = v10;
            v13 = v6;
            do {
                v12 = (struct s_1444aa4c0_33 *)v12->f0x10_64;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v14 = v12->f0x0_64;
        local_60 = v14;
        if (v7 != 0) {
            v15 = a4->f0x0_32;
            if (v15 == 0) goto continue_b29;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (void *)a4->f0x8_64;
            v20 = (uint8_t)v18 & 0x7f;
            v21 = v18 >> 7;
            for (;;) {
                v22 = v21 & (v15 - 1);
                v23 = ((char *)(v19)) + (uint64_t)v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    local_6c = (uint16_t)v25;
                    for (;;) {
                        v26 = ctz32(local_6c);
                        if (*(uint64_u *)(((char *)(v23)) + ((uint64_t)v26 << 3) + 16) == v14) {
                            v7 = local_68;
                            v8 = v8;
                            if ((v26 | (v22 << 4)) == -1) goto continue_b29;
                            goto break_b17;
                        }
                        v27 = local_6c;
                        v28 = (v27 - 1) & v27;
                        local_6c = v28;
                        v8 = v8;
                        if (v28 == 0) break;
                    }
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                    v7 = local_68;
                    goto continue_b29;
                }
                v21 = v22 + 1;
            }
        }
    break_b17:
        if (!v11) {
            for (;;) {
                v10 = (struct s_1444aa4c0_33 *)v10->f0x10_64;
                v29 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 - 1);
                if ((uint8_t)v6 != 1) {
                    v6 = v29;
                } else {
                    v6 = v29;
                    break;
                }
            }
        }
        v30 = v10->f0x8_16;
        if ((uint16_t)v8 == 7) {
            v31 = ~(uint32_t)v30;
        } else {
            v32 = local_64;
            if (v32 != 9) {
                if (v32 != 8) {
                    v6 = v32;
                    goto continue_b29;
                }
                if ((*(uint16_u *)a2 & v30) != 0) goto L_1444aa692;
                v6 = v32;
                goto continue_b29;
            }
            v31 = v30;
            v6 = v32;
        }
        if ((*(uint16_u *)a2 & v31) != 0) goto continue_b29;
    L_1444aa692:
        sub_141f903c0(v4, ((struct s_1400155c0_1 *)(local_58)), &local_60);
        if (*(uint8_t *)&local_58[16] != 1) {
            v6 = __clobbered_rcx;
        } else {
            v33 = *(uint32_u *)&local_58[12];
            v6 = (uint64_t)(v33 >> 4) * 144 + *(uint64_u *)local_58;
            *(uint64_u *)(v6 + ((uint64_t)(v33 & 0xf) << 3) + 16) = v14;
        }
        v7 = local_68;
    continue_b29:
        v5 = ((struct s_140143bb0_42 *)(((char *)((void *)v5)) + 4));
    } while ((uint64_t)v5 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    return 0;
}

void sub_1444aa6f0(struct s_1444aa6f0_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1444aa6f0_32 *v3;
    uint16_t local_1a;
    uint64_t local_18;

    local_18 = a3;
    v1 = *(uint16_u *)(((char *)(a2)) + a1->f0x10_16);
    local_1a = v1;
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444aa6f0_32 *)(*(ptr_u *)(a1->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444aa6f0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                *(uint16_u *)sub_1444ab860(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_18) = v1;
                a1->f0x12_8 = 1;
                return;
            }
        }
    }
    sub_1444ab9f0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_18, &local_1a);
    a1->f0x12_8 = 1;
    return;
}

void class_1466232c0::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_1466232c0 *self = this;
    uint64_t v1, v4, v7, v8, v11, v19, v23, v24, v25, v37, v38, v41, v49, v53, v54, v55, v67, v68, v69,
        v74, v77, v80, v81, v82, v84, v92, v96, v97, v98, v110, v111, v113, v121, v125, v126, v127, v139,
        v140, v142, v150, v154, v155, v156, v170, v171, v174, v177, v179, v183, v189, v190, v191, v196,
        v208, v212, v213, v214, v228, v245, v246;
    struct s_1444aa760_32 *v2, *v9, *v39, *v73, *v168, *v172;
    uint32_t v3, v5, v14, v15, v18, v26, v28, v29, v31, v32, v33, v34, v35, v36, v44, v45, v48, v56, v58,
        v59, v61, v62, v63, v64, v65, v66, v76, v87, v88, v91, v99, v101, v102, v104, v105, v106, v107,
        v108, v109, v116, v117, v120, v128, v130, v131, v133, v134, v135, v136, v137, v138, v145, v146,
        v149, v157, v159, v160, v162, v163, v164, v165, v166, v167, v169, v182, v185, v192, v194, v195,
        v198, v199, v200, v201, v202, v203, v204, v207, v215, v217, v218, v220, v221, v222, v223, v224,
        v225, v227;
    void *v6, *v12, *v17, *v42, *v47, *v71, *v75, *v85, *v90, *v114, *v119, *v143, *v148, *v175, *v180,
        *v206, *v226, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240,
        *v241, *v242, *v243, *v244;
    uint16_t v10, v13, v40, v70, v72, v78, v79, v83, v86, v112, v115, v141, v144, v173, v176, v178;
    struct s_1444aa760_33 *v16;
    uint8_t v20, v22, v50, v52, v93, v95, v122, v124, v151, v153, v186, v188, v209, v211;
    struct s_1444aa760_34 *v21;
    uint128_t v27, v30, v57, v60, v100, v103, v129, v132, v158, v161, v193, v197, v216, v219;
    bool v43, v181;
    struct s_1444aa760_39 *v46;
    struct s_1444aa760_40 *v51;
    struct s_1444aa760_45 *v89;
    struct s_1444aa760_46 *v94;
    struct s_1444aa760_37 *v118;
    struct s_1444aa760_38 *v123;
    struct s_1444aa760_35 *v147;
    struct s_1444aa760_36 *v152;
    struct s_1444aa760_41 *v184;
    struct s_1444aa760_42 *v187;
    struct s_1444aa760_43 *v205;
    struct s_1444aa760_44 *v210;
    uint8_t local_11a[10];
    uint8_t local_110[32];
    uint8_t local_f0[24];
    uint8_t local_d8[48];
    uint8_t local_99[89];

    v1 = a5;
    *(uint16_u *)local_11a = *(uint16_u *)a2;
    self->sub_1444abb60();
    v2 = (struct s_1444aa760_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(uint64_u *)&local_d8[16] = v4;
    *(ptr_u *)&local_99[65] = (void *)sub_14448e9e0;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    *(ptr_u *)&local_f0[8] = self;
    *(uint64_u *)&local_f0[16] = v1;
    *(uint128_u *)local_d8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_d8)), a4);
    if ((uint8_t)VCALL(&self->f0x8_64, 0)(((char *)((void *)self)) + 8, local_11a, a3, a4, v1)   == 0) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                if (v3 != 0) {
                    v7 = *(uint64_u *)&local_d8[16];
                    v8 = v3;
                    v9 = v2;
                    do {
                        v10 = *(uint16_u *)local_11a;
                        v11 = v8 >> 1;
                        v12 = ((char *)((void *)v9)) + (v11 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v12;
                        v13 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v7, local_110);
                        v8 = v13 >= v10 ? v11 : ~v11 + v8;
                        v9 = (struct s_1444aa760_32 *)(v13 < v10 ? (uint64_t)v12 + 4 : (uint64_t)v9);
                    } while ((int64_t)v8 > 0);
                    if (v2 != v9) {
                        v14 = *(uint32_u *)local_d8;
                        v15 = *(uint32_u *)&local_d8[4];
                        v16 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v17 = *(ptr_u *)&local_d8[8];
                        v18 = v14 - 1;
                        *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                        *(uint32_u *)&local_110[24] = v18;
                        v19 = v18;
                        do {
                            v20 = v2->f0x2_8;
                            v19 = (v19 & 0xffffffffffffff00) | v20;
                            v21 = ((struct s_1444aa760_34 *)(*(ptr_u *)(v16->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v20 != 0) {
                                for (;;) {
                                    v21 = (struct s_1444aa760_34 *)v21->f0x10_64;
                                    v22 = (uint8_t)v19 - 1;
                                    if ((uint8_t)v19 != 1) {
                                        v19 = v22;
                                    } else {
                                        v19 = v22;
                                        break;
                                    }
                                }
                            }
                            v23 = v21->f0x0_64;
                            *(uint64_u *)local_f0 = v23;
                            if (v15 != 0) {
                                if (v14 == 0) goto continue_b65;
                                v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                                v26 = (v25 >> 33) ^ v25;
                                v27 = (uint8_t)v26 & 0x7f;
                                v28 = v26 >> 7;
                                for (;;) {
                                    v29 = v28 & *(uint32_u *)&local_110[24];
                                    v19 = (uint64_t)v17 + (uint64_t)v29 * 144;
                                    v30 = *(uint128_t *)v19;
                                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v31 != 0) {
                                        v32 = (uint16_t)v31;
                                        for (;;) {
                                            v33 = ctz32(v32);
                                            if (*(uint64_u *)(v19 + ((uint64_t)v33 << 3) + 16) == v23) {
                                                if ((v33 | (v29 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v34 = (v32 - 1) & v32;
                                            if (v34 == 0) break;
                                            v32 = v34;
                                        }
                                    }
                                    v35 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                    if (v35 != 0) {
                                        v19 = v35;
                                        goto continue_b65;
                                    }
                                    v28 = v29 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v19 = __clobbered_rcx;
                            } else {
                                v36 = *(uint32_u *)&local_110[12];
                                v19 = (uint64_t)(v36 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v19 + ((uint64_t)(v36 & 0xf) << 3) + 16) = v23;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v9);
                    }
                }
                break;
            case 1:
                if (v3 != 0) {
                    v37 = *(uint64_u *)&local_d8[16];
                    v38 = v3;
                    v39 = v2;
                    do {
                        v40 = *(uint16_u *)local_11a;
                        v41 = v38 >> 1;
                        v42 = ((char *)((void *)v39)) + (v41 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v42;
                        v43 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v37, local_110)   > v40;
                        v38 = v43 ? v41 : ~v41 + v38;
                        v39 = (struct s_1444aa760_32 *)(v43 ? (uint64_t)v39 : (uint64_t)v42 + 4);
                    } while ((int64_t)v38 > 0);
                    if (v2 != v39) {
                        v44 = *(uint32_u *)local_d8;
                        v45 = *(uint32_u *)&local_d8[4];
                        v46 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v47 = *(ptr_u *)&local_d8[8];
                        v48 = v44 - 1;
                        *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                        *(uint32_u *)&local_110[24] = v48;
                        v49 = v48;
                        do {
                            v50 = v2->f0x2_8;
                            v49 = (v49 & 0xffffffffffffff00) | v50;
                            v51 = ((struct s_1444aa760_40 *)(*(ptr_u *)(v46->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v50 != 0) {
                                for (;;) {
                                    v51 = (struct s_1444aa760_40 *)v51->f0x10_64;
                                    v52 = (uint8_t)v49 - 1;
                                    if ((uint8_t)v49 != 1) {
                                        v49 = v52;
                                    } else {
                                        v49 = v52;
                                        break;
                                    }
                                }
                            }
                            v53 = v51->f0x0_64;
                            *(uint64_u *)local_f0 = v53;
                            if (v45 != 0) {
                                if (v44 == 0) goto continue_b138;
                                v54 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                                v55 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                                v56 = (v55 >> 33) ^ v55;
                                v57 = (uint8_t)v56 & 0x7f;
                                v58 = v56 >> 7;
                                for (;;) {
                                    v59 = v58 & *(uint32_u *)&local_110[24];
                                    v49 = (uint64_t)v47 + (uint64_t)v59 * 144;
                                    v60 = *(uint128_t *)v49;
                                    v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v61 != 0) {
                                        v62 = (uint16_t)v61;
                                        for (;;) {
                                            v63 = ctz32(v62);
                                            if (*(uint64_u *)(v49 + ((uint64_t)v63 << 3) + 16) == v53) {
                                                if ((v63 | (v59 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v64 = (v62 - 1) & v62;
                                            if (v64 == 0) break;
                                            v62 = v64;
                                        }
                                    }
                                    v65 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    if (v65 != 0) {
                                        v49 = v65;
                                        goto continue_b138;
                                    }
                                    v58 = v59 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v49 = __clobbered_rcx;
                            } else {
                                v66 = *(uint32_u *)&local_110[12];
                                v49 = (uint64_t)(v66 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v49 + ((uint64_t)(v66 & 0xf) << 3) + 16) = v53;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v39);
                    }
                }
                break;
            case 2:
                if (v3 != 0) {
                    v67 = *(uint64_u *)&local_d8[16];
                    v68 = v3;
                    v69 = v3;
                    do {
                        v68 = v68 >> 1;
                        v70 = *(uint16_u *)local_11a;
                        v71 = ((char *)((void *)v2)) + (v68 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v71;
                        if (*(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v67, local_110)   >= v70) {
                            v72 = *(uint16_u *)local_11a;
                            *(uint32_u *)local_110 = *(uint32_u *)v71;
                            if (*(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v67, local_110)   > v72) goto continue_b94;
                            if (v69 < 2) {
                                v73 = v2;
                            } else {
                                v73 = v2;
                                do {
                                    v74 = v68 >> 1;
                                    v75 = ((char *)((void *)v73)) + (v74 << 2);
                                    v76 = *(uint32_u *)v75;
                                    *(uint16_u *)&local_11a[2] = *(uint16_u *)local_11a;
                                    *(uint32_u *)local_110 = v76;
                                    v77 = ((fn_t)*(uint64_u *)&local_99[65])(v67, local_110);
                                    v78 = *(uint16_u *)&local_11a[2];
                                    v79 = *(uint16_u *)v77;
                                    v68 = v79 >= v78 ? v74 : ~v74 + v68;
                                    v73 = (struct s_1444aa760_32 *)(v79 < v78 ? (uint64_t)v75 + 4 : (uint64_t)v73);
                                } while ((int64_t)v68 > 0);
                            }
                            v80 = (uint64_t)v71 + 4;
                            v81 = (int64_t)((uint64_t)v2 + (v69 << 2) - v80) >> 2;
                            if ((int64_t)v81 >= 1) {
                                v82 = *(uint64_u *)&local_d8[16];
                                do {
                                    v83 = *(uint16_u *)local_11a;
                                    v84 = v81 >> 1;
                                    v85 = (void *)(v80 + (v84 << 2));
                                    *(uint32_u *)local_110 = *(uint32_u *)v85;
                                    v86 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v82, local_110);
                                    v81 = v86 > v83 ? v84 : ~v84 + v81;
                                    v80 = v86 <= v83 ? (uint64_t)v85 + 4 : v80;
                                } while ((int64_t)v81 > 0);
                            }
                            if ((uint64_t)v73 == v80) goto break_b3;
                            v87 = *(uint32_u *)local_d8;
                            v88 = *(uint32_u *)&local_d8[4];
                            v89 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                            v90 = *(ptr_u *)&local_d8[8];
                            v91 = v87 - 1;
                            *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                            *(uint32_u *)&local_110[24] = v91;
                            v92 = v91;
                            do {
                                v93 = v73->f0x2_8;
                                v92 = (v92 & 0xffffffffffffff00) | v93;
                                v94 = ((struct s_1444aa760_46 *)(*(ptr_u *)(v89->f0x18_64 + ((uint64_t)v73->f0x0_16 << 3))));
                                if (v93 != 0) {
                                    for (;;) {
                                        v94 = (struct s_1444aa760_46 *)v94->f0x10_64;
                                        v95 = (uint8_t)v92 - 1;
                                        if ((uint8_t)v92 != 1) {
                                            v92 = v95;
                                        } else {
                                            v92 = v95;
                                            break;
                                        }
                                    }
                                }
                                v96 = v94->f0x0_64;
                                *(uint64_u *)local_f0 = v96;
                                if (v88 != 0) {
                                    if (v87 == 0) goto continue_b208;
                                    v97 = ((v96 >> 33) ^ v96) * 0xff51afd7ed558ccd;
                                    v98 = ((v97 >> 33) ^ v97) * 0xc4ceb9fe1a85ec53;
                                    v99 = (v98 >> 33) ^ v98;
                                    v100 = (uint8_t)v99 & 0x7f;
                                    v101 = v99 >> 7;
                                    for (;;) {
                                        v102 = v101 & *(uint32_u *)&local_110[24];
                                        v92 = (uint64_t)v90 + (uint64_t)v102 * 144;
                                        v103 = *(uint128_t *)v92;
                                        v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v104 != 0) {
                                            v105 = (uint16_t)v104;
                                            for (;;) {
                                                v106 = ctz32(v105);
                                                if (*(uint64_u *)(v92 + ((uint64_t)v106 << 3) + 16) == v96) {
                                                    if ((v106 | (v102 << 4)) == -1) goto continue_b208;
                                                    goto break_b206;
                                                }
                                                v107 = (v105 - 1) & v105;
                                                if (v107 == 0) break;
                                                v105 = v107;
                                            }
                                        }
                                        v108 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                                        if (v108 != 0) {
                                            v92 = v108;
                                            goto continue_b208;
                                        }
                                        v101 = v102 + 1;
                                    }
                                }
                            break_b206:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                                if (*(uint8_t *)&local_110[16] != 1) {
                                    v92 = __clobbered_rcx;
                                } else {
                                    v109 = *(uint32_u *)&local_110[12];
                                    v92 = (uint64_t)(v109 >> 4) * 144 + *(uint64_u *)local_110;
                                    *(uint64_u *)(v92 + ((uint64_t)(v109 & 0xf) << 3) + 16) = v96;
                                }
                            continue_b208:
                                v73 = ((struct s_140143bb0_42 *)(((char *)((void *)v73)) + 4));
                            } while ((uint64_t)v73 != v80);
                            goto break_b3;
                        }
                        v68 = ~v68 + v69;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v71)) + 4));
                    continue_b94:
                        v69 = v68;
                    } while ((int64_t)v69 > 0);
                }
                break;
            case 3:
                if (v3 != 0) {
                    v110 = *(uint64_u *)&local_d8[16];
                    v111 = v3;
                    do {
                        v112 = *(uint16_u *)local_11a;
                        v113 = v111 >> 1;
                        v114 = ((char *)((void *)v2)) + (v113 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v114;
                        v115 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v110, local_110);
                        v111 = v115 > v112 ? v113 : ~v113 + v111;
                        v2 = (struct s_1444aa760_32 *)(v115 <= v112 ? (uint64_t)v114 + 4 : (uint64_t)v2);
                    } while ((int64_t)v111 > 0);
                }
                if (v2 != v6) {
                    v116 = *(uint32_u *)local_d8;
                    v117 = *(uint32_u *)&local_d8[4];
                    v118 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v119 = *(ptr_u *)&local_d8[8];
                    v120 = v116 - 1;
                    *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v120;
                    v121 = v120;
                    do {
                        v122 = v2->f0x2_8;
                        v121 = (v121 & 0xffffffffffffff00) | v122;
                        v123 = ((struct s_1444aa760_38 *)(*(ptr_u *)(v118->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v122 != 0) {
                            for (;;) {
                                v123 = (struct s_1444aa760_38 *)v123->f0x10_64;
                                v124 = (uint8_t)v121 - 1;
                                if ((uint8_t)v121 != 1) {
                                    v121 = v124;
                                } else {
                                    v121 = v124;
                                    break;
                                }
                            }
                        }
                        v125 = v123->f0x0_64;
                        *(uint64_u *)local_f0 = v125;
                        if (v117 != 0) {
                            if (v116 == 0) goto continue_b116;
                            v126 = ((v125 >> 33) ^ v125) * 0xff51afd7ed558ccd;
                            v127 = ((v126 >> 33) ^ v126) * 0xc4ceb9fe1a85ec53;
                            v128 = (v127 >> 33) ^ v127;
                            v129 = (uint8_t)v128 & 0x7f;
                            v130 = v128 >> 7;
                            for (;;) {
                                v131 = v130 & *(uint32_u *)&local_110[24];
                                v121 = (uint64_t)v119 + (uint64_t)v131 * 144;
                                v132 = *(uint128_t *)v121;
                                v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v133 != 0) {
                                    v134 = (uint16_t)v133;
                                    for (;;) {
                                        v135 = ctz32(v134);
                                        if (*(uint64_u *)(v121 + ((uint64_t)v135 << 3) + 16) == v125) {
                                            if ((v135 | (v131 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v136 = (v134 - 1) & v134;
                                        if (v136 == 0) break;
                                        v134 = v136;
                                    }
                                }
                                v137 = movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0));
                                if (v137 != 0) {
                                    v121 = v137;
                                    goto continue_b116;
                                }
                                v130 = v131 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v121 = __clobbered_rcx;
                        } else {
                            v138 = *(uint32_u *)&local_110[12];
                            v121 = (uint64_t)(v138 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v121 + ((uint64_t)(v138 & 0xf) << 3) + 16) = v125;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                if (v3 != 0) {
                    v139 = *(uint64_u *)&local_d8[16];
                    v140 = v3;
                    do {
                        v141 = *(uint16_u *)local_11a;
                        v142 = v140 >> 1;
                        v143 = ((char *)((void *)v2)) + (v142 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v143;
                        v144 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v139, local_110);
                        v140 = v144 >= v141 ? v142 : ~v142 + v140;
                        v2 = (struct s_1444aa760_32 *)(v144 < v141 ? (uint64_t)v143 + 4 : (uint64_t)v2);
                    } while ((int64_t)v140 > 0);
                }
                if (v2 != v6) {
                    v145 = *(uint32_u *)local_d8;
                    v146 = *(uint32_u *)&local_d8[4];
                    v147 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v148 = *(ptr_u *)&local_d8[8];
                    v149 = v145 - 1;
                    *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v149;
                    v150 = v149;
                    do {
                        v151 = v2->f0x2_8;
                        v150 = (v150 & 0xffffffffffffff00) | v151;
                        v152 = ((struct s_1444aa760_36 *)(*(ptr_u *)(v147->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v151 != 0) {
                            for (;;) {
                                v152 = (struct s_1444aa760_36 *)v152->f0x10_64;
                                v153 = (uint8_t)v150 - 1;
                                if ((uint8_t)v150 != 1) {
                                    v150 = v153;
                                } else {
                                    v150 = v153;
                                    break;
                                }
                            }
                        }
                        v154 = v152->f0x0_64;
                        *(uint64_u *)local_f0 = v154;
                        if (v146 != 0) {
                            if (v145 == 0) goto continue_b87;
                            v155 = ((v154 >> 33) ^ v154) * 0xff51afd7ed558ccd;
                            v156 = ((v155 >> 33) ^ v155) * 0xc4ceb9fe1a85ec53;
                            v157 = (v156 >> 33) ^ v156;
                            v158 = (uint8_t)v157 & 0x7f;
                            v159 = v157 >> 7;
                            for (;;) {
                                v160 = v159 & *(uint32_u *)&local_110[24];
                                v150 = (uint64_t)v148 + (uint64_t)v160 * 144;
                                v161 = *(uint128_t *)v150;
                                v162 = movemask8x16(v_eq8x16(v161, v_shuffle8x16(v158, v158, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v162 != 0) {
                                    v163 = (uint16_t)v162;
                                    for (;;) {
                                        v164 = ctz32(v163);
                                        if (*(uint64_u *)(v150 + ((uint64_t)v164 << 3) + 16) == v154) {
                                            if ((v164 | (v160 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v165 = (v163 - 1) & v163;
                                        if (v165 == 0) break;
                                        v163 = v165;
                                    }
                                }
                                v166 = movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0));
                                if (v166 != 0) {
                                    v150 = v166;
                                    goto continue_b87;
                                }
                                v159 = v160 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v150 = __clobbered_rcx;
                        } else {
                            v167 = *(uint32_u *)&local_110[12];
                            v150 = (uint64_t)(v167 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v150 + ((uint64_t)(v167 & 0xf) << 3) + 16) = v154;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v168 = v2;
                    v169 = *(uint32_u *)&local_d8[4];
                } else {
                    v170 = *(uint64_u *)&local_d8[16];
                    *(ptr_u *)&local_d8[32] = v6;
                    v171 = v3;
                    v172 = v2;
                    do {
                        v173 = *(uint16_u *)local_11a;
                        v174 = v171 >> 1;
                        v175 = ((char *)((void *)v172)) + (v174 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v175;
                        v176 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v170, local_110);
                        v171 = v176 >= v173 ? v174 : ~v174 + v171;
                        v172 = (struct s_1444aa760_32 *)(v176 < v173 ? (uint64_t)v175 + 4 : (uint64_t)v172);
                    } while ((int64_t)v171 > 0);
                    v177 = v3;
                    v168 = v2;
                    do {
                        v178 = *(uint16_u *)local_11a;
                        v179 = v177 >> 1;
                        v180 = ((char *)((void *)v168)) + (v179 << 2);
                        *(uint32_u *)local_110 = *(uint32_u *)v180;
                        v181 = *(uint16_u *)((fn_t)*(uint64_u *)&local_99[65])(v170, local_110)   > v178;
                        v177 = v181 ? v179 : ~v179 + v177;
                        v168 = (struct s_1444aa760_32 *)(v181 ? (uint64_t)v168 : (uint64_t)v180 + 4);
                    } while ((int64_t)v177 > 0);
                    v182 = *(uint32_u *)&local_d8[4];
                    if (v2 == v172) {
                        v6 = *(ptr_u *)&local_d8[32];
                        v169 = v182;
                    } else {
                        v183 = *(uint64_u *)&local_d8[8];
                        v184 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                        v6 = *(ptr_u *)&local_d8[32];
                        *(uint64_u *)&local_110[24] = *(uint64_u *)&local_f0[16];
                        v185 = *(uint32_u *)local_d8;
                        *(uint64_u *)&local_d8[40] = v183;
                        *(uint64_u *)&local_11a[2] = v185;
                        *(uint32_u *)&local_d8[28] = v185 - 1;
                        do {
                            v186 = v2->f0x2_8;
                            v183 = (v183 & 0xffffffffffffff00) | v186;
                            v187 = ((struct s_1444aa760_42 *)(*(ptr_u *)(v184->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v186 != 0) {
                                for (;;) {
                                    v187 = (struct s_1444aa760_42 *)v187->f0x10_64;
                                    v188 = (uint8_t)v183 - 1;
                                    if ((uint8_t)v183 != 1) {
                                        v183 = v188;
                                    } else {
                                        v183 = v188;
                                        break;
                                    }
                                }
                            }
                            v189 = v187->f0x0_64;
                            *(uint64_u *)local_f0 = v189;
                            if (v182 != 0) {
                                if (*(uint32_u *)&local_11a[2] == 0) goto continue_b162;
                                v190 = ((v189 >> 33) ^ v189) * 0xff51afd7ed558ccd;
                                v191 = ((v190 >> 33) ^ v190) * 0xc4ceb9fe1a85ec53;
                                v192 = (v191 >> 33) ^ v191;
                                v193 = (uint8_t)v192 & 0x7f;
                                v194 = v192 >> 7;
                                for (;;) {
                                    v195 = v194 & *(uint32_u *)&local_d8[28];
                                    v196 = (uint64_t)v195 * 144;
                                    v197 = *(uint128_t *)(*(uint64_u *)&local_d8[40] + v196);
                                    v198 = movemask8x16(v_eq8x16(v197, v_shuffle8x16(v193, v193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v198 != 0) {
                                        v183 = v196 + *(uint64_u *)&local_d8[40];
                                        v199 = (uint16_t)v198;
                                        for (;;) {
                                            v200 = ctz32(v199);
                                            if (*(uint64_u *)(v183 + ((uint64_t)v200 << 3) + 16) == v189) {
                                                if ((v200 | (v195 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v201 = (v199 - 1) & v199;
                                            if (v201 == 0) break;
                                            v199 = v201;
                                        }
                                    }
                                    v202 = movemask8x16(v_select8x16(v197, v_neg8x16(v197), v197) & v_ne8x16(v197, 0));
                                    if (v202 != 0) {
                                        v183 = v202;
                                        goto continue_b162;
                                    }
                                    v194 = v195 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_110[24])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                            if (*(uint8_t *)&local_110[16] != 1) {
                                v183 = __clobbered_rcx;
                            } else {
                                v203 = *(uint32_u *)&local_110[12];
                                v183 = (uint64_t)(v203 >> 4) * 144 + *(uint64_u *)local_110;
                                *(uint64_u *)(v183 + ((uint64_t)(v203 & 0xf) << 3) + 16) = v189;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v172);
                        v169 = v182;
                    }
                }
                if (v168 != v6) {
                    v204 = *(uint32_u *)local_d8;
                    v205 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_f0[8]));
                    v206 = *(ptr_u *)&local_d8[8];
                    v207 = v204 - 1;
                    *(uint64_u *)&local_11a[2] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_110[24] = v207;
                    v208 = v207;
                    do {
                        v209 = v168->f0x2_8;
                        v208 = (v208 & 0xffffffffffffff00) | v209;
                        v210 = ((struct s_1444aa760_44 *)(*(ptr_u *)(v205->f0x18_64 + ((uint64_t)v168->f0x0_16 << 3))));
                        if (v209 != 0) {
                            for (;;) {
                                v210 = (struct s_1444aa760_44 *)v210->f0x10_64;
                                v211 = (uint8_t)v208 - 1;
                                if ((uint8_t)v208 != 1) {
                                    v208 = v211;
                                } else {
                                    v208 = v211;
                                    break;
                                }
                            }
                        }
                        v212 = v210->f0x0_64;
                        *(uint64_u *)local_f0 = v212;
                        if (v169 != 0) {
                            if (v204 == 0) goto continue_b183;
                            v213 = ((v212 >> 33) ^ v212) * 0xff51afd7ed558ccd;
                            v214 = ((v213 >> 33) ^ v213) * 0xc4ceb9fe1a85ec53;
                            v215 = (v214 >> 33) ^ v214;
                            v216 = (uint8_t)v215 & 0x7f;
                            v217 = v215 >> 7;
                            for (;;) {
                                v218 = v217 & *(uint32_u *)&local_110[24];
                                v208 = (uint64_t)v206 + (uint64_t)v218 * 144;
                                v219 = *(uint128_t *)v208;
                                v220 = movemask8x16(v_eq8x16(v219, v_shuffle8x16(v216, v216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v220 != 0) {
                                    v221 = (uint16_t)v220;
                                    for (;;) {
                                        v222 = ctz32(v221);
                                        if (*(uint64_u *)(v208 + ((uint64_t)v222 << 3) + 16) == v212) {
                                            if ((v222 | (v218 << 4)) == -1) goto continue_b183;
                                            goto break_b181;
                                        }
                                        v223 = (v221 - 1) & v221;
                                        if (v223 == 0) break;
                                        v221 = v223;
                                    }
                                }
                                v224 = movemask8x16(v_select8x16(v219, v_neg8x16(v219), v219) & v_ne8x16(v219, 0));
                                if (v224 != 0) {
                                    v208 = v224;
                                    goto continue_b183;
                                }
                                v217 = v218 + 1;
                            }
                        }
                    break_b181:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_11a[2])), ((struct s_1400155c0_1 *)(local_110)), local_f0);
                        if (*(uint8_t *)&local_110[16] != 1) {
                            v208 = __clobbered_rcx;
                        } else {
                            v225 = *(uint32_u *)&local_110[12];
                            v208 = (uint64_t)(v225 >> 4) * 144 + *(uint64_u *)local_110;
                            *(uint64_u *)(v208 + ((uint64_t)(v225 & 0xf) << 3) + 16) = v212;
                        }
                    continue_b183:
                        v168 = ((struct s_140143bb0_42 *)(((char *)((void *)v168)) + 4));
                    } while (v168 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v226 = *(ptr_u *)&local_d8[8];
    v227 = *(uint32_u *)local_d8;
    if (v227 != 0) {
        v228 = 0;
        do {
            v229 = ((char *)(v226)) + v228;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v229)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v229)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v229)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v229)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v229)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v229)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v229)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v229)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v229)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v229)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v229)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v229)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = ((char *)(v229)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v229)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v229)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v228 = v228 + 144;
        } while (((uint64_t)v227 << 4) + ((uint64_t)v227 << 7) != v228);
    }
    if (v226 != NULL) {
        sub_144d9c130(((uint64_t)(v226)));
    }
    v245 = *(uint64_u *)&local_99[81];
    v246 = *(uint64_u *)&local_d8[16];
    if (v245 != 0) {
        ((fn_t)v245)(v246);
    }
    return;
}

void sub_1444ab630(struct s_1444ab630_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_1444ab630_32 *v2;
    uint16_t local_2a;
    uint64_t local_28;

    local_28 = a2;
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1444ab630_32 *)(*(ptr_u *)(a1->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_1444ab630_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_64 == a2) {
            local_2a = *(uint16_u *)sub_1444ab860(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_28);
            VCALL(a4, 9)(a4, &local_2a, a3, a1->f0x10_16, a2);
            VCALL(a1, 2)(a1, a2);
            break;
        }
    }
    return;
}

void sub_1444ab6c0(struct s_1444ab6c0_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1444ab6c0_32 *v3;
    uint16_t local_1a;
    uint64_t local_18;

    local_18 = a3;
    v1 = *(uint16_u *)a2;
    local_1a = v1;
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444ab6c0_32 *)(*(ptr_u *)(a1->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444ab6c0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                *(uint16_u *)sub_1444ab860(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_18) = v1;
                a1->f0x12_8 = 1;
                return;
            }
        }
    }
    sub_1444ab9f0(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 24)), &local_18, &local_1a);
    a1->f0x12_8 = 1;
    return;
}

struct class_1466232c0 *class_1466232c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1466232c0::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_1444ab760_32 *v4, *v5;
    void *v7;
    struct s_1444ab760_33 *v12, *v13;

    this->vt = ((struct class_1466232c0_vtbl *)((void *)&g_1466232c0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1444ab760_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1444ab760_32 *)v4->f0x10_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    v7 = ((char *)((void *)this)) + 48;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    this->f0x34_32 = 0;
    v8 = this->f0x38_64;
    if (v8 == 0) {
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = this->f0x20_32;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((struct s_1444ab760_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_1444ab760_33 *)v12->f0x10_64;
                    sub_144d9c130(((uint64_t)(v12)));
                    v12 = v13;
                } while (v12 != NULL);
                v11 = this->f0x20_32;
            continue_b14:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
    }
    v14 = this->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    return 0;
}

void *sub_1444ab860(struct s_1444ab860_0 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v13, v14, v18, v19, v21;
    int32_t v4, v12;
    void *v8, *v11, *v17, *v20;
    struct s_1444ab860_32 *v9;
    struct s_1444ab860_33 *v15, *v16;
    struct s_1444ab860_34 *v22;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = v1;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v2 = (uint32_t)v4;
        v3 = v4;
    }
    v6 = *(uint64_u *)a2;
    v7 = v6 % v2;
    v8 = (void *)a1->f0x0_64;
    v9 = ((struct s_1444ab860_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    for (;;) {
        if (v9 == NULL) {
            v10 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v10;
            if (v10 != v3 || a1->f0x17_8 == 0) {
                v11 = v8;
            } else {
                local_48 = (uint64_t)a2;
                v12 = (uint32_t)sub_1400f6200(v3);
                v13 = (uint64_t)(uint32_t)v12 << 3;
                v11 = (void *)sub_144f97130(v12 > -1 ? v13 : 0xffffffffffffffff);
                memset(v11, 0, v13);
                if (v3 != 0) {
                    v14 = 0;
                    do {
                        v15 = ((struct s_1444ab860_33 *)(*(ptr_u *)(((char *)(v8)) + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_1444ab860_33 *)v15->f0x10_64;
                            v17 = ((char *)(v11)) + ((v15->f0x0_64 % (uint32_t)v12) << 3);
                            v15->f0x10_64 = *(uint64_u *)v17;
                            *(ptr_u *)v17 = v15;
                            v15 = v16;
                        }
                        v14 = v14 + 1;
                    } while (v14 != v3);
                }
                a1->f0x8_32 = v12;
                if (v8 == NULL) {
                    v18 = (uint32_t)v12;
                } else {
                    sub_144d9c130(((uint64_t)(v8)));
                    v6 = *(uint64_u *)a2;
                    v18 = a1->f0x8_32;
                }
                a1->f0x0_64 = (uint64_t)v11;
                v7 = v6 % v18;
            }
            v19 = (uint64_t)(uint32_t)v7 << 3;
            v20 = ((char *)(v11)) + v19;
            v21 = *(uint64_u *)v20;
            v22 = (struct s_1444ab860_34 *)sub_144f97130(24);
            if (v22 != NULL) {
                v22->f0x0_64 = v6;
                v22->f0x8_16 = 0;
                v22->f0x10_64 = v21;
            }
            *(ptr_u *)v20 = v22;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v6 == v9->f0x0_64) break;
        v9 = (struct s_1444ab860_32 *)v9->f0x10_64;
    }
    return ((char *)((void *)v9)) + 8;
}

void sub_1444ab9f0(struct s_1444ab9f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_1444ab9f0_32 *v12, *v13;
    struct s_1444ab9f0_33 *v19;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)(uint32_t)v8 << 3;
        v7 = (void *)sub_144f97130(v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_1444ab9f0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_1444ab9f0_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((v12->f0x0_64 % (uint32_t)v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a2;
    v17 = ((char *)(v7)) + ((v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_1444ab9f0_33 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_16 = *(uint16_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

void class_1466232c0::sub_1444abb60()
{
    uint32_t v1, v5, v7, v15;
    uint16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_1444abb60_32 *v10;
    struct s_1444abb60_33 *v12;

    if (this->f0x12_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    v2 = this->f0x20_16;
    v3 = this->f0x28_16;
    if ((uint16_t)v1 != v3) {
        if (v1 < v3) {
            if (this->f0x30_32 < v3) {
                v4 = (void *)sub_144d9c140(2, (uint32_t)v3 << 2);
                v5 = this->f0x34_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(this->f0x38_64)), (uint64_t)v5 << 2);
                }
                v6 = this->f0x38_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x38_64 = (uint64_t)v4;
                this->f0x30_32 = v3;
            }
        }
        this->f0x34_32 = v3;
        v7 = v3;
    } else {
        v7 = v1;
    }
    if (v2 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_1444abb60_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_1444abb60_33 *)v10->f0x10_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_1444abb60_33 *)v12->f0x10_64;
                    v13 = v15;
                } while (v12 != NULL);
                v9 = (uint32_t)v9 + v15;
            }
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != v2);
        v7 = this->f0x34_32;
    }
    v16 = (void *)this->f0x38_64;
    v17 = v7;
    sub_1444abc70(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void sub_1444abc70(void *a1, void *a2, uint64_t a3, struct class_1466232c0 *a4)
{
    uint64_t v1, v18, v28, v30, v31, v42, v46, v62, v68, v86, v91, v112, v185, v188, v200, v210, v223,
        v225, v237;
    void *v2, *v3, *v4, *v7, *v23, *v29, *v32, *v43, *v65, *v74, *v78, *v97, *v117, *v122, *v123, *v125,
        *v137, *v148, *v149, *v151, *v163, *v165, *v176, *v180, *v192, *v193, *v201, *v215, *v216, *v226,
        *v232, *v233, *v235, *v245, *v247, *v251;
    int64_t v5, v186, v187, v190, v191, v202, v209, v211, v212, v213, v214, v224;
    uint32_t v6, v11, v14, v15, v16, v25, v33, v37, v40, v41, v44, v52, v55, v56, v63, v64, v66, v75,
        v79, v80, v87, v88, v89, v98, v101, v102, v108, v109, v110, v119, v124, v131, v136, v143, v150,
        v157, v162, v164, v171, v177, v178, v179, v181, v182, v183, v184, v189, v194, v197, v203, v208,
        v217, v220, v227, v234, v236, v242, v248;
    struct s_1444abc70_59 *v8;
    uint8_t v9, v10, v13, v17, v21, v27, v35, v36, v39, v45, v49, v54, v58, v59, v61, v67, v71, v77, v82,
        v83, v85, v90, v94, v100, v104, v105, v107, v111, v115, v121, v126, v130, v132, v135, v138, v142,
        v144, v147, v152, v156, v159, v161, v167, v170, v173, v175, v196, v199, v205, v207, v219, v222,
        v229, v231, v241, v244, v246, v250;
    struct s_1444abc70_60 *v12;
    struct s_1444abc70_61 *v19;
    bool v20, v48, v70, v93, v114, v128, v140, v154, v168, v239;
    struct s_1444abc70_62 *v22;
    struct s_1444abc70_63 *v24;
    struct s_1444abc70_64 *v26;
    struct s_1444abc70_35 *v34;
    struct s_1444abc70_36 *v38;
    struct s_1444abc70_37 *v47;
    struct s_1444abc70_38 *v50;
    struct s_1444abc70_39 *v51;
    struct s_1444abc70_40 *v53;
    struct s_1444abc70_41 *v57;
    struct s_1444abc70_42 *v60;
    struct s_1444abc70_43 *v69;
    struct s_1444abc70_44 *v72;
    struct s_1444abc70_45 *v73;
    struct s_1444abc70_46 *v76;
    struct s_1444abc70_47 *v81;
    struct s_1444abc70_48 *v84;
    struct s_1444abc70_49 *v92;
    struct s_1444abc70_50 *v95;
    struct s_1444abc70_51 *v96;
    struct s_1444abc70_52 *v99;
    struct s_1444abc70_53 *v103;
    struct s_1444abc70_54 *v106;
    struct s_1444abc70_55 *v113;
    struct s_1444abc70_56 *v116;
    struct s_1444abc70_57 *v118;
    struct s_1444abc70_58 *v120;
    struct s_1444abc70_65 *v127, *v129;
    struct s_1444abc70_66 *v133, *v134;
    struct s_1444abc70_67 *v139, *v141;
    struct s_1444abc70_68 *v145, *v146;
    struct s_1444abc70_69 *v153, *v155;
    struct s_1444abc70_70 *v158, *v160;
    struct s_1444abc70_71 *v166, *v169;
    struct s_1444abc70_72 *v172, *v174;
    struct s_1444abc70_73 *v195;
    struct s_1444abc70_74 *v198;
    struct s_1444abc70_75 *v204;
    struct s_1444abc70_76 *v206;
    struct s_1444abc70_77 *v218;
    struct s_1444abc70_78 *v221;
    struct s_1444abc70_79 *v228;
    struct s_1444abc70_80 *v230;
    struct s_1444abc70_32 *v238, *v240;
    struct s_1444abc70_33 *v243;
    struct s_1444abc70_34 *v249;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_60 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_58 = (uint64_t)a2;
                local_50 = a3;
                v3 = ((char *)(v2)) - 4;
                v4 = ((char *)(a1)) + ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = (void *)a4->f0x18_64;
                    v8 = ((struct s_1444abc70_59 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3))));
                    v9 = v6 >> 16;
                    if ((uint8_t)(v6 >> 16) != 0) {
                        v10 = v9;
                        do {
                            v8 = (struct s_1444abc70_59 *)v8->f0x10_64;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                    }
                    v11 = *(uint32_u *)a1;
                    v12 = ((struct s_1444abc70_60 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v11 << 3))));
                    if ((uint8_t)(v11 >> 16) != 0) {
                        v13 = v11 >> 16;
                        do {
                            v12 = (struct s_1444abc70_60 *)v12->f0x10_64;
                            v13 = v13 - 1;
                        } while (v13 != 0);
                    }
                    if (v8->f0x8_16 >= v12->f0x8_16) {
                        v14 = v6;
                    } else {
                        *(uint32_u *)v4 = v11;
                        *(uint32_u *)a1 = v6;
                        v15 = *(uint32_u *)v4;
                        v7 = (void *)a4->f0x18_64;
                        v14 = v15;
                        v9 = v15 >> 16;
                    }
                    v16 = *(uint32_u *)v3;
                    v17 = v16 >> 16;
                    v18 = (uint64_t)(uint16_t)v16 << 3;
                    v19 = ((struct s_1444abc70_61 *)(*(ptr_u *)(((char *)(v7)) + v18)));
                    v20 = (uint8_t)(v16 >> 16) == 0;
                    if (!v20) {
                        v21 = v17;
                        do {
                            v19 = (struct s_1444abc70_61 *)v19->f0x10_64;
                            v21 = v21 - 1;
                        } while (v21 != 0);
                    }
                    v22 = ((struct s_1444abc70_62 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v14 << 3))));
                    while (v9 != 0) {
                        v22 = (struct s_1444abc70_62 *)v22->f0x10_64;
                        v9 = v9 - 1;
                    }
                    if (v19->f0x8_16 < v22->f0x8_16) {
                        *(uint32_u *)v3 = v14;
                        *(uint32_u *)v4 = v16;
                        v23 = (void *)a4->f0x18_64;
                        v24 = ((struct s_1444abc70_63 *)(*(ptr_u *)(((char *)(v23)) + v18)));
                        if (!v20) {
                            do {
                                v24 = (struct s_1444abc70_63 *)v24->f0x10_64;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                        }
                        v25 = *(uint32_u *)a1;
                        v26 = ((struct s_1444abc70_64 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v25 << 3))));
                        if ((uint8_t)(v25 >> 16) != 0) {
                            v27 = v25 >> 16;
                            do {
                                v26 = (struct s_1444abc70_64 *)v26->f0x10_64;
                                v27 = v27 - 1;
                            } while (v27 != 0);
                        }
                        if (v24->f0x8_16 < v26->f0x8_16) {
                            *(uint32_u *)v4 = v25;
                            *(uint32_u *)a1 = v16;
                        }
                    }
                } else {
                    v28 = v5 + 1;
                    v29 = (void *)a4->f0x18_64;
                    v30 = v28 >> 3;
                    v31 = v30 << 2;
                    v32 = ((char *)(a1)) + v31;
                    v33 = *(uint32_u *)v32;
                    v34 = ((struct s_1444abc70_35 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v33 << 3))));
                    v35 = v33 >> 16;
                    if ((uint8_t)(v33 >> 16) != 0) {
                        v36 = v35;
                        do {
                            v34 = (struct s_1444abc70_35 *)v34->f0x10_64;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                    }
                    v37 = *(uint32_u *)a1;
                    v38 = ((struct s_1444abc70_36 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v37 << 3))));
                    if ((uint8_t)(v37 >> 16) != 0) {
                        v39 = v37 >> 16;
                        do {
                            v38 = (struct s_1444abc70_36 *)v38->f0x10_64;
                            v39 = v39 - 1;
                        } while (v39 != 0);
                    }
                    if (v34->f0x8_16 >= v38->f0x8_16) {
                        v40 = v33;
                    } else {
                        *(uint32_u *)v32 = v37;
                        *(uint32_u *)a1 = v33;
                        v41 = *(uint32_u *)v32;
                        v29 = (void *)a4->f0x18_64;
                        v40 = v41;
                        v35 = v41 >> 16;
                    }
                    v42 = v28 & 0xfffffffffffffff8;
                    v43 = ((char *)(a1)) + v42;
                    v44 = *(uint32_u *)v43;
                    v45 = v44 >> 16;
                    v46 = (uint64_t)(uint16_t)v44 << 3;
                    v47 = ((struct s_1444abc70_37 *)(*(ptr_u *)(((char *)(v29)) + v46)));
                    v48 = (uint8_t)(v44 >> 16) == 0;
                    if (!v48) {
                        v49 = v45;
                        do {
                            v47 = (struct s_1444abc70_37 *)v47->f0x10_64;
                            v49 = v49 - 1;
                        } while (v49 != 0);
                    }
                    v50 = ((struct s_1444abc70_38 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v40 << 3))));
                    while (v35 != 0) {
                        v50 = (struct s_1444abc70_38 *)v50->f0x10_64;
                        v35 = v35 - 1;
                    }
                    if (v47->f0x8_16 < v50->f0x8_16) {
                        *(uint32_u *)v43 = v40;
                        *(uint32_u *)v32 = v44;
                        v29 = (void *)a4->f0x18_64;
                        v51 = ((struct s_1444abc70_39 *)(*(ptr_u *)(((char *)(v29)) + v46)));
                        if (!v48) {
                            do {
                                v51 = (struct s_1444abc70_39 *)v51->f0x10_64;
                                v45 = v45 - 1;
                            } while (v45 != 0);
                        }
                        v52 = *(uint32_u *)a1;
                        v53 = ((struct s_1444abc70_40 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v52 << 3))));
                        if ((uint8_t)(v52 >> 16) != 0) {
                            v54 = v52 >> 16;
                            do {
                                v53 = (struct s_1444abc70_40 *)v53->f0x10_64;
                                v54 = v54 - 1;
                            } while (v54 != 0);
                        }
                        if (v51->f0x8_16 < v53->f0x8_16) {
                            *(uint32_u *)v32 = v52;
                            *(uint32_u *)a1 = v44;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v55 = *(uint32_u *)v4;
                    v56 = *(uint32_u *)(((char *)(v4)) - v31);
                    v57 = ((struct s_1444abc70_41 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v55 << 3))));
                    v58 = v55 >> 16;
                    if ((uint8_t)(v55 >> 16) != 0) {
                        v59 = v58;
                        do {
                            v57 = (struct s_1444abc70_41 *)v57->f0x10_64;
                            v59 = v59 - 1;
                        } while (v59 != 0);
                    }
                    v60 = ((struct s_1444abc70_42 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v56 << 3))));
                    if ((uint8_t)(v56 >> 16) != 0) {
                        v61 = v56 >> 16;
                        do {
                            v60 = (struct s_1444abc70_42 *)v60->f0x10_64;
                            v61 = v61 - 1;
                        } while (v61 != 0);
                    }
                    v62 = -v30;
                    if (v57->f0x8_16 >= v60->f0x8_16) {
                        v63 = v55;
                    } else {
                        *(uint32_u *)v4 = v56;
                        *(uint32_u *)(((char *)(v4)) + (v62 << 2)) = v55;
                        v64 = *(uint32_u *)v4;
                        v29 = (void *)a4->f0x18_64;
                        v63 = v64;
                        v58 = v64 >> 16;
                    }
                    v65 = ((char *)(v4)) + v31;
                    v66 = *(uint32_u *)v65;
                    v67 = v66 >> 16;
                    v68 = (uint64_t)(uint16_t)v66 << 3;
                    v69 = ((struct s_1444abc70_43 *)(*(ptr_u *)(((char *)(v29)) + v68)));
                    v70 = (uint8_t)(v66 >> 16) == 0;
                    if (!v70) {
                        v71 = v67;
                        do {
                            v69 = (struct s_1444abc70_43 *)v69->f0x10_64;
                            v71 = v71 - 1;
                        } while (v71 != 0);
                    }
                    local_48 = (uint64_t)v3;
                    v72 = ((struct s_1444abc70_44 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v63 << 3))));
                    while (v58 != 0) {
                        v72 = (struct s_1444abc70_44 *)v72->f0x10_64;
                        v58 = v58 - 1;
                    }
                    if (v69->f0x8_16 < v72->f0x8_16) {
                        *(uint32_u *)v65 = v63;
                        *(uint32_u *)v4 = v66;
                        v29 = (void *)a4->f0x18_64;
                        v73 = ((struct s_1444abc70_45 *)(*(ptr_u *)(((char *)(v29)) + v68)));
                        if (!v70) {
                            do {
                                v73 = (struct s_1444abc70_45 *)v73->f0x10_64;
                                v67 = v67 - 1;
                            } while (v67 != 0);
                        }
                        v74 = ((char *)(v4)) + (v62 << 2);
                        v75 = *(uint32_u *)v74;
                        v76 = ((struct s_1444abc70_46 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v75 << 3))));
                        if ((uint8_t)(v75 >> 16) != 0) {
                            v77 = v75 >> 16;
                            do {
                                v76 = (struct s_1444abc70_46 *)v76->f0x10_64;
                                v77 = v77 - 1;
                            } while (v77 != 0);
                        }
                        if (v73->f0x8_16 < v76->f0x8_16) {
                            *(uint32_u *)v4 = v75;
                            *(uint32_u *)v74 = v66;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v78 = ((char *)(v3)) + (v62 << 2);
                    v79 = *(uint32_u *)v78;
                    v80 = *(uint32_u *)(((char *)(v3)) - v42);
                    v81 = ((struct s_1444abc70_47 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v79 << 3))));
                    v82 = v79 >> 16;
                    if ((uint8_t)(v79 >> 16) != 0) {
                        v83 = v82;
                        do {
                            v81 = (struct s_1444abc70_47 *)v81->f0x10_64;
                            v83 = v83 - 1;
                        } while (v83 != 0);
                    }
                    v84 = ((struct s_1444abc70_48 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v80 << 3))));
                    if ((uint8_t)(v80 >> 16) != 0) {
                        v85 = v80 >> 16;
                        do {
                            v84 = (struct s_1444abc70_48 *)v84->f0x10_64;
                            v85 = v85 - 1;
                        } while (v85 != 0);
                    }
                    v86 = -(v30 << 1);
                    if (v81->f0x8_16 >= v84->f0x8_16) {
                        v87 = v79;
                    } else {
                        *(uint32_u *)v78 = v80;
                        *(uint32_u *)(((char *)(v3)) + (v86 << 2)) = v79;
                        v88 = *(uint32_u *)v78;
                        v29 = (void *)a4->f0x18_64;
                        v87 = v88;
                        v82 = v88 >> 16;
                    }
                    v89 = *(uint32_u *)v3;
                    v90 = v89 >> 16;
                    v91 = (uint64_t)(uint16_t)v89 << 3;
                    v92 = ((struct s_1444abc70_49 *)(*(ptr_u *)(((char *)(v29)) + v91)));
                    v93 = (uint8_t)(v89 >> 16) == 0;
                    if (!v93) {
                        v94 = v90;
                        do {
                            v92 = (struct s_1444abc70_49 *)v92->f0x10_64;
                            v94 = v94 - 1;
                        } while (v94 != 0);
                    }
                    v95 = ((struct s_1444abc70_50 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v87 << 3))));
                    while (v82 != 0) {
                        v95 = (struct s_1444abc70_50 *)v95->f0x10_64;
                        v82 = v82 - 1;
                    }
                    if (v92->f0x8_16 < v95->f0x8_16) {
                        *(uint32_u *)v3 = v87;
                        *(uint32_u *)v78 = v89;
                        v29 = (void *)a4->f0x18_64;
                        v96 = ((struct s_1444abc70_51 *)(*(ptr_u *)(((char *)(v29)) + v91)));
                        if (!v93) {
                            do {
                                v96 = (struct s_1444abc70_51 *)v96->f0x10_64;
                                v90 = v90 - 1;
                            } while (v90 != 0);
                        }
                        v97 = ((char *)(v3)) + (v86 << 2);
                        v98 = *(uint32_u *)v97;
                        v99 = ((struct s_1444abc70_52 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v98 << 3))));
                        if ((uint8_t)(v98 >> 16) != 0) {
                            v100 = v98 >> 16;
                            do {
                                v99 = (struct s_1444abc70_52 *)v99->f0x10_64;
                                v100 = v100 - 1;
                            } while (v100 != 0);
                        }
                        if (v96->f0x8_16 < v99->f0x8_16) {
                            *(uint32_u *)v78 = v98;
                            *(uint32_u *)v97 = v89;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v101 = *(uint32_u *)v4;
                    v102 = *(uint32_u *)v32;
                    v103 = ((struct s_1444abc70_53 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v101 << 3))));
                    v104 = v101 >> 16;
                    if ((uint8_t)(v101 >> 16) != 0) {
                        v105 = v104;
                        do {
                            v103 = (struct s_1444abc70_53 *)v103->f0x10_64;
                            v105 = v105 - 1;
                        } while (v105 != 0);
                    }
                    v106 = ((struct s_1444abc70_54 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v102 << 3))));
                    if ((uint8_t)(v102 >> 16) != 0) {
                        v107 = v102 >> 16;
                        do {
                            v106 = (struct s_1444abc70_54 *)v106->f0x10_64;
                            v107 = v107 - 1;
                        } while (v107 != 0);
                    }
                    if (v103->f0x8_16 >= v106->f0x8_16) {
                        v108 = v101;
                    } else {
                        *(uint32_u *)v4 = v102;
                        *(uint32_u *)v32 = v101;
                        v109 = *(uint32_u *)v4;
                        v29 = (void *)a4->f0x18_64;
                        v108 = v109;
                        v104 = v109 >> 16;
                    }
                    v110 = *(uint32_u *)v78;
                    v111 = v110 >> 16;
                    v112 = (uint64_t)(uint16_t)v110 << 3;
                    v113 = ((struct s_1444abc70_55 *)(*(ptr_u *)(((char *)(v29)) + v112)));
                    v114 = (uint8_t)(v110 >> 16) == 0;
                    if (!v114) {
                        v115 = v111;
                        do {
                            v113 = (struct s_1444abc70_55 *)v113->f0x10_64;
                            v115 = v115 - 1;
                        } while (v115 != 0);
                    }
                    v116 = ((struct s_1444abc70_56 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v108 << 3))));
                    while (v104 != 0) {
                        v116 = (struct s_1444abc70_56 *)v116->f0x10_64;
                        v104 = v104 - 1;
                    }
                    if (v113->f0x8_16 < v116->f0x8_16) {
                        *(uint32_u *)v78 = v108;
                        *(uint32_u *)v4 = v110;
                        v117 = (void *)a4->f0x18_64;
                        v118 = ((struct s_1444abc70_57 *)(*(ptr_u *)(((char *)(v117)) + v112)));
                        if (!v114) {
                            do {
                                v118 = (struct s_1444abc70_57 *)v118->f0x10_64;
                                v111 = v111 - 1;
                            } while (v111 != 0);
                        }
                        v119 = *(uint32_u *)v32;
                        v120 = ((struct s_1444abc70_58 *)(*(ptr_u *)(((char *)(v117)) + ((uint64_t)(uint16_t)v119 << 3))));
                        if ((uint8_t)(v119 >> 16) != 0) {
                            v121 = v119 >> 16;
                            do {
                                v120 = (struct s_1444abc70_58 *)v120->f0x10_64;
                                v121 = v121 - 1;
                            } while (v121 != 0);
                        }
                        if (v118->f0x8_16 < v120->f0x8_16) {
                            *(uint32_u *)v4 = v119;
                            *(uint32_u *)v32 = v110;
                        }
                    }
                }
                v122 = v4;
                while ((uint64_t)v122 > (uint64_t)a1) {
                    v123 = ((char *)(v122)) - 4;
                    v124 = *(uint32_u *)v123;
                    v125 = (void *)a4->f0x18_64;
                    v126 = v124 >> 16;
                    v127 = ((struct s_1444abc70_65 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v124 << 3))));
                    v128 = (uint8_t)(v124 >> 16) == 0;
                    if (v128) {
                        v129 = v127;
                    } else {
                        v129 = v127;
                        v130 = v126;
                        do {
                            v129 = (struct s_1444abc70_65 *)v129->f0x10_64;
                            v130 = v130 - 1;
                        } while (v130 != 0);
                    }
                    v131 = *(uint32_u *)v122;
                    v132 = v131 >> 16;
                    v133 = ((struct s_1444abc70_66 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v131 << 3))));
                    if ((uint8_t)(v131 >> 16) == 0) {
                        if (v129->f0x8_16 < v133->f0x8_16) break;
                    } else {
                        v134 = v133;
                        v135 = v132;
                        do {
                            v134 = (struct s_1444abc70_66 *)v134->f0x10_64;
                            v135 = v135 - 1;
                        } while (v135 != 0);
                        if (v129->f0x8_16 < v134->f0x8_16) break;
                        do {
                            v133 = (struct s_1444abc70_66 *)v133->f0x10_64;
                            v132 = v132 - 1;
                        } while (v132 != 0);
                    }
                    if (!v128) {
                        do {
                            v127 = (struct s_1444abc70_65 *)v127->f0x10_64;
                            v126 = v126 - 1;
                        } while (v126 != 0);
                    }
                    if (v133->f0x8_16 < v127->f0x8_16) break;
                    v122 = v123;
                }
                do {
                    v4 = ((char *)(v4)) + 4;
                    if ((uint64_t)v4 >= (uint64_t)v2) break;
                    v136 = *(uint32_u *)v4;
                    v137 = (void *)a4->f0x18_64;
                    v138 = v136 >> 16;
                    v139 = ((struct s_1444abc70_67 *)(*(ptr_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v136 << 3))));
                    v140 = (uint8_t)(v136 >> 16) == 0;
                    if (v140) {
                        v141 = v139;
                    } else {
                        v141 = v139;
                        v142 = v138;
                        do {
                            v141 = (struct s_1444abc70_67 *)v141->f0x10_64;
                            v142 = v142 - 1;
                        } while (v142 != 0);
                    }
                    v143 = *(uint32_u *)v122;
                    v144 = v143 >> 16;
                    v145 = ((struct s_1444abc70_68 *)(*(ptr_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v143 << 3))));
                    if ((uint8_t)(v143 >> 16) == 0) {
                        if (v141->f0x8_16 < v145->f0x8_16) break;
                    } else {
                        v146 = v145;
                        v147 = v144;
                        do {
                            v146 = (struct s_1444abc70_68 *)v146->f0x10_64;
                            v147 = v147 - 1;
                        } while (v147 != 0);
                        if (v141->f0x8_16 < v146->f0x8_16) break;
                        do {
                            v145 = (struct s_1444abc70_68 *)v145->f0x10_64;
                            v144 = v144 - 1;
                        } while (v144 != 0);
                    }
                    if (!v140) {
                        do {
                            v139 = (struct s_1444abc70_67 *)v139->f0x10_64;
                            v138 = v138 - 1;
                        } while (v138 != 0);
                    }
                } while (v145->f0x8_16 >= v139->f0x8_16);
                v148 = v4;
                v149 = v122;
                for (;;) {
                    if ((uint64_t)v4 < (uint64_t)v2) {
                        v150 = *(uint32_u *)v122;
                        v151 = (void *)a4->f0x18_64;
                        v152 = v150 >> 16;
                        v153 = ((struct s_1444abc70_69 *)(*(ptr_u *)(((char *)(v151)) + ((uint64_t)(uint16_t)v150 << 3))));
                        v154 = (uint8_t)(v150 >> 16) == 0;
                        if (v154) {
                            v155 = v153;
                        } else {
                            v155 = v153;
                            v156 = v152;
                            do {
                                v155 = (struct s_1444abc70_69 *)v155->f0x10_64;
                                v156 = v156 - 1;
                            } while (v156 != 0);
                        }
                        v157 = *(uint32_u *)v4;
                        v158 = ((struct s_1444abc70_70 *)(*(ptr_u *)(((char *)(v151)) + ((uint64_t)(uint16_t)v157 << 3))));
                        v159 = v157 >> 16;
                        if ((uint8_t)(v157 >> 16) == 0) {
                            if (v155->f0x8_16 < v158->f0x8_16) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                        } else {
                            v160 = v158;
                            v161 = v159;
                            do {
                                v160 = (struct s_1444abc70_70 *)v160->f0x10_64;
                                v161 = v161 - 1;
                            } while (v161 != 0);
                            if (v155->f0x8_16 < v160->f0x8_16) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            do {
                                v158 = (struct s_1444abc70_70 *)v158->f0x10_64;
                                v159 = v159 - 1;
                            } while (v159 != 0);
                        }
                        if (!v154) {
                            do {
                                v153 = (struct s_1444abc70_69 *)v153->f0x10_64;
                                v152 = v152 - 1;
                            } while (v152 != 0);
                        }
                        if (v158->f0x8_16 >= v153->f0x8_16) {
                            if (v148 == v4) {
                                v148 = ((char *)(v148)) + 4;
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            v162 = *(uint32_u *)v148;
                            *(uint32_u *)v148 = v157;
                            *(uint32_u *)v4 = v162;
                            v148 = ((char *)(v148)) + 4;
                            v4 = ((char *)(v4)) + 4;
                            continue;
                        }
                    }
                    if ((uint64_t)v149 <= (uint64_t)a1) {
                        v163 = v149;
                    } else {
                        do {
                            v163 = ((char *)(v149)) - 4;
                            v164 = *(uint32_u *)v163;
                            v165 = (void *)a4->f0x18_64;
                            v166 = ((struct s_1444abc70_71 *)(*(ptr_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v164 << 3))));
                            v167 = v164 >> 16;
                            v168 = (uint8_t)(v164 >> 16) == 0;
                            if (v168) {
                                v169 = v166;
                            } else {
                                v169 = v166;
                                v170 = v167;
                                do {
                                    v169 = (struct s_1444abc70_71 *)v169->f0x10_64;
                                    v170 = v170 - 1;
                                } while (v170 != 0);
                            }
                            v171 = *(uint32_u *)v122;
                            v172 = ((struct s_1444abc70_72 *)(*(ptr_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v171 << 3))));
                            v173 = v171 >> 16;
                            if ((uint8_t)(v171 >> 16) == 0) {
                                if (v169->f0x8_16 >= v172->f0x8_16) goto L_b179;
                            } else {
                                v174 = v172;
                                v175 = v173;
                                do {
                                    v174 = (struct s_1444abc70_72 *)v174->f0x10_64;
                                    v175 = v175 - 1;
                                } while (v175 != 0);
                                if (v169->f0x8_16 >= v174->f0x8_16) {
                                    do {
                                        v172 = (struct s_1444abc70_72 *)v172->f0x10_64;
                                        v173 = v173 - 1;
                                    } while (v173 != 0);
                                    goto L_b179;
                                }
                            }
                            goto continue_b184;
                        L_b179:
                            if (!v168) {
                                do {
                                    v166 = (struct s_1444abc70_71 *)v166->f0x10_64;
                                    v167 = v167 - 1;
                                } while (v167 != 0);
                            }
                            if (v172->f0x8_16 < v166->f0x8_16) {
                                v163 = v149;
                                goto L_b188;
                            }
                            v176 = ((char *)(v122)) - 4;
                            if (v122 == v149) {
                                v122 = v176;
                            } else {
                                v177 = *(uint32_u *)v176;
                                *(uint32_u *)v176 = v164;
                                *(uint32_u *)v163 = v177;
                                v122 = v176;
                            }
                        continue_b184:
                            v149 = v163;
                        } while ((uint64_t)v149 > (uint64_t)a1);
                    }
                L_b188:
                    if (v4 == v2 && v163 == a1) break;
                    if (v163 == a1) {
                        v178 = *(uint32_u *)v122;
                        if (v148 == v4) {
                            v179 = v178;
                        } else {
                            *(uint32_u *)v122 = *(uint32_u *)v148;
                            *(uint32_u *)v148 = v178;
                            v179 = *(uint32_u *)v122;
                        }
                        *(uint32_u *)v122 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = v179;
                        v4 = ((char *)(v4)) + 4;
                        v122 = ((char *)(v122)) + 4;
                        v148 = ((char *)(v148)) + 4;
                        v149 = a1;
                    } else {
                        v149 = ((char *)(v163)) - 4;
                        if (v4 == v2) {
                            v180 = ((char *)(v122)) - 4;
                            v181 = *(uint32_u *)v180;
                            if (v163 == v122) {
                                v182 = v181;
                            } else {
                                v183 = *(uint32_u *)v149;
                                *(uint32_u *)v149 = v181;
                                *(uint32_u *)v180 = v183;
                                v182 = v183;
                            }
                            v148 = ((char *)(v148)) - 4;
                            *(uint32_u *)v180 = *(uint32_u *)v148;
                            *(uint32_u *)v148 = v182;
                            v122 = v180;
                        } else {
                            v184 = *(uint32_u *)v4;
                            *(uint32_u *)v4 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v184;
                            v4 = ((char *)(v4)) + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v122 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v148)) {
                    sub_1444abc70(v148, v2, a3, a4);
                    local_60 = (uint64_t)v122;
                    a2 = v122;
                    v2 = v122;
                } else {
                    sub_1444abc70(a1, v122, a3, a4);
                    a2 = v2;
                    a1 = v148;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v185 = (v1 >> 2) - 1;
        v186 = v185 >> 1;
        v187 = v1 >> 3;
        for (;;) {
            v188 = v187 - 1;
            v189 = *(uint32_u *)(((char *)(a1)) + (v187 << 2) - 4);
            if (v187 > v186) {
                v190 = v188;
            } else {
                v191 = v188;
                do {
                    v192 = (void *)a4->f0x18_64;
                    v193 = ((char *)(a1)) + (v191 << 3);
                    v194 = *(uint32_u *)(((char *)(v193)) + 8);
                    v195 = ((struct s_1444abc70_73 *)(*(ptr_u *)(((char *)(v192)) + ((uint64_t)(uint16_t)v194 << 3))));
                    if ((uint8_t)(v194 >> 16) != 0) {
                        v196 = v194 >> 16;
                        do {
                            v195 = (struct s_1444abc70_73 *)v195->f0x10_64;
                            v196 = v196 - 1;
                        } while (v196 != 0);
                    }
                    v197 = *(uint32_u *)(((char *)(v193)) + 4);
                    v198 = ((struct s_1444abc70_74 *)(*(ptr_u *)(((char *)(v192)) + ((uint64_t)(uint16_t)v197 << 3))));
                    if ((uint8_t)(v197 >> 16) != 0) {
                        v199 = v197 >> 16;
                        do {
                            v198 = (struct s_1444abc70_74 *)v198->f0x10_64;
                            v199 = v199 - 1;
                        } while (v199 != 0);
                    }
                    v200 = v191 << 1;
                    v190 = v195->f0x8_16 >= v198->f0x8_16 ? v200 + 2 : v200 + 1;
                    *(uint32_u *)(((char *)(a1)) + (v191 << 2)) = *(uint32_u *)(((char *)(a1)) + (v190 << 2));
                    v191 = v190;
                } while (v191 < v186);
            }
            if (((uint8_t)v1 & 4) == 0 && v190 == v186) {
                *(uint32_u *)(((char *)(a1)) + (v186 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v190 = v185;
            }
            if (v190 >= v187) {
                for (;;) {
                    v201 = (void *)a4->f0x18_64;
                    v202 = (v190 - 1) >> 1;
                    v203 = *(uint32_u *)(((char *)(a1)) + (v202 << 2));
                    v204 = ((struct s_1444abc70_75 *)(*(ptr_u *)(((char *)(v201)) + ((uint64_t)(uint16_t)v203 << 3))));
                    if ((uint8_t)(v203 >> 16) != 0) {
                        v205 = v203 >> 16;
                        do {
                            v204 = (struct s_1444abc70_75 *)v204->f0x10_64;
                            v205 = v205 - 1;
                        } while (v205 != 0);
                    }
                    v206 = ((struct s_1444abc70_76 *)(*(ptr_u *)(((char *)(v201)) + ((uint64_t)(uint16_t)v189 << 3))));
                    if ((uint8_t)(v189 >> 16) != 0) {
                        v207 = v189 >> 16;
                        do {
                            v206 = (struct s_1444abc70_76 *)v206->f0x10_64;
                            v207 = v207 - 1;
                        } while (v207 != 0);
                    }
                    if (v204->f0x8_16 >= v206->f0x8_16) break;
                    *(uint32_u *)(((char *)(a1)) + (v190 << 2)) = v203;
                    if (v202 < v187) {
                        v190 = v202;
                        break;
                    }
                    v190 = v202;
                }
            }
            *(uint32_u *)(((char *)(a1)) + (v190 << 2)) = v189;
            if (v187 > 1) {
                v187 = v188;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 4;
            v208 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v209 = (uint64_t)a2 - (uint64_t)a1;
            v210 = v209 >> 2;
            v211 = v210 - 1;
            v212 = v211 >> 1;
            if (v212 < 1) {
                v213 = 0;
            } else {
                v214 = 0;
                do {
                    v215 = (void *)a4->f0x18_64;
                    v216 = ((char *)(a1)) + (v214 << 3);
                    v217 = *(uint32_u *)(((char *)(v216)) + 8);
                    v218 = ((struct s_1444abc70_77 *)(*(ptr_u *)(((char *)(v215)) + ((uint64_t)(uint16_t)v217 << 3))));
                    if ((uint8_t)(v217 >> 16) != 0) {
                        v219 = v217 >> 16;
                        do {
                            v218 = (struct s_1444abc70_77 *)v218->f0x10_64;
                            v219 = v219 - 1;
                        } while (v219 != 0);
                    }
                    v220 = *(uint32_u *)(((char *)(v216)) + 4);
                    v221 = ((struct s_1444abc70_78 *)(*(ptr_u *)(((char *)(v215)) + ((uint64_t)(uint16_t)v220 << 3))));
                    if ((uint8_t)(v220 >> 16) != 0) {
                        v222 = v220 >> 16;
                        do {
                            v221 = (struct s_1444abc70_78 *)v221->f0x10_64;
                            v222 = v222 - 1;
                        } while (v222 != 0);
                    }
                    v223 = v214 << 1;
                    v213 = v218->f0x8_16 >= v221->f0x8_16 ? v223 + 2 : v223 + 1;
                    *(uint32_u *)(((char *)(a1)) + (v214 << 2)) = *(uint32_u *)(((char *)(a1)) + (v213 << 2));
                    v214 = v213;
                } while (v214 < v212);
            }
            if (((uint8_t)v209 & 4) == 0 && v213 == v212) {
                *(uint32_u *)(((char *)(a1)) + (v212 << 2)) = *(uint32_u *)(((char *)(a1)) + (v210 << 2) - 4);
                v213 = v211;
            }
            if (v213 < 1) {
                v224 = v213;
            } else {
                do {
                    v225 = v213 - 1;
                    v226 = (void *)a4->f0x18_64;
                    v224 = v225 >> 1;
                    v227 = *(uint32_u *)(((char *)(a1)) + (v224 << 2));
                    v228 = ((struct s_1444abc70_79 *)(*(ptr_u *)(((char *)(v226)) + ((uint64_t)(uint16_t)v227 << 3))));
                    if ((uint8_t)(v227 >> 16) != 0) {
                        v229 = v227 >> 16;
                        do {
                            v228 = (struct s_1444abc70_79 *)v228->f0x10_64;
                            v229 = v229 - 1;
                        } while (v229 != 0);
                    }
                    v230 = ((struct s_1444abc70_80 *)(*(ptr_u *)(((char *)(v226)) + ((uint64_t)(uint16_t)v208 << 3))));
                    if ((uint8_t)(v208 >> 16) != 0) {
                        v231 = v208 >> 16;
                        do {
                            v230 = (struct s_1444abc70_80 *)v230->f0x10_64;
                            v231 = v231 - 1;
                        } while (v231 != 0);
                    }
                    if (v228->f0x8_16 >= v230->f0x8_16) {
                        v224 = v213;
                        goto continue_b251;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v213 << 2)) = v227;
                    v213 = v224;
                } while (v225 > 1);
            }
        continue_b251:
            *(uint32_u *)(((char *)(a1)) + (v224 << 2)) = v208;
            if (v209 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v232 = ((char *)(a1)) + 4;
    if (v232 == a2) {
        return;
    }
    v233 = a1;
    do {
        v234 = *(uint32_u *)(((char *)(v233)) + 4);
        v235 = (void *)a4->f0x18_64;
        v236 = v234 >> 16;
        v237 = (uint64_t)(uint16_t)v234 << 3;
        v238 = ((struct s_1444abc70_32 *)(*(ptr_u *)(((char *)(v235)) + v237)));
        v239 = (uint8_t)(v234 >> 16) == 0;
        if (v239) {
            v240 = v238;
        } else {
            v240 = v238;
            v241 = v236;
            do {
                v240 = (struct s_1444abc70_32 *)v240->f0x10_64;
                v241 = v241 - 1;
            } while (v241 != 0);
        }
        v242 = *(uint32_u *)a1;
        v243 = ((struct s_1444abc70_33 *)(*(ptr_u *)(((char *)(v235)) + ((uint64_t)(uint16_t)v242 << 3))));
        if ((uint8_t)(v242 >> 16) != 0) {
            v244 = v242 >> 16;
            do {
                v243 = (struct s_1444abc70_33 *)v243->f0x10_64;
                v244 = v244 - 1;
            } while (v244 != 0);
        }
        if (v240->f0x8_16 >= v243->f0x8_16) {
            v245 = v232;
            for (;;) {
                if (!v239) {
                    v246 = v236;
                    do {
                        v238 = (struct s_1444abc70_32 *)v238->f0x10_64;
                        v246 = v246 - 1;
                    } while (v246 != 0);
                }
                v247 = ((char *)(v245)) - 4;
                v248 = *(uint32_u *)v247;
                v249 = ((struct s_1444abc70_34 *)(*(ptr_u *)(((char *)(v235)) + ((uint64_t)(uint16_t)v248 << 3))));
                if ((uint8_t)(v248 >> 16) != 0) {
                    v250 = v248 >> 16;
                    do {
                        v249 = (struct s_1444abc70_34 *)v249->f0x10_64;
                        v250 = v250 - 1;
                    } while (v250 != 0);
                }
                if (v238->f0x8_16 >= v249->f0x8_16) break;
                *(uint32_u *)v245 = v248;
                v235 = (void *)a4->f0x18_64;
                v238 = ((struct s_1444abc70_32 *)(*(ptr_u *)(((char *)(v235)) + v237)));
                v245 = v247;
            }
        } else {
            sub_140301860(a1, v232, ((char *)(v233)) + 8);
            v245 = a1;
        }
        v251 = ((char *)(v232)) + 4;
        *(uint32_u *)v245 = v234;
        v233 = v232;
        v232 = v251;
    } while (v232 != a2);
    return;
}

void class_146623290::sub_1444ac990(void *a2, uint64_t a3)
{
    uint16_t local_2;

    local_2 = *(uint16_u *)(((char *)(a2)) + this->f0x8_16);
    sub_1444accb0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_2);
    return;
}

void class_146623290::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint16_t v1;
    struct s_1444ac9c0_32 *v2;
    uint64_t v3, v5, v7;
    uint32_t v4, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v6, *v12;
    uint128_t v9, v13;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = *(uint16_u *)a2;
    *(uint16_u *)local_28 = 0;
    v2 = (struct s_1444ac9c0_32 *)this->f0x38_64;
    if ((uint8_t)sub_1444ad860(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), v1, ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_28))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + ((uint32_t)*(uint16_u *)local_28 << 4));
    local_30 = v3;
    if (a4->f0x4_32 != 0) {
        v4 = a4->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v6 = (void *)a4->f0x8_64;
        v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = ((char *)(v6)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v3) {
                        if ((v16 | (v11 << 4)) != -1) goto break_b13;
                        return;
                    }
                    v17 = (v15 - 1) & v15;
                    if (v17 == 0) break;
                    v15 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                return;
            }
            v10 = v11 + 1;
        }
    }
break_b13:
    sub_141f903c0(((struct s_14174afa0_0 *)(a5)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
    if (*(uint8_t *)&local_28[16] == 1) {
        v18 = *(uint32_u *)&local_28[12];
        *(uint64_u *)((uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v18 & 0xf) << 3) + 16) = v3;
    }
    return;
}

void class_146623290::vf2(uint64_t a2)
{
    sub_1444ad3a0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2); return;
}

void class_146623290::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_1444acb30_32 *v1;
    uint16_t local_2c;
    uint16_t local_2a;

    local_2c = 0;
    v1 = (struct s_1444acb30_32 *)this->f0x30_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_2c))) != 0) {
        local_2a = *(uint16_u *)(this->f0x28_64 + ((uint32_t)local_2c << 4) + 8);
        VCALL(a4, 9)(a4, &local_2a, a3, this->f0x8_16, a2);
        sub_1444ad3a0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
    }
    return;
}

struct class_146623290 *class_146623290::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_146623290_vtbl *)((void *)&g_146623290));
    v1 = (struct s_14448fc20_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14448fc20(v1);
        sub_144d9c130(((uint64_t)(v1)));
        this->f0x30_64 = 0;
    }
    v2 = (struct s_14448fc20_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14448fc20(v2);
        sub_144d9c130(((uint64_t)(v2)));
        this->f0x38_64 = 0;
    }
    if (this->f0x48_8 == 0) {
        v3 = (void *)this->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, 1);
            this->f0x40_64 = 0;
        }
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1444accb0(struct s_1444accb0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1444accb0_32 *v1;
    uint32_t v2, v4, v7, v8, v11, v12;
    uint16_t v3, v14, v15;
    uint64_t v5, v9;
    void *v6, *v10, *v13, *v16;
    uint8_t local_2a[2];

    v1 = (struct s_1444accb0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_2a))) != 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = *(uint16_u *)a3;
        v4 = a1->f0x14_32;
        if (v4 != a1->f0x10_32) {
            v5 = v4;
            v6 = (void *)a1->f0x18_64;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
            v8 = a1->f0x14_32;
            if (v8 != 0) {
                memcpy(v6, ((void *)(a1->f0x18_64)), (uint64_t)v8 << 4);
            }
            v9 = a1->f0x18_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x18_64 = (uint64_t)v6;
            a1->f0x10_32 = v7;
            v5 = a1->f0x14_32;
        }
        a1->f0x14_32 = v5 + 1;
        v10 = ((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 4);
        *(uint64_u *)v10 = a2;
        *(uint16_u *)(((char *)(v10)) + 8) = v3;
        v11 = a1->f0x14_32 - 1;
    } else {
        v12 = v2 - 1;
        v13 = (void *)a1->f0x18_64;
        v14 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v12 << 1));
        a1->f0x4_32 = v12;
        v15 = *(uint16_u *)a3;
        v16 = ((char *)(v13)) + ((uint32_t)v14 << 4);
        *(uint64_u *)v16 = a2;
        *(uint16_u *)(((char *)(v16)) + 8) = v15;
        v11 = v14;
    }
    if ((uint8_t)sub_1444acdd0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v11) != 0) {
        sub_144490280(((struct s_14448fdc0_32 *)(a1->f0x20_64)), v11); return;
    }
    return;
}

int8_t sub_1444acdd0(struct s_1444acdd0_0 *a1, uint16_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_1444acdd0_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_1444acdd0_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_1444acdd0_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_1444ad010(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_1444acdd0_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            rbp = (uint32_t)v1;
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
            v1 = rbp;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
                v1 = (uint32_t)v1;
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), a2);
                    v1 = (uint32_t)v1;
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        a1->f0x0_16 = v6 | (v7->f0x20_32 << 8);
        a1->f0x8_8 = a1->f0x8_8 + 1;
    } else {
        local_34 = 0xffff0000;
        v14 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        if ((uint8_t)sub_1444ad040(a1, ((struct s_144490b40_1 *)(v14)), a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_1444acdd0_32 *)a1->f0x18_64;
        v16 = *(uint16_u *)local_38;
        v17 = v15->f0xe_16;
        if (v17 != 0xffff) {
            v18 = v17;
        } else {
            sub_1444904e0(v15);
            v18 = v15->f0xe_16;
        }
        v19 = (r14 & 0xffffffffffff0000) | 0xffff;
        v20 = ((struct s_144490040_33 *)(*(ptr_u *)(v15->f0x10_64 + ((uint64_t)v18 << 3))));
        v21 = (void *)v20->f0x10_64;
        if (v21 != NULL) {
            v22 = v20->f0x8_64;
            v23 = *(uint16_u *)v21;
            v24 = (uint64_t)v21 - v22;
            if (v23 == 0xffff) {
                v20->f0x10_64 = 0;
                v25 = (void *)v20->f0x18_64;
                VCALL(v25, 0)(v25, v20->f0x20_16);
            } else {
                v20->f0x10_64 = v22 + ((uint64_t)v23 << 1);
            }
            if ((uint16_t)(v24 >> 1) != 0xffff) {
                v20->f0x24_16 = v20->f0x24_16 + 1;
                v26 = (void *)v20->f0x0_64;
                if (v26 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v26)) + (uint64_t)(uint16_t)(v24 >> 1) * 20)), v16);
                }
                v19 = (uint32_t)(v24 >> 1);
            }
        }
        v27 = (v20->f0x20_32 << 8) | v19;
        v28 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v27 >> 8) << 3)) + (uint64_t)(uint8_t)v19 * 20;
        *(uint16_u *)(v28 + 2) = a1->f0x0_16;
        *(uint16_u *)(v28 + 4) = *(uint16_u *)&local_38[2];
        a1->f0x0_16 = v27;
        a1->f0x8_8 = a1->f0x8_8 + 1;
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

int8_t sub_1444ad010(struct s_1444ad010_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_1444ad240(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_1444ad040(struct s_1444ad040_0 *a1, struct s_1444ad040_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    uint8_t v2;
    void *v3;
    uint16_t v4, v6;
    struct s_144490c60_1 *v7;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_1444ad160(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (v2 != 0) {
            v3 = *(ptr_u *)(a1->f0x10_64 + 8);
            v4 = *(uint16_u *)(((char *)(v3)) + ((uint32_t)a3 << 4) + 8);
            v5 = 0;
            do {
                if (v4 >= *(uint16_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 12) << 4) + 8)) {
                    if ((uint32_t)((uint64_t)v2 - 1) != v5) goto continue_1444ad08d;
                    v5 = v2;
                }
                v6 = *(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 2);
                local_28 = 0xffff0000;
                if (v6 == 0xffff) goto L_1444ad0f8;
                v7 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v6 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v6 >> 8) << 3)));
                goto L_b12;
            continue_1444ad08d:
                v5 = v5 + 1;
            } while (v2 != v5);
        }
        local_28 = 0xffff0000;
    L_1444ad0f8:
        v7 = NULL;
    L_b12:
        if ((uint8_t)sub_1444ad040(a1, v7, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v7, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_1444ad160(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1444ad160(struct s_1444ad160_0 *a1, struct s_1444ad160_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_1444ad160_32 *v1;
    uint8_t v2, v3, v4;
    void *v5, *v8, *v9, *v13;
    uint16_t v6, v7, v10, v12;
    uint64_t v11;
    uint128_t v14;

    v1 = (struct s_1444ad160_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (v2 == 0) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if (*(uint16_u *)(((char *)(v5)) + ((uint32_t)a3 << 4) + 8) >= *(uint16_u *)(((char *)(v5)) + ((uint32_t)v6 << 4) + 8)) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        v7 = a2->f0xa_16;
        a2->f0xa_16 = a4;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    do {
        v8 = ((char *)((void *)a2)) + ((uint64_t)v4 << 1);
        v9 = ((char *)(v8)) + 12;
        v10 = *(uint16_u *)v9;
        v11 = (uint64_t)a2 + ((uint64_t)((uint32_t)v4 - 1) << 1) + 12;
        v12 = *(uint16_u *)v11;
        if (*(uint16_u *)(((char *)(v5)) + ((uint32_t)v10 << 4) + 8) >= *(uint16_u *)(((char *)(v5)) + ((uint32_t)v12 << 4) + 8)) {
            return v2 == 4;
        }
        *(uint16_u *)v9 = v12;
        *(uint16_u *)v11 = v10;
        v13 = ((char *)(v8)) + 2;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v_shuffle16x8(v14, v14, 1, 0, 2, 3, 4, 5, 6, 7);
        v4 = v4 - 1;
    } while (v4 != 0);
    return v2 == 4;
}

int8_t sub_1444ad240(uint64_t a1, struct s_1444ad240_1 *a2, uint16_t a3, struct s_1444ad240_3 *a4, uint64_t a5)
{
    uint64_t r15;
    void *v1, *v2, *v6, *v14;
    uint8_t v3, v5;
    uint64_t v4, v8, v11, v17, v18, v19;
    uint16_t v7, v9, v10, v12, v15, v16;
    bool v13;

    v1 = (void *)a5;
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if ((v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        r15 = (r15 & 0xffffffffffffff00) | v5;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        v7 = *(uint16_u *)(((char *)(v6)) + ((uint32_t)a3 << 4) + 8);
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v10 = *(uint16_u *)(((char *)(v6)) + ((uint32_t)v9 << 4) + 8);
                if (v7 < v10) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = 1;
                    goto continue_b23;
                }
                if (v7 <= v10) {
                    v12 = v9;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                v13 = (v3 & 1) != 0;
                v14 = (void *)(v13 ? 0 : v4);
                r15 = *(uint8_t *)v14;
                if ((uint32_t)v8 == (uint32_t)(r15 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= r15) {
                    return 0;
                }
                v4 = (uint64_t)v14;
                v3 = v13 ? 0 : (uint32_t)v3;
            }
        } else {
            v8 = 0;
            for (;;) {
                v15 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v16 = *(uint16_u *)(((char *)(v6)) + ((uint32_t)v15 << 4) + 8);
                if (v7 < v16) {
                    v17 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v17;
                    v3 = 1;
                    goto continue_b23;
                }
                if (v7 <= v16) {
                    v12 = v15;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    r15 = (r15 & 0xffffffffffffff00) | *(uint8_t *)v4;
                    v3 = 0;
                }
                v18 = (uint8_t)r15;
                if ((uint32_t)v8 == (uint32_t)(v18 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v18) goto continue_b23;
            }
        }
        v19 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v19;
        v3 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

void sub_1444ad3a0(struct s_1444ad3a0_0 *a1, uint64_t a2)
{
    struct s_1444ad3a0_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    void *v5;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_1444ad3a0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22))) == 0) {
        return;
    }
    v2 = local_22;
    sub_1444914c0(v1, v2);
    sub_1444ad480(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v2);
    *(uint64_u *)(a1->f0x18_64 + ((uint32_t)v2 << 4)) = 0;
    v3 = a1->f0x4_32;
    if (v3 != a1->f0x0_32) {
        v4 = v3;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(2, (uint64_t)v6 << 1);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v7 << 1);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v6;
        v4 = a1->f0x4_32;
    }
    a1->f0x4_32 = v4 + 1;
    *(uint16_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 1)) = v2;
    return;
}

void sub_1444ad480(struct s_1444ad480_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444ad480_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444ad480_37 *v18;
    struct s_1444ad480_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if ((uint8_t)sub_1444ad810(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_1444ad480_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_1444ad810(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

int8_t sub_1444ad810(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint16_t v1, v4;
    uint64_t v2;
    uint32_t v3;
    uint8_t v5;

    v1 = *(uint16_u *)(((char *)(a2)) + ((uint32_t)a3 << 4) + 8);
    v2 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(uint16_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v3 << 1) + 12) << 4) + 8);
        if (v1 >= v4) {
            v5 = v1 <= v4;
            break;
        }
        if ((uint8_t)v3 == 0) {
            v2 = 0;
            v5 = 0;
            break;
        }
        v2 = v3;
    }
    *(uint8_t *)a4 = v2;
    return v5;
}

int8_t sub_1444ad860(uint64_t a1, struct s_1444ad860_1 *a2, uint16_t a3, struct s_1444ad860_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7, v10, v15, v16, v17;
    uint8_t v5, v12;
    uint16_t v8, v9, v11, v13, v14;

    v1 = (void *)a5;
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (((uint8_t)v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if ((uint16_t)a1 == 0xffff) {
            v7 = 0;
            for (;;) {
                v8 = *(uint16_u *)(v4 + (v7 << 1) + 12);
                v3 = (uint32_t)v8 << 4;
                v9 = *(uint16_u *)(((char *)(v6)) + v3 + 8);
                if (v9 > a3) {
                    v10 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v10;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v9 >= a3) {
                    v11 = v8;
                    *(uint16_u *)v1 = v11;
                    return 1;
                }
                if ((uint32_t)((uint64_t)v5 - 1) == (uint32_t)v7) break;
                v7 = v7 + 1;
                if (v7 == v5) {
                    return 0;
                }
            }
        } else {
            v7 = 0;
            v12 = v5;
            for (;;) {
                v13 = *(uint16_u *)(v4 + (v7 << 1) + 12);
                v14 = *(uint16_u *)(((char *)(v6)) + ((uint32_t)v13 << 4) + 8);
                if (v14 > a3) {
                    v15 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v15;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v14 >= a3) {
                    v11 = v13;
                    *(uint16_u *)v1 = v11;
                    return 1;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    v12 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v16 = v12;
                if ((uint32_t)v7 == (uint32_t)(v16 - 1)) break;
                v7 = v7 + 1;
                if (v7 >= v16) goto continue_b22;
            }
        }
        v17 = v4 + ((uint64_t)(uint32_t)v7 << 1) + 4;
        a1 = *(uint16_u *)v17;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}
