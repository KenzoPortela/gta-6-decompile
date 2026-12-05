#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14448d1d0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/140064f50.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1400f1680.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140117760.h"
#include "unsorted/140301860.h"
#include "unsorted/140397460.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140ceee60.h"
#include "unsorted/1411069c0.h"
#include "unsorted/141127cd0.h"
#include "unsorted/14174afa0.h"
#include "unsorted/1417b3de0.h"
#include "unsorted/141f903c0.h"
#include "unsorted/1423da050.h"
#include "unsorted/14420d0f0.h"
#include "unsorted/144488990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145503b80.h"
#include "unsorted/1457fab00.h"
#include "unsorted/145810bd0.h"

uint64_t sub_14448d1d0(uint16_t a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1417b3e80(a2, 6) != 6) {
        sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146623550 *)((struct class_146623550 *)v1))->ctor(a1);
    } else {
        v1 = (void *)sub_144f97130(80);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146623520 *)((struct class_146623520 *)v1))->ctor(a1);
    }
    return (uint64_t)v1;
}

uint64_t sub_14448d240(uint16_t a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1417b3e80(a2, 6) != 6) {
        sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1466235b0 *)((struct class_1466235b0 *)v1))->ctor(a1);
    } else {
        v1 = (void *)sub_144f97130(80);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146623580 *)((struct class_146623580 *)v1))->ctor(a1);
    }
    return (uint64_t)v1;
}

uint64_t sub_14448d2b0(uint16_t a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1417b3e80(a2, 6) != 6) {
        sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146623610 *)((struct class_146623610 *)v1))->ctor(a1);
    } else {
        v1 = (void *)sub_144f97130(80);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1466235e0 *)((struct class_1466235e0 *)v1))->ctor(a1);
    }
    return (uint64_t)v1;
}

struct class_1466235e0 *class_1466235e0::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466235e0_vtbl *)((void *)&g_1466235e0));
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

struct class_146623610 *class_146623610::ctor(uint16_t a2)
{
    this->vt = ((struct class_146623610_vtbl *)((void *)&g_146623610));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}

void class_146623610::vf0(void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14448d400_32 *v3;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = a3;
    v1 = *(uint64_u *)(((char *)(a2)) + this->f0x10_16);
    local_20 = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_14448d400_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14448d400_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                *(uint64_u *)sub_14448e5d0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_28) = v1;
                this->f0x12_8 = 1;
                return;
            }
        }
    }
    sub_14448e760(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_28, &local_20);
    this->f0x12_8 = 1;
    return;
}

void class_146623610::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_146623610 *self = this;
    uint64_t v1, v4, v7, v10, v18, v22, v23, v24, v36, v39, v47, v51, v52, v53, v65, v66, v72, v75, v76,
        v78, v86, v90, v91, v92, v104, v106, v114, v118, v119, v120, v132, v134, v142, v146, v147, v148,
        v161, v164, v167, v170, v174, v180, v181, v182, v187, v199, v203, v204, v205, v219, v236;
    struct s_14448d480_32 *v2, *v8, *v37, *v70, *v162, *v168;
    uint32_t v3, v5, v13, v14, v17, v25, v27, v28, v30, v31, v32, v33, v34, v35, v42, v43, v46, v54, v56,
        v57, v59, v60, v61, v62, v63, v64, v81, v82, v85, v93, v95, v96, v98, v99, v100, v101, v102, v103,
        v109, v110, v113, v121, v123, v124, v126, v127, v128, v129, v130, v131, v137, v138, v141, v149,
        v151, v152, v154, v155, v156, v157, v158, v159, v160, v173, v176, v183, v185, v186, v189, v190,
        v191, v192, v193, v194, v195, v198, v206, v208, v209, v211, v212, v213, v214, v215, v216, v218;
    void *v6, *v11, *v16, *v40, *v45, *v68, *v73, *v79, *v84, *v107, *v112, *v135, *v140, *v165, *v171,
        *v197, *v217, *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231,
        *v232, *v233, *v234, *v235;
    double v9, v12, v38, v67, v69, v71, v74, v77, v80, v105, v108, v133, v136, v163, v166, v169;
    struct s_14448d480_33 *v15;
    uint8_t v19, v21, v48, v50, v87, v89, v115, v117, v143, v145, v177, v179, v200, v202;
    struct s_14448d480_34 *v20;
    uint128_t v26, v29, v55, v58, v94, v97, v122, v125, v150, v153, v184, v188, v207, v210;
    bool v41, v172;
    struct s_14448d480_39 *v44;
    struct s_14448d480_40 *v49;
    struct s_14448d480_45 *v83;
    struct s_14448d480_46 *v88;
    struct s_14448d480_37 *v111;
    struct s_14448d480_38 *v116;
    struct s_14448d480_35 *v139;
    struct s_14448d480_36 *v144;
    struct s_14448d480_41 *v175;
    struct s_14448d480_42 *v178;
    struct s_14448d480_43 *v196;
    struct s_14448d480_44 *v201;
    uint8_t local_130[40];
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[40];
    uint8_t local_b1[89];

    v1 = a5;
    *(uint64_u *)local_100 = *(uint64_u *)a2;
    self->sub_14448e8d0();
    v2 = (struct s_14448d480_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(ptr_u *)&local_b1[65] = (void *)sub_14448e9e0;
    *(ptr_u *)&local_b1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    *(ptr_u *)&local_100[8] = self;
    *(uint64_u *)&local_100[16] = v1;
    *(uint128_u *)local_e8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_e8)), a4);
    if ((uint8_t)VCALL(&self->f0x8_64, 0)(((char *)((void *)self)) + 8, local_100, a3, a4, v1)   == 0) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                if (v3 != 0) {
                    v7 = v3;
                    v8 = v2;
                    do {
                        v9 = *(double_u *)local_100;
                        v10 = v7 >> 1;
                        v11 = ((char *)((void *)v8)) + (v10 << 2);
                        *(uint32_u *)local_130 = *(uint32_u *)v11;
                        v12 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                        v7 = !(v9 > v12) ? v10 : ~v10 + v7;
                        v8 = (struct s_14448d480_32 *)(v9 > v12 ? (uint64_t)v11 + 4 : (uint64_t)v8);
                    } while ((int64_t)v7 > 0);
                    if (v2 != v8) {
                        v13 = *(uint32_u *)local_e8;
                        v14 = *(uint32_u *)&local_e8[4];
                        v15 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v16 = *(ptr_u *)&local_e8[8];
                        v17 = v13 - 1;
                        *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                        *(uint32_u *)&local_130[24] = v17;
                        v18 = v17;
                        do {
                            v19 = v2->f0x2_8;
                            v18 = (v18 & 0xffffffffffffff00) | v19;
                            v20 = ((struct s_14448d480_34 *)(*(ptr_u *)(v15->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v19 != 0) {
                                for (;;) {
                                    v20 = (struct s_14448d480_34 *)v20->f0x10_64;
                                    v21 = (uint8_t)v18 - 1;
                                    if ((uint8_t)v18 != 1) {
                                        v18 = v21;
                                    } else {
                                        v18 = v21;
                                        break;
                                    }
                                }
                            }
                            v22 = v20->f0x0_64;
                            local_108 = v22;
                            if (v14 != 0) {
                                if (v13 == 0) goto continue_b65;
                                v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                                v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                                v25 = (v24 >> 33) ^ v24;
                                v26 = (uint8_t)v25 & 0x7f;
                                v27 = v25 >> 7;
                                for (;;) {
                                    v28 = v27 & *(uint32_u *)&local_130[24];
                                    v18 = (uint64_t)v16 + (uint64_t)v28 * 144;
                                    v29 = *(uint128_t *)v18;
                                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v30 != 0) {
                                        v31 = (uint16_t)v30;
                                        for (;;) {
                                            v32 = ctz32(v31);
                                            if (*(uint64_u *)(v18 + ((uint64_t)v32 << 3) + 16) == v22) {
                                                if ((v32 | (v28 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v33 = (v31 - 1) & v31;
                                            if (v33 == 0) break;
                                            v31 = v33;
                                        }
                                    }
                                    v34 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                    if (v34 != 0) {
                                        v18 = v34;
                                        goto continue_b65;
                                    }
                                    v27 = v28 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v18 = __clobbered_rcx;
                            } else {
                                v35 = *(uint32_u *)&local_130[12];
                                v18 = (uint64_t)(v35 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v18 + ((uint64_t)(v35 & 0xf) << 3) + 16) = v22;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v8);
                    }
                }
                break;
            case 1:
                if (v3 != 0) {
                    v36 = v3;
                    v37 = v2;
                    do {
                        v38 = *(double_u *)local_100;
                        v39 = v36 >> 1;
                        v40 = ((char *)((void *)v37)) + (v39 << 2);
                        *(uint32_u *)local_130 = *(uint32_u *)v40;
                        v41 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130)   > v38;
                        v36 = v41 ? v39 : ~v39 + v36;
                        v37 = (struct s_14448d480_32 *)(v41 ? (uint64_t)v37 : (uint64_t)v40 + 4);
                    } while ((int64_t)v36 > 0);
                    if (v2 != v37) {
                        v42 = *(uint32_u *)local_e8;
                        v43 = *(uint32_u *)&local_e8[4];
                        v44 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v45 = *(ptr_u *)&local_e8[8];
                        v46 = v42 - 1;
                        *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                        *(uint32_u *)&local_130[24] = v46;
                        v47 = v46;
                        do {
                            v48 = v2->f0x2_8;
                            v47 = (v47 & 0xffffffffffffff00) | v48;
                            v49 = ((struct s_14448d480_40 *)(*(ptr_u *)(v44->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v48 != 0) {
                                for (;;) {
                                    v49 = (struct s_14448d480_40 *)v49->f0x10_64;
                                    v50 = (uint8_t)v47 - 1;
                                    if ((uint8_t)v47 != 1) {
                                        v47 = v50;
                                    } else {
                                        v47 = v50;
                                        break;
                                    }
                                }
                            }
                            v51 = v49->f0x0_64;
                            local_108 = v51;
                            if (v43 != 0) {
                                if (v42 == 0) goto continue_b138;
                                v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
                                v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                                v54 = (v53 >> 33) ^ v53;
                                v55 = (uint8_t)v54 & 0x7f;
                                v56 = v54 >> 7;
                                for (;;) {
                                    v57 = v56 & *(uint32_u *)&local_130[24];
                                    v47 = (uint64_t)v45 + (uint64_t)v57 * 144;
                                    v58 = *(uint128_t *)v47;
                                    v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v59 != 0) {
                                        v60 = (uint16_t)v59;
                                        for (;;) {
                                            v61 = ctz32(v60);
                                            if (*(uint64_u *)(v47 + ((uint64_t)v61 << 3) + 16) == v51) {
                                                if ((v61 | (v57 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v62 = (v60 - 1) & v60;
                                            if (v62 == 0) break;
                                            v60 = v62;
                                        }
                                    }
                                    v63 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                    if (v63 != 0) {
                                        v47 = v63;
                                        goto continue_b138;
                                    }
                                    v56 = v57 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v47 = __clobbered_rcx;
                            } else {
                                v64 = *(uint32_u *)&local_130[12];
                                v47 = (uint64_t)(v64 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v47 + ((uint64_t)(v64 & 0xf) << 3) + 16) = v51;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v37);
                    }
                }
                break;
            case 2:
                if (v3 != 0) {
                    v65 = v3;
                    v66 = v3;
                    do {
                        v67 = *(double_u *)local_100;
                        v65 = v65 >> 1;
                        v68 = ((char *)((void *)v2)) + (v65 << 2);
                        *(uint32_u *)local_130 = *(uint32_u *)v68;
                        if (!(v67 > *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130))) {
                            v69 = *(double_u *)local_100;
                            *(uint32_u *)local_130 = *(uint32_u *)v68;
                            if (*(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130)   > v69) goto continue_b94;
                            if (v66 < 2) {
                                v70 = v2;
                            } else {
                                v70 = v2;
                                do {
                                    v71 = *(double_u *)local_100;
                                    v72 = v65 >> 1;
                                    v73 = ((char *)((void *)v70)) + (v72 << 2);
                                    *(uint32_u *)local_130 = *(uint32_u *)v73;
                                    v74 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                                    v65 = !(v71 > v74) ? v72 : ~v72 + v65;
                                    v70 = (struct s_14448d480_32 *)(v71 > v74 ? (uint64_t)v73 + 4 : (uint64_t)v70);
                                } while ((int64_t)v65 > 0);
                            }
                            v75 = (uint64_t)v68 + 4;
                            v76 = (int64_t)((uint64_t)v2 + (v66 << 2) - v75) >> 2;
                            if ((int64_t)v76 >= 1) {
                                do {
                                    v77 = *(double_u *)local_100;
                                    v78 = v76 >> 1;
                                    v79 = (void *)(v75 + (v78 << 2));
                                    *(uint32_u *)local_130 = *(uint32_u *)v79;
                                    v80 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                                    v76 = v80 > v77 ? v78 : ~v78 + v76;
                                    v75 = !(v80 > v77) ? (uint64_t)v79 + 4 : v75;
                                } while ((int64_t)v76 > 0);
                            }
                            if ((uint64_t)v70 == v75) goto break_b3;
                            v81 = *(uint32_u *)local_e8;
                            v82 = *(uint32_u *)&local_e8[4];
                            v83 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                            v84 = *(ptr_u *)&local_e8[8];
                            v85 = v81 - 1;
                            *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                            *(uint32_u *)&local_130[24] = v85;
                            v86 = v85;
                            do {
                                v87 = v70->f0x2_8;
                                v86 = (v86 & 0xffffffffffffff00) | v87;
                                v88 = ((struct s_14448d480_46 *)(*(ptr_u *)(v83->f0x18_64 + ((uint64_t)v70->f0x0_16 << 3))));
                                if (v87 != 0) {
                                    for (;;) {
                                        v88 = (struct s_14448d480_46 *)v88->f0x10_64;
                                        v89 = (uint8_t)v86 - 1;
                                        if ((uint8_t)v86 != 1) {
                                            v86 = v89;
                                        } else {
                                            v86 = v89;
                                            break;
                                        }
                                    }
                                }
                                v90 = v88->f0x0_64;
                                local_108 = v90;
                                if (v82 != 0) {
                                    if (v81 == 0) goto continue_b209;
                                    v91 = ((v90 >> 33) ^ v90) * 0xff51afd7ed558ccd;
                                    v92 = ((v91 >> 33) ^ v91) * 0xc4ceb9fe1a85ec53;
                                    v93 = (v92 >> 33) ^ v92;
                                    v94 = (uint8_t)v93 & 0x7f;
                                    v95 = v93 >> 7;
                                    for (;;) {
                                        v96 = v95 & *(uint32_u *)&local_130[24];
                                        v86 = (uint64_t)v84 + (uint64_t)v96 * 144;
                                        v97 = *(uint128_t *)v86;
                                        v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v98 != 0) {
                                            v99 = (uint16_t)v98;
                                            for (;;) {
                                                v100 = ctz32(v99);
                                                if (*(uint64_u *)(v86 + ((uint64_t)v100 << 3) + 16) == v90) {
                                                    if ((v100 | (v96 << 4)) == -1) goto continue_b209;
                                                    goto break_b207;
                                                }
                                                v101 = (v99 - 1) & v99;
                                                if (v101 == 0) break;
                                                v99 = v101;
                                            }
                                        }
                                        v102 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                                        if (v102 != 0) {
                                            v86 = v102;
                                            goto continue_b209;
                                        }
                                        v95 = v96 + 1;
                                    }
                                }
                            break_b207:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                                if (*(uint8_t *)&local_130[16] != 1) {
                                    v86 = __clobbered_rcx;
                                } else {
                                    v103 = *(uint32_u *)&local_130[12];
                                    v86 = (uint64_t)(v103 >> 4) * 144 + *(uint64_u *)local_130;
                                    *(uint64_u *)(v86 + ((uint64_t)(v103 & 0xf) << 3) + 16) = v90;
                                }
                            continue_b209:
                                v70 = ((struct s_140143bb0_42 *)(((char *)((void *)v70)) + 4));
                            } while ((uint64_t)v70 != v75);
                            goto break_b3;
                        }
                        v65 = ~v65 + v66;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v68)) + 4));
                    continue_b94:
                        v66 = v65;
                    } while ((int64_t)v66 > 0);
                }
                break;
            case 3:
                if (v3 != 0) {
                    v104 = v3;
                    do {
                        v105 = *(double_u *)local_100;
                        v106 = v104 >> 1;
                        v107 = ((char *)((void *)v2)) + (v106 << 2);
                        *(uint32_u *)local_130 = *(uint32_u *)v107;
                        v108 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                        v104 = v108 > v105 ? v106 : ~v106 + v104;
                        v2 = (struct s_14448d480_32 *)(!(v108 > v105) ? (uint64_t)v107 + 4 : (uint64_t)v2);
                    } while ((int64_t)v104 > 0);
                }
                if (v2 != v6) {
                    v109 = *(uint32_u *)local_e8;
                    v110 = *(uint32_u *)&local_e8[4];
                    v111 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v112 = *(ptr_u *)&local_e8[8];
                    v113 = v109 - 1;
                    *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_130[24] = v113;
                    v114 = v113;
                    do {
                        v115 = v2->f0x2_8;
                        v114 = (v114 & 0xffffffffffffff00) | v115;
                        v116 = ((struct s_14448d480_38 *)(*(ptr_u *)(v111->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v115 != 0) {
                            for (;;) {
                                v116 = (struct s_14448d480_38 *)v116->f0x10_64;
                                v117 = (uint8_t)v114 - 1;
                                if ((uint8_t)v114 != 1) {
                                    v114 = v117;
                                } else {
                                    v114 = v117;
                                    break;
                                }
                            }
                        }
                        v118 = v116->f0x0_64;
                        local_108 = v118;
                        if (v110 != 0) {
                            if (v109 == 0) goto continue_b116;
                            v119 = ((v118 >> 33) ^ v118) * 0xff51afd7ed558ccd;
                            v120 = ((v119 >> 33) ^ v119) * 0xc4ceb9fe1a85ec53;
                            v121 = (v120 >> 33) ^ v120;
                            v122 = (uint8_t)v121 & 0x7f;
                            v123 = v121 >> 7;
                            for (;;) {
                                v124 = v123 & *(uint32_u *)&local_130[24];
                                v114 = (uint64_t)v112 + (uint64_t)v124 * 144;
                                v125 = *(uint128_t *)v114;
                                v126 = movemask8x16(v_eq8x16(v125, v_shuffle8x16(v122, v122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v126 != 0) {
                                    v127 = (uint16_t)v126;
                                    for (;;) {
                                        v128 = ctz32(v127);
                                        if (*(uint64_u *)(v114 + ((uint64_t)v128 << 3) + 16) == v118) {
                                            if ((v128 | (v124 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v129 = (v127 - 1) & v127;
                                        if (v129 == 0) break;
                                        v127 = v129;
                                    }
                                }
                                v130 = movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0));
                                if (v130 != 0) {
                                    v114 = v130;
                                    goto continue_b116;
                                }
                                v123 = v124 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v114 = __clobbered_rcx;
                        } else {
                            v131 = *(uint32_u *)&local_130[12];
                            v114 = (uint64_t)(v131 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v114 + ((uint64_t)(v131 & 0xf) << 3) + 16) = v118;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                if (v3 != 0) {
                    v132 = v3;
                    do {
                        v133 = *(double_u *)local_100;
                        v134 = v132 >> 1;
                        v135 = ((char *)((void *)v2)) + (v134 << 2);
                        *(uint32_u *)local_130 = *(uint32_u *)v135;
                        v136 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                        v132 = !(v133 > v136) ? v134 : ~v134 + v132;
                        v2 = (struct s_14448d480_32 *)(v133 > v136 ? (uint64_t)v135 + 4 : (uint64_t)v2);
                    } while ((int64_t)v132 > 0);
                }
                if (v2 != v6) {
                    v137 = *(uint32_u *)local_e8;
                    v138 = *(uint32_u *)&local_e8[4];
                    v139 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v140 = *(ptr_u *)&local_e8[8];
                    v141 = v137 - 1;
                    *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_130[24] = v141;
                    v142 = v141;
                    do {
                        v143 = v2->f0x2_8;
                        v142 = (v142 & 0xffffffffffffff00) | v143;
                        v144 = ((struct s_14448d480_36 *)(*(ptr_u *)(v139->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v143 != 0) {
                            for (;;) {
                                v144 = (struct s_14448d480_36 *)v144->f0x10_64;
                                v145 = (uint8_t)v142 - 1;
                                if ((uint8_t)v142 != 1) {
                                    v142 = v145;
                                } else {
                                    v142 = v145;
                                    break;
                                }
                            }
                        }
                        v146 = v144->f0x0_64;
                        local_108 = v146;
                        if (v138 != 0) {
                            if (v137 == 0) goto continue_b87;
                            v147 = ((v146 >> 33) ^ v146) * 0xff51afd7ed558ccd;
                            v148 = ((v147 >> 33) ^ v147) * 0xc4ceb9fe1a85ec53;
                            v149 = (v148 >> 33) ^ v148;
                            v150 = (uint8_t)v149 & 0x7f;
                            v151 = v149 >> 7;
                            for (;;) {
                                v152 = v151 & *(uint32_u *)&local_130[24];
                                v142 = (uint64_t)v140 + (uint64_t)v152 * 144;
                                v153 = *(uint128_t *)v142;
                                v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16(v150, v150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v154 != 0) {
                                    v155 = (uint16_t)v154;
                                    for (;;) {
                                        v156 = ctz32(v155);
                                        if (*(uint64_u *)(v142 + ((uint64_t)v156 << 3) + 16) == v146) {
                                            if ((v156 | (v152 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v157 = (v155 - 1) & v155;
                                        if (v157 == 0) break;
                                        v155 = v157;
                                    }
                                }
                                v158 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                if (v158 != 0) {
                                    v142 = v158;
                                    goto continue_b87;
                                }
                                v151 = v152 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v142 = __clobbered_rcx;
                        } else {
                            v159 = *(uint32_u *)&local_130[12];
                            v142 = (uint64_t)(v159 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v142 + ((uint64_t)(v159 & 0xf) << 3) + 16) = v146;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v160 = *(uint32_u *)&local_e8[4];
                } else {
                    *(ptr_u *)&local_e8[24] = v6;
                    v161 = v3;
                    v162 = v2;
                    do {
                        v163 = *(double_u *)local_100;
                        v164 = v161 >> 1;
                        v165 = ((char *)((void *)v162)) + (v164 << 2);
                        *(uint32_u *)local_130 = *(uint32_u *)v165;
                        v166 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                        v161 = !(v163 > v166) ? v164 : ~v164 + v161;
                        v162 = (struct s_14448d480_32 *)(v163 > v166 ? (uint64_t)v165 + 4 : (uint64_t)v162);
                    } while ((int64_t)v161 > 0);
                    v167 = v3;
                    v168 = v2;
                    do {
                        v169 = *(double_u *)local_100;
                        v170 = v167 >> 1;
                        v171 = ((char *)((void *)v168)) + (v170 << 2);
                        *(uint32_u *)local_130 = *(uint32_u *)v171;
                        v172 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130)   > v169;
                        v167 = v172 ? v170 : ~v170 + v167;
                        v168 = (struct s_14448d480_32 *)(v172 ? (uint64_t)v168 : (uint64_t)v171 + 4);
                    } while ((int64_t)v167 > 0);
                    v173 = *(uint32_u *)&local_e8[4];
                    if (v2 == v162) {
                        v6 = *(ptr_u *)&local_e8[24];
                    } else {
                        v174 = *(uint64_u *)&local_e8[8];
                        v175 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v6 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_130[24] = *(uint64_u *)&local_100[16];
                        v176 = *(uint32_u *)local_e8;
                        *(uint64_u *)&local_e8[32] = v174;
                        *(uint64_u *)&local_130[32] = v176;
                        *(uint32_u *)&local_e8[20] = v176 - 1;
                        do {
                            v177 = v2->f0x2_8;
                            v174 = (v174 & 0xffffffffffffff00) | v177;
                            v178 = ((struct s_14448d480_42 *)(*(ptr_u *)(v175->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v177 != 0) {
                                for (;;) {
                                    v178 = (struct s_14448d480_42 *)v178->f0x10_64;
                                    v179 = (uint8_t)v174 - 1;
                                    if ((uint8_t)v174 != 1) {
                                        v174 = v179;
                                    } else {
                                        v174 = v179;
                                        break;
                                    }
                                }
                            }
                            v180 = v178->f0x0_64;
                            local_108 = v180;
                            if (v173 != 0) {
                                if (*(uint32_u *)&local_130[32] == 0) goto continue_b162;
                                v181 = ((v180 >> 33) ^ v180) * 0xff51afd7ed558ccd;
                                v182 = ((v181 >> 33) ^ v181) * 0xc4ceb9fe1a85ec53;
                                v183 = (v182 >> 33) ^ v182;
                                v184 = (uint8_t)v183 & 0x7f;
                                v185 = v183 >> 7;
                                for (;;) {
                                    v186 = v185 & *(uint32_u *)&local_e8[20];
                                    v187 = (uint64_t)v186 * 144;
                                    v188 = *(uint128_t *)(*(uint64_u *)&local_e8[32] + v187);
                                    v189 = movemask8x16(v_eq8x16(v188, v_shuffle8x16(v184, v184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v189 != 0) {
                                        v174 = v187 + *(uint64_u *)&local_e8[32];
                                        v190 = (uint16_t)v189;
                                        for (;;) {
                                            v191 = ctz32(v190);
                                            if (*(uint64_u *)(v174 + ((uint64_t)v191 << 3) + 16) == v180) {
                                                if ((v191 | (v186 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v192 = (v190 - 1) & v190;
                                            if (v192 == 0) break;
                                            v190 = v192;
                                        }
                                    }
                                    v193 = movemask8x16(v_select8x16(v188, v_neg8x16(v188), v188) & v_ne8x16(v188, 0));
                                    if (v193 != 0) {
                                        v174 = v193;
                                        goto continue_b162;
                                    }
                                    v185 = v186 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[24])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v174 = __clobbered_rcx;
                            } else {
                                v194 = *(uint32_u *)&local_130[12];
                                v174 = (uint64_t)(v194 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v174 + ((uint64_t)(v194 & 0xf) << 3) + 16) = v180;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v162);
                    }
                    v2 = v168;
                    v160 = v173;
                }
                if (v2 != v6) {
                    v195 = *(uint32_u *)local_e8;
                    v196 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v197 = *(ptr_u *)&local_e8[8];
                    v198 = v195 - 1;
                    *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_130[24] = v198;
                    v199 = v198;
                    do {
                        v200 = v2->f0x2_8;
                        v199 = (v199 & 0xffffffffffffff00) | v200;
                        v201 = ((struct s_14448d480_44 *)(*(ptr_u *)(v196->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v200 != 0) {
                            for (;;) {
                                v201 = (struct s_14448d480_44 *)v201->f0x10_64;
                                v202 = (uint8_t)v199 - 1;
                                if ((uint8_t)v199 != 1) {
                                    v199 = v202;
                                } else {
                                    v199 = v202;
                                    break;
                                }
                            }
                        }
                        v203 = v201->f0x0_64;
                        local_108 = v203;
                        if (v160 != 0) {
                            if (v195 == 0) goto continue_b184;
                            v204 = ((v203 >> 33) ^ v203) * 0xff51afd7ed558ccd;
                            v205 = ((v204 >> 33) ^ v204) * 0xc4ceb9fe1a85ec53;
                            v206 = (v205 >> 33) ^ v205;
                            v207 = (uint8_t)v206 & 0x7f;
                            v208 = v206 >> 7;
                            for (;;) {
                                v209 = v208 & *(uint32_u *)&local_130[24];
                                v199 = (uint64_t)v197 + (uint64_t)v209 * 144;
                                v210 = *(uint128_t *)v199;
                                v211 = movemask8x16(v_eq8x16(v210, v_shuffle8x16(v207, v207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v211 != 0) {
                                    v212 = (uint16_t)v211;
                                    for (;;) {
                                        v213 = ctz32(v212);
                                        if (*(uint64_u *)(v199 + ((uint64_t)v213 << 3) + 16) == v203) {
                                            if ((v213 | (v209 << 4)) == -1) goto continue_b184;
                                            goto break_b182;
                                        }
                                        v214 = (v212 - 1) & v212;
                                        if (v214 == 0) break;
                                        v212 = v214;
                                    }
                                }
                                v215 = movemask8x16(v_select8x16(v210, v_neg8x16(v210), v210) & v_ne8x16(v210, 0));
                                if (v215 != 0) {
                                    v199 = v215;
                                    goto continue_b184;
                                }
                                v208 = v209 + 1;
                            }
                        }
                    break_b182:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v199 = __clobbered_rcx;
                        } else {
                            v216 = *(uint32_u *)&local_130[12];
                            v199 = (uint64_t)(v216 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v199 + ((uint64_t)(v216 & 0xf) << 3) + 16) = v203;
                        }
                    continue_b184:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v217 = *(ptr_u *)&local_e8[8];
    v218 = *(uint32_u *)local_e8;
    if (v218 != 0) {
        v219 = 0;
        do {
            v220 = ((char *)(v217)) + v219;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = ((char *)(v220)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v220)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v220)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v220)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v220)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v220)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v220)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = ((char *)(v220)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = ((char *)(v220)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v220)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v220)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v220)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v220)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v220)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v220)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v219 = v219 + 144;
        } while (((uint64_t)v218 << 4) + ((uint64_t)v218 << 7) != v219);
    }
    if (v217 != NULL) {
        sub_144d9c130(((uint64_t)(v217)));
    }
    v236 = *(uint64_u *)&local_b1[81];
    if (v236 != 0) {
        ((fn_t)v236)(v4);
    }
    return;
}

void sub_14448e320(struct s_14448e320_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_14448e320_32 *v3, *v4;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        a1->f0x12_8 = 1;
        return;
    }
    v2 = (void *)(a1->f0x18_64 + ((a2 % v1) << 3));
    v3 = ((struct s_14448e320_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        a1->f0x12_8 = 1;
        return;
    }
    if (v3->f0x0_64 != a2) {
        for (;;) {
            v4 = (struct s_14448e320_32 *)v3->f0x10_64;
            if (v4 == NULL) {
                a1->f0x12_8 = 1;
                return;
            }
            if (v4->f0x0_64 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    sub_144d9c130(((uint64_t)(v3)));
    a1->f0x28_32 = a1->f0x28_32 - 1;
    a1->f0x12_8 = 1;
    return;
}

void class_146623610::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_14448e390_32 *v2;
    uint64_t local_30;
    uint64_t local_28;

    local_30 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14448e390_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_14448e390_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_64 == a2) {
            local_28 = *(uint64_u *)sub_14448e5d0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_30);
            VCALL(a4, 9)(a4, &local_28, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

void class_146623610::vf4(void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14448e420_32 *v3;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = a3;
    v1 = *(uint64_u *)a2;
    local_20 = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_14448e420_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14448e420_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                *(uint64_u *)sub_14448e5d0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_28) = v1;
                this->f0x12_8 = 1;
                return;
            }
        }
    }
    sub_14448e760(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_28, &local_20);
    this->f0x12_8 = 1;
    return;
}

struct class_146623610 *class_146623610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_146623610::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_14448e4d0_32 *v4, *v5;
    void *v7;
    struct s_14448e4d0_33 *v12, *v13;

    this->vt = ((struct class_146623610_vtbl *)((void *)&g_146623610));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14448e4d0_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14448e4d0_32 *)v4->f0x10_64;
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
                v12 = ((struct s_14448e4d0_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_14448e4d0_33 *)v12->f0x10_64;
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

void *sub_14448e5d0(struct s_14448e5d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v13, v14, v18, v19, v21;
    int32_t v4, v12;
    void *v8, *v11, *v17, *v20;
    struct s_14448e5d0_32 *v9;
    struct s_14448e5d0_33 *v15, *v16;
    struct s_14448e5d0_34 *v22;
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
    v9 = ((struct s_14448e5d0_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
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
                        v15 = ((struct s_14448e5d0_33 *)(*(ptr_u *)(((char *)(v8)) + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_14448e5d0_33 *)v15->f0x10_64;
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
            v22 = (struct s_14448e5d0_34 *)sub_144f97130(24);
            if (v22 != NULL) {
                v22->f0x0_64 = v6;
                v22->f0x8_64 = 0;
                v22->f0x10_64 = v21;
            }
            *(ptr_u *)v20 = v22;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v6 == v9->f0x0_64) break;
        v9 = (struct s_14448e5d0_32 *)v9->f0x10_64;
    }
    return ((char *)((void *)v9)) + 8;
}

void sub_14448e760(struct s_14448e760_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_14448e760_32 *v12, *v13;
    struct s_14448e760_33 *v19;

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
                v12 = ((struct s_14448e760_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_14448e760_32 *)v12->f0x10_64;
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
    v19 = (struct s_14448e760_33 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_64 = *(uint64_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

void class_146623610::sub_14448e8d0()
{
    uint32_t v1, v5, v7, v15;
    uint16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_14448e8d0_32 *v10;
    struct s_14448e8d0_33 *v12;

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
            v10 = ((struct s_14448e8d0_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_14448e8d0_33 *)v10->f0x10_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_14448e8d0_33 *)v12->f0x10_64;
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
    sub_14448eb70(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void *sub_14448e9e0(void *a1, struct s_14448e9e0_1 *a2)
{
    uint8_t v1, v3;
    struct s_14448e9e0_33 *v2;

    v1 = a2->f0x2_8;
    v2 = ((struct s_14448e9e0_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 24) + ((uint64_t)a2->f0x0_16 << 3))));
    v3 = v1;
    while (v3 != 0) {
        v2 = (struct s_14448e9e0_33 *)v2->f0x10_64;
        v3 = v3 - 1;
    }
    return ((char *)((void *)v2)) + 8;
}

struct s_14448ea10_0 *sub_14448ea10(struct s_14448ea10_0 *a1, struct s_14448ea10_1 *a2)
{
    uint32_t v1, v3, v6, v7, v12, v16, v20;
    uint64_t v2, v5, v9, v10, v11, v13, v15, v17, v21;
    void *v4, *v8, *v14, *v18;
    uint128_t v19;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_1423da750(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = 0;
            do {
                *(uint64_u *)(((char *)(v4)) + v5) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v4)) + v5 + 8) = 0x8080808080808080;
                v5 = v5 + 144;
            } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v5);
        }
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        v7 = 0;
        a1->f0x4_32 = v7;
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    do {
        v9 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + v9))) goto continue_b14;
            v10 = (uint64_t)v8 + (v9 << 3) + 16;
            v11 = *(uint64_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = (void *)a1->f0x8_64;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v12;
            for (;;) {
                v18 = ((char *)(v14)) + v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(((char *)(v18)) + (v21 << 3) + 16) = *(uint64_u *)v10;
            v6 = v6 - 1;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = ((char *)(v8)) + 144;
    } while (v6 != 0);
    v7 = a2->f0x4_32;
    a1->f0x4_32 = v7;
    return a1;
}

void sub_14448eb70(void *a1, void *a2, uint64_t a3, struct class_146623610 *a4)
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
    struct s_14448eb70_59 *v8;
    uint8_t v9, v10, v13, v17, v21, v27, v35, v36, v39, v45, v49, v54, v58, v59, v61, v67, v71, v77, v82,
        v83, v85, v90, v94, v100, v104, v105, v107, v111, v115, v121, v126, v130, v132, v135, v138, v142,
        v144, v147, v152, v156, v159, v161, v167, v170, v173, v175, v196, v199, v205, v207, v219, v222,
        v229, v231, v241, v244, v246, v250;
    struct s_14448eb70_60 *v12;
    struct s_14448eb70_61 *v19;
    bool v20, v48, v70, v93, v114, v128, v140, v154, v168, v239;
    struct s_14448eb70_62 *v22;
    struct s_14448eb70_63 *v24;
    struct s_14448eb70_64 *v26;
    struct s_14448eb70_35 *v34;
    struct s_14448eb70_36 *v38;
    struct s_14448eb70_37 *v47;
    struct s_14448eb70_38 *v50;
    struct s_14448eb70_39 *v51;
    struct s_14448eb70_40 *v53;
    struct s_14448eb70_41 *v57;
    struct s_14448eb70_42 *v60;
    struct s_14448eb70_43 *v69;
    struct s_14448eb70_44 *v72;
    struct s_14448eb70_45 *v73;
    struct s_14448eb70_46 *v76;
    struct s_14448eb70_47 *v81;
    struct s_14448eb70_48 *v84;
    struct s_14448eb70_49 *v92;
    struct s_14448eb70_50 *v95;
    struct s_14448eb70_51 *v96;
    struct s_14448eb70_52 *v99;
    struct s_14448eb70_53 *v103;
    struct s_14448eb70_54 *v106;
    struct s_14448eb70_55 *v113;
    struct s_14448eb70_56 *v116;
    struct s_14448eb70_57 *v118;
    struct s_14448eb70_58 *v120;
    struct s_14448eb70_65 *v127, *v129;
    struct s_14448eb70_66 *v133, *v134;
    struct s_14448eb70_67 *v139, *v141;
    struct s_14448eb70_68 *v145, *v146;
    struct s_14448eb70_69 *v153, *v155;
    struct s_14448eb70_70 *v158, *v160;
    struct s_14448eb70_71 *v166, *v169;
    struct s_14448eb70_72 *v172, *v174;
    struct s_14448eb70_73 *v195;
    struct s_14448eb70_74 *v198;
    struct s_14448eb70_75 *v204;
    struct s_14448eb70_76 *v206;
    struct s_14448eb70_77 *v218;
    struct s_14448eb70_78 *v221;
    struct s_14448eb70_79 *v228;
    struct s_14448eb70_80 *v230;
    struct s_14448eb70_32 *v238, *v240;
    struct s_14448eb70_33 *v243;
    struct s_14448eb70_34 *v249;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_58 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_50 = (uint64_t)a2;
                local_48 = a3;
                v3 = ((char *)(v2)) - 4;
                v4 = ((char *)(a1)) + ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = (void *)a4->f0x18_64;
                    v8 = ((struct s_14448eb70_59 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3))));
                    v9 = v6 >> 16;
                    if ((uint8_t)(v6 >> 16) != 0) {
                        v10 = v9;
                        do {
                            v8 = (struct s_14448eb70_59 *)v8->f0x10_64;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                    }
                    v11 = *(uint32_u *)a1;
                    v12 = ((struct s_14448eb70_60 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v11 << 3))));
                    if ((uint8_t)(v11 >> 16) != 0) {
                        v13 = v11 >> 16;
                        do {
                            v12 = (struct s_14448eb70_60 *)v12->f0x10_64;
                            v13 = v13 - 1;
                        } while (v13 != 0);
                    }
                    if (!(v12->f0x8_f64 > v8->f0x8_f64)) {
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
                    v19 = ((struct s_14448eb70_61 *)(*(ptr_u *)(((char *)(v7)) + v18)));
                    v20 = (uint8_t)(v16 >> 16) == 0;
                    if (!v20) {
                        v21 = v17;
                        do {
                            v19 = (struct s_14448eb70_61 *)v19->f0x10_64;
                            v21 = v21 - 1;
                        } while (v21 != 0);
                    }
                    v22 = ((struct s_14448eb70_62 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v14 << 3))));
                    while (v9 != 0) {
                        v22 = (struct s_14448eb70_62 *)v22->f0x10_64;
                        v9 = v9 - 1;
                    }
                    if (v22->f0x8_f64 > v19->f0x8_f64) {
                        *(uint32_u *)v3 = v14;
                        *(uint32_u *)v4 = v16;
                        v23 = (void *)a4->f0x18_64;
                        v24 = ((struct s_14448eb70_63 *)(*(ptr_u *)(((char *)(v23)) + v18)));
                        if (!v20) {
                            do {
                                v24 = (struct s_14448eb70_63 *)v24->f0x10_64;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                        }
                        v25 = *(uint32_u *)a1;
                        v26 = ((struct s_14448eb70_64 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v25 << 3))));
                        if ((uint8_t)(v25 >> 16) != 0) {
                            v27 = v25 >> 16;
                            do {
                                v26 = (struct s_14448eb70_64 *)v26->f0x10_64;
                                v27 = v27 - 1;
                            } while (v27 != 0);
                        }
                        if (v26->f0x8_f64 > v24->f0x8_f64) {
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
                    v34 = ((struct s_14448eb70_35 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v33 << 3))));
                    v35 = v33 >> 16;
                    if ((uint8_t)(v33 >> 16) != 0) {
                        v36 = v35;
                        do {
                            v34 = (struct s_14448eb70_35 *)v34->f0x10_64;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                    }
                    v37 = *(uint32_u *)a1;
                    v38 = ((struct s_14448eb70_36 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v37 << 3))));
                    if ((uint8_t)(v37 >> 16) != 0) {
                        v39 = v37 >> 16;
                        do {
                            v38 = (struct s_14448eb70_36 *)v38->f0x10_64;
                            v39 = v39 - 1;
                        } while (v39 != 0);
                    }
                    if (!(v38->f0x8_f64 > v34->f0x8_f64)) {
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
                    v47 = ((struct s_14448eb70_37 *)(*(ptr_u *)(((char *)(v29)) + v46)));
                    v48 = (uint8_t)(v44 >> 16) == 0;
                    if (!v48) {
                        v49 = v45;
                        do {
                            v47 = (struct s_14448eb70_37 *)v47->f0x10_64;
                            v49 = v49 - 1;
                        } while (v49 != 0);
                    }
                    v50 = ((struct s_14448eb70_38 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v40 << 3))));
                    while (v35 != 0) {
                        v50 = (struct s_14448eb70_38 *)v50->f0x10_64;
                        v35 = v35 - 1;
                    }
                    if (v50->f0x8_f64 > v47->f0x8_f64) {
                        *(uint32_u *)v43 = v40;
                        *(uint32_u *)v32 = v44;
                        v29 = (void *)a4->f0x18_64;
                        v51 = ((struct s_14448eb70_39 *)(*(ptr_u *)(((char *)(v29)) + v46)));
                        if (!v48) {
                            do {
                                v51 = (struct s_14448eb70_39 *)v51->f0x10_64;
                                v45 = v45 - 1;
                            } while (v45 != 0);
                        }
                        v52 = *(uint32_u *)a1;
                        v53 = ((struct s_14448eb70_40 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v52 << 3))));
                        if ((uint8_t)(v52 >> 16) != 0) {
                            v54 = v52 >> 16;
                            do {
                                v53 = (struct s_14448eb70_40 *)v53->f0x10_64;
                                v54 = v54 - 1;
                            } while (v54 != 0);
                        }
                        if (v53->f0x8_f64 > v51->f0x8_f64) {
                            *(uint32_u *)v32 = v52;
                            *(uint32_u *)a1 = v44;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v55 = *(uint32_u *)v4;
                    v56 = *(uint32_u *)(((char *)(v4)) - v31);
                    v57 = ((struct s_14448eb70_41 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v55 << 3))));
                    v58 = v55 >> 16;
                    if ((uint8_t)(v55 >> 16) != 0) {
                        v59 = v58;
                        do {
                            v57 = (struct s_14448eb70_41 *)v57->f0x10_64;
                            v59 = v59 - 1;
                        } while (v59 != 0);
                    }
                    v60 = ((struct s_14448eb70_42 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v56 << 3))));
                    if ((uint8_t)(v56 >> 16) != 0) {
                        v61 = v56 >> 16;
                        do {
                            v60 = (struct s_14448eb70_42 *)v60->f0x10_64;
                            v61 = v61 - 1;
                        } while (v61 != 0);
                    }
                    v62 = -v30;
                    if (!(v60->f0x8_f64 > v57->f0x8_f64)) {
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
                    v69 = ((struct s_14448eb70_43 *)(*(ptr_u *)(((char *)(v29)) + v68)));
                    v70 = (uint8_t)(v66 >> 16) == 0;
                    if (!v70) {
                        v71 = v67;
                        do {
                            v69 = (struct s_14448eb70_43 *)v69->f0x10_64;
                            v71 = v71 - 1;
                        } while (v71 != 0);
                    }
                    v72 = ((struct s_14448eb70_44 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v63 << 3))));
                    while (v58 != 0) {
                        v72 = (struct s_14448eb70_44 *)v72->f0x10_64;
                        v58 = v58 - 1;
                    }
                    if (v72->f0x8_f64 > v69->f0x8_f64) {
                        *(uint32_u *)v65 = v63;
                        *(uint32_u *)v4 = v66;
                        v29 = (void *)a4->f0x18_64;
                        v73 = ((struct s_14448eb70_45 *)(*(ptr_u *)(((char *)(v29)) + v68)));
                        if (!v70) {
                            do {
                                v73 = (struct s_14448eb70_45 *)v73->f0x10_64;
                                v67 = v67 - 1;
                            } while (v67 != 0);
                        }
                        v74 = ((char *)(v4)) + (v62 << 2);
                        v75 = *(uint32_u *)v74;
                        v76 = ((struct s_14448eb70_46 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v75 << 3))));
                        if ((uint8_t)(v75 >> 16) != 0) {
                            v77 = v75 >> 16;
                            do {
                                v76 = (struct s_14448eb70_46 *)v76->f0x10_64;
                                v77 = v77 - 1;
                            } while (v77 != 0);
                        }
                        if (v76->f0x8_f64 > v73->f0x8_f64) {
                            *(uint32_u *)v4 = v75;
                            *(uint32_u *)v74 = v66;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v78 = ((char *)(v3)) + (v62 << 2);
                    v79 = *(uint32_u *)v78;
                    v80 = *(uint32_u *)(((char *)(v3)) - v42);
                    v81 = ((struct s_14448eb70_47 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v79 << 3))));
                    v82 = v79 >> 16;
                    if ((uint8_t)(v79 >> 16) != 0) {
                        v83 = v82;
                        do {
                            v81 = (struct s_14448eb70_47 *)v81->f0x10_64;
                            v83 = v83 - 1;
                        } while (v83 != 0);
                    }
                    v84 = ((struct s_14448eb70_48 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v80 << 3))));
                    if ((uint8_t)(v80 >> 16) != 0) {
                        v85 = v80 >> 16;
                        do {
                            v84 = (struct s_14448eb70_48 *)v84->f0x10_64;
                            v85 = v85 - 1;
                        } while (v85 != 0);
                    }
                    v86 = -(v30 << 1);
                    if (!(v84->f0x8_f64 > v81->f0x8_f64)) {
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
                    v92 = ((struct s_14448eb70_49 *)(*(ptr_u *)(((char *)(v29)) + v91)));
                    v93 = (uint8_t)(v89 >> 16) == 0;
                    if (!v93) {
                        v94 = v90;
                        do {
                            v92 = (struct s_14448eb70_49 *)v92->f0x10_64;
                            v94 = v94 - 1;
                        } while (v94 != 0);
                    }
                    v95 = ((struct s_14448eb70_50 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v87 << 3))));
                    while (v82 != 0) {
                        v95 = (struct s_14448eb70_50 *)v95->f0x10_64;
                        v82 = v82 - 1;
                    }
                    if (v95->f0x8_f64 > v92->f0x8_f64) {
                        *(uint32_u *)v3 = v87;
                        *(uint32_u *)v78 = v89;
                        v29 = (void *)a4->f0x18_64;
                        v96 = ((struct s_14448eb70_51 *)(*(ptr_u *)(((char *)(v29)) + v91)));
                        if (!v93) {
                            do {
                                v96 = (struct s_14448eb70_51 *)v96->f0x10_64;
                                v90 = v90 - 1;
                            } while (v90 != 0);
                        }
                        v97 = ((char *)(v3)) + (v86 << 2);
                        v98 = *(uint32_u *)v97;
                        v99 = ((struct s_14448eb70_52 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v98 << 3))));
                        if ((uint8_t)(v98 >> 16) != 0) {
                            v100 = v98 >> 16;
                            do {
                                v99 = (struct s_14448eb70_52 *)v99->f0x10_64;
                                v100 = v100 - 1;
                            } while (v100 != 0);
                        }
                        if (v99->f0x8_f64 > v96->f0x8_f64) {
                            *(uint32_u *)v78 = v98;
                            *(uint32_u *)v97 = v89;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v101 = *(uint32_u *)v4;
                    v102 = *(uint32_u *)v32;
                    v103 = ((struct s_14448eb70_53 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v101 << 3))));
                    v104 = v101 >> 16;
                    if ((uint8_t)(v101 >> 16) != 0) {
                        v105 = v104;
                        do {
                            v103 = (struct s_14448eb70_53 *)v103->f0x10_64;
                            v105 = v105 - 1;
                        } while (v105 != 0);
                    }
                    v106 = ((struct s_14448eb70_54 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v102 << 3))));
                    if ((uint8_t)(v102 >> 16) != 0) {
                        v107 = v102 >> 16;
                        do {
                            v106 = (struct s_14448eb70_54 *)v106->f0x10_64;
                            v107 = v107 - 1;
                        } while (v107 != 0);
                    }
                    if (!(v106->f0x8_f64 > v103->f0x8_f64)) {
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
                    v113 = ((struct s_14448eb70_55 *)(*(ptr_u *)(((char *)(v29)) + v112)));
                    v114 = (uint8_t)(v110 >> 16) == 0;
                    if (!v114) {
                        v115 = v111;
                        do {
                            v113 = (struct s_14448eb70_55 *)v113->f0x10_64;
                            v115 = v115 - 1;
                        } while (v115 != 0);
                    }
                    v116 = ((struct s_14448eb70_56 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v108 << 3))));
                    while (v104 != 0) {
                        v116 = (struct s_14448eb70_56 *)v116->f0x10_64;
                        v104 = v104 - 1;
                    }
                    if (v116->f0x8_f64 > v113->f0x8_f64) {
                        *(uint32_u *)v78 = v108;
                        *(uint32_u *)v4 = v110;
                        v117 = (void *)a4->f0x18_64;
                        v118 = ((struct s_14448eb70_57 *)(*(ptr_u *)(((char *)(v117)) + v112)));
                        if (!v114) {
                            do {
                                v118 = (struct s_14448eb70_57 *)v118->f0x10_64;
                                v111 = v111 - 1;
                            } while (v111 != 0);
                        }
                        v119 = *(uint32_u *)v32;
                        v120 = ((struct s_14448eb70_58 *)(*(ptr_u *)(((char *)(v117)) + ((uint64_t)(uint16_t)v119 << 3))));
                        if ((uint8_t)(v119 >> 16) != 0) {
                            v121 = v119 >> 16;
                            do {
                                v120 = (struct s_14448eb70_58 *)v120->f0x10_64;
                                v121 = v121 - 1;
                            } while (v121 != 0);
                        }
                        if (v120->f0x8_f64 > v118->f0x8_f64) {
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
                    v127 = ((struct s_14448eb70_65 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v124 << 3))));
                    v128 = (uint8_t)(v124 >> 16) == 0;
                    if (v128) {
                        v129 = v127;
                    } else {
                        v129 = v127;
                        v130 = v126;
                        do {
                            v129 = (struct s_14448eb70_65 *)v129->f0x10_64;
                            v130 = v130 - 1;
                        } while (v130 != 0);
                    }
                    v131 = *(uint32_u *)v122;
                    v132 = v131 >> 16;
                    v133 = ((struct s_14448eb70_66 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v131 << 3))));
                    if ((uint8_t)(v131 >> 16) == 0) {
                        if (v133->f0x8_f64 > v129->f0x8_f64) break;
                    } else {
                        v134 = v133;
                        v135 = v132;
                        do {
                            v134 = (struct s_14448eb70_66 *)v134->f0x10_64;
                            v135 = v135 - 1;
                        } while (v135 != 0);
                        if (v134->f0x8_f64 > v129->f0x8_f64) break;
                        do {
                            v133 = (struct s_14448eb70_66 *)v133->f0x10_64;
                            v132 = v132 - 1;
                        } while (v132 != 0);
                    }
                    if (!v128) {
                        do {
                            v127 = (struct s_14448eb70_65 *)v127->f0x10_64;
                            v126 = v126 - 1;
                        } while (v126 != 0);
                    }
                    if (v127->f0x8_f64 > v133->f0x8_f64) break;
                    v122 = v123;
                }
                do {
                    v4 = ((char *)(v4)) + 4;
                    if ((uint64_t)v4 >= (uint64_t)v2) break;
                    v136 = *(uint32_u *)v4;
                    v137 = (void *)a4->f0x18_64;
                    v138 = v136 >> 16;
                    v139 = ((struct s_14448eb70_67 *)(*(ptr_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v136 << 3))));
                    v140 = (uint8_t)(v136 >> 16) == 0;
                    if (v140) {
                        v141 = v139;
                    } else {
                        v141 = v139;
                        v142 = v138;
                        do {
                            v141 = (struct s_14448eb70_67 *)v141->f0x10_64;
                            v142 = v142 - 1;
                        } while (v142 != 0);
                    }
                    v143 = *(uint32_u *)v122;
                    v144 = v143 >> 16;
                    v145 = ((struct s_14448eb70_68 *)(*(ptr_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v143 << 3))));
                    if ((uint8_t)(v143 >> 16) == 0) {
                        if (v145->f0x8_f64 > v141->f0x8_f64) break;
                    } else {
                        v146 = v145;
                        v147 = v144;
                        do {
                            v146 = (struct s_14448eb70_68 *)v146->f0x10_64;
                            v147 = v147 - 1;
                        } while (v147 != 0);
                        if (v146->f0x8_f64 > v141->f0x8_f64) break;
                        do {
                            v145 = (struct s_14448eb70_68 *)v145->f0x10_64;
                            v144 = v144 - 1;
                        } while (v144 != 0);
                    }
                    if (!v140) {
                        do {
                            v139 = (struct s_14448eb70_67 *)v139->f0x10_64;
                            v138 = v138 - 1;
                        } while (v138 != 0);
                    }
                } while (!(v139->f0x8_f64 > v145->f0x8_f64));
                v148 = v4;
                v149 = v122;
                for (;;) {
                    if ((uint64_t)v4 < (uint64_t)v2) {
                        v150 = *(uint32_u *)v122;
                        v151 = (void *)a4->f0x18_64;
                        v152 = v150 >> 16;
                        v153 = ((struct s_14448eb70_69 *)(*(ptr_u *)(((char *)(v151)) + ((uint64_t)(uint16_t)v150 << 3))));
                        v154 = (uint8_t)(v150 >> 16) == 0;
                        if (v154) {
                            v155 = v153;
                        } else {
                            v155 = v153;
                            v156 = v152;
                            do {
                                v155 = (struct s_14448eb70_69 *)v155->f0x10_64;
                                v156 = v156 - 1;
                            } while (v156 != 0);
                        }
                        v157 = *(uint32_u *)v4;
                        v158 = ((struct s_14448eb70_70 *)(*(ptr_u *)(((char *)(v151)) + ((uint64_t)(uint16_t)v157 << 3))));
                        v159 = v157 >> 16;
                        if ((uint8_t)(v157 >> 16) == 0) {
                            if (v158->f0x8_f64 > v155->f0x8_f64) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                        } else {
                            v160 = v158;
                            v161 = v159;
                            do {
                                v160 = (struct s_14448eb70_70 *)v160->f0x10_64;
                                v161 = v161 - 1;
                            } while (v161 != 0);
                            if (v160->f0x8_f64 > v155->f0x8_f64) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            do {
                                v158 = (struct s_14448eb70_70 *)v158->f0x10_64;
                                v159 = v159 - 1;
                            } while (v159 != 0);
                        }
                        if (!v154) {
                            do {
                                v153 = (struct s_14448eb70_69 *)v153->f0x10_64;
                                v152 = v152 - 1;
                            } while (v152 != 0);
                        }
                        if (!(v153->f0x8_f64 > v158->f0x8_f64)) {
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
                            v166 = ((struct s_14448eb70_71 *)(*(ptr_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v164 << 3))));
                            v167 = v164 >> 16;
                            v168 = (uint8_t)(v164 >> 16) == 0;
                            if (v168) {
                                v169 = v166;
                            } else {
                                v169 = v166;
                                v170 = v167;
                                do {
                                    v169 = (struct s_14448eb70_71 *)v169->f0x10_64;
                                    v170 = v170 - 1;
                                } while (v170 != 0);
                            }
                            v171 = *(uint32_u *)v122;
                            v172 = ((struct s_14448eb70_72 *)(*(ptr_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v171 << 3))));
                            v173 = v171 >> 16;
                            if ((uint8_t)(v171 >> 16) == 0) {
                                if (!(v172->f0x8_f64 > v169->f0x8_f64)) goto L_b179;
                            } else {
                                v174 = v172;
                                v175 = v173;
                                do {
                                    v174 = (struct s_14448eb70_72 *)v174->f0x10_64;
                                    v175 = v175 - 1;
                                } while (v175 != 0);
                                if (!(v174->f0x8_f64 > v169->f0x8_f64)) {
                                    do {
                                        v172 = (struct s_14448eb70_72 *)v172->f0x10_64;
                                        v173 = v173 - 1;
                                    } while (v173 != 0);
                                    goto L_b179;
                                }
                            }
                            goto continue_b184;
                        L_b179:
                            if (!v168) {
                                do {
                                    v166 = (struct s_14448eb70_71 *)v166->f0x10_64;
                                    v167 = v167 - 1;
                                } while (v167 != 0);
                            }
                            if (v166->f0x8_f64 > v172->f0x8_f64) {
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
                    sub_14448eb70(v148, v2, a3, a4);
                    local_58 = (uint64_t)v122;
                    a2 = v122;
                    v2 = v122;
                } else {
                    sub_14448eb70(a1, v122, a3, a4);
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
                    v195 = ((struct s_14448eb70_73 *)(*(ptr_u *)(((char *)(v192)) + ((uint64_t)(uint16_t)v194 << 3))));
                    if ((uint8_t)(v194 >> 16) != 0) {
                        v196 = v194 >> 16;
                        do {
                            v195 = (struct s_14448eb70_73 *)v195->f0x10_64;
                            v196 = v196 - 1;
                        } while (v196 != 0);
                    }
                    v197 = *(uint32_u *)(((char *)(v193)) + 4);
                    v198 = ((struct s_14448eb70_74 *)(*(ptr_u *)(((char *)(v192)) + ((uint64_t)(uint16_t)v197 << 3))));
                    if ((uint8_t)(v197 >> 16) != 0) {
                        v199 = v197 >> 16;
                        do {
                            v198 = (struct s_14448eb70_74 *)v198->f0x10_64;
                            v199 = v199 - 1;
                        } while (v199 != 0);
                    }
                    v200 = v191 << 1;
                    v190 = !(v198->f0x8_f64 > v195->f0x8_f64) ? v200 + 2 : v200 + 1;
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
                    v204 = ((struct s_14448eb70_75 *)(*(ptr_u *)(((char *)(v201)) + ((uint64_t)(uint16_t)v203 << 3))));
                    if ((uint8_t)(v203 >> 16) != 0) {
                        v205 = v203 >> 16;
                        do {
                            v204 = (struct s_14448eb70_75 *)v204->f0x10_64;
                            v205 = v205 - 1;
                        } while (v205 != 0);
                    }
                    v206 = ((struct s_14448eb70_76 *)(*(ptr_u *)(((char *)(v201)) + ((uint64_t)(uint16_t)v189 << 3))));
                    if ((uint8_t)(v189 >> 16) != 0) {
                        v207 = v189 >> 16;
                        do {
                            v206 = (struct s_14448eb70_76 *)v206->f0x10_64;
                            v207 = v207 - 1;
                        } while (v207 != 0);
                    }
                    if (!(v206->f0x8_f64 > v204->f0x8_f64)) break;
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
                    v218 = ((struct s_14448eb70_77 *)(*(ptr_u *)(((char *)(v215)) + ((uint64_t)(uint16_t)v217 << 3))));
                    if ((uint8_t)(v217 >> 16) != 0) {
                        v219 = v217 >> 16;
                        do {
                            v218 = (struct s_14448eb70_77 *)v218->f0x10_64;
                            v219 = v219 - 1;
                        } while (v219 != 0);
                    }
                    v220 = *(uint32_u *)(((char *)(v216)) + 4);
                    v221 = ((struct s_14448eb70_78 *)(*(ptr_u *)(((char *)(v215)) + ((uint64_t)(uint16_t)v220 << 3))));
                    if ((uint8_t)(v220 >> 16) != 0) {
                        v222 = v220 >> 16;
                        do {
                            v221 = (struct s_14448eb70_78 *)v221->f0x10_64;
                            v222 = v222 - 1;
                        } while (v222 != 0);
                    }
                    v223 = v214 << 1;
                    v213 = !(v221->f0x8_f64 > v218->f0x8_f64) ? v223 + 2 : v223 + 1;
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
                    v228 = ((struct s_14448eb70_79 *)(*(ptr_u *)(((char *)(v226)) + ((uint64_t)(uint16_t)v227 << 3))));
                    if ((uint8_t)(v227 >> 16) != 0) {
                        v229 = v227 >> 16;
                        do {
                            v228 = (struct s_14448eb70_79 *)v228->f0x10_64;
                            v229 = v229 - 1;
                        } while (v229 != 0);
                    }
                    v230 = ((struct s_14448eb70_80 *)(*(ptr_u *)(((char *)(v226)) + ((uint64_t)(uint16_t)v208 << 3))));
                    if ((uint8_t)(v208 >> 16) != 0) {
                        v231 = v208 >> 16;
                        do {
                            v230 = (struct s_14448eb70_80 *)v230->f0x10_64;
                            v231 = v231 - 1;
                        } while (v231 != 0);
                    }
                    if (!(v230->f0x8_f64 > v228->f0x8_f64)) {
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
        v238 = ((struct s_14448eb70_32 *)(*(ptr_u *)(((char *)(v235)) + v237)));
        v239 = (uint8_t)(v234 >> 16) == 0;
        if (v239) {
            v240 = v238;
        } else {
            v240 = v238;
            v241 = v236;
            do {
                v240 = (struct s_14448eb70_32 *)v240->f0x10_64;
                v241 = v241 - 1;
            } while (v241 != 0);
        }
        v242 = *(uint32_u *)a1;
        v243 = ((struct s_14448eb70_33 *)(*(ptr_u *)(((char *)(v235)) + ((uint64_t)(uint16_t)v242 << 3))));
        if ((uint8_t)(v242 >> 16) != 0) {
            v244 = v242 >> 16;
            do {
                v243 = (struct s_14448eb70_33 *)v243->f0x10_64;
                v244 = v244 - 1;
            } while (v244 != 0);
        }
        if (!(v243->f0x8_f64 > v240->f0x8_f64)) {
            v245 = v232;
            for (;;) {
                if (!v239) {
                    v246 = v236;
                    do {
                        v238 = (struct s_14448eb70_32 *)v238->f0x10_64;
                        v246 = v246 - 1;
                    } while (v246 != 0);
                }
                v247 = ((char *)(v245)) - 4;
                v248 = *(uint32_u *)v247;
                v249 = ((struct s_14448eb70_34 *)(*(ptr_u *)(((char *)(v235)) + ((uint64_t)(uint16_t)v248 << 3))));
                if ((uint8_t)(v248 >> 16) != 0) {
                    v250 = v248 >> 16;
                    do {
                        v249 = (struct s_14448eb70_34 *)v249->f0x10_64;
                        v250 = v250 - 1;
                    } while (v250 != 0);
                }
                if (!(v249->f0x8_f64 > v238->f0x8_f64)) break;
                *(uint32_u *)v245 = v248;
                v235 = (void *)a4->f0x18_64;
                v238 = ((struct s_14448eb70_32 *)(*(ptr_u *)(((char *)(v235)) + v237)));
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

struct s_14448f8b0_0 *sub_14448f8b0(struct s_14448f8b0_0 *a1, void *a2)
{
    a1->f0x0_16 = 0xffff;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)&g_149df8f20;
    return a1;
}

struct s_14448f8e0_0 *sub_14448f8e0(struct s_14448f8e0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_16 = 0xffff;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_64 = a2;
    return a1;
}

void class_1466235e0::sub_14448f900(void *a2, uint64_t a3)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)(((char *)(a2)) + this->f0x8_16);
    sub_14448fdc0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_8);
    return;
}

void class_1466235e0::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v7;
    struct s_14448f930_32 *v2;
    uint32_t v4, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v6, *v12;
    uint128_t v9, v13;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = *(uint64_u *)a2;
    *(uint16_u *)local_28 = 0;
    v2 = (struct s_14448f930_32 *)this->f0x38_64;
    if ((uint8_t)sub_1444921c0(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), v1, ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_28))) == 0) {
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

void class_1466235e0::vf2(uint64_t a2)
{
    sub_1444913e0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2); return;
}

void class_1466235e0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_14448faa0_32 *v1;
    uint16_t local_32;
    uint64_t local_30;

    local_32 = 0;
    v1 = (struct s_14448faa0_32 *)this->f0x30_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_32))) != 0) {
        local_30 = *(uint64_u *)(this->f0x28_64 + ((uint32_t)local_32 << 4) + 8);
        VCALL(a4, 9)(a4, &local_30, a3, this->f0x8_16, a2);
        sub_1444913e0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
    }
    return;
}

struct class_1466235e0 *class_1466235e0::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_1466235e0_vtbl *)((void *)&g_1466235e0));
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

void sub_14448fc20(struct s_14448fc20_0 *a1)
{
    void *v1, *v11, *v16, *v18;
    uint32_t v2, v3, v4, v8, v12, v17;
    uint16_t v5, v9;
    struct s_14448fc20_33 *v6;
    uint64_t v7, v10, v14, v15;
    struct s_14448fc20_34 *v13;

    if (a1->f0x0_16 == 0xffff) {
        return;
    }
    v1 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v1 = a1->f0x0_16;
    v2 = 1;
    v3 = 1;
    do {
        v4 = v2 - 1;
        v5 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)v4 << 1));
        if (v5 == 0xffff) {
            v6 = NULL;
        } else {
            v6 = (struct s_14448fc20_33 *)((uint32_t)(uint8_t)v5 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v5 >> 8) << 3)));
        }
        if (v6->f0x2_16 == 0xffff) {
            v2 = v4;
        } else {
            v7 = 0;
            do {
                v8 = v4 + v7;
                v9 = *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint8_t)v7 << 1) + 2);
                if (v8 != v3) goto continue_b11;
                v10 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v11 = (void *)sub_144d9c140(2, v10 << 1);
                if (v3 != 0) {
                    memcpy(v11, v1, (uint64_t)v3 << 1);
                }
                sub_144d9c130(((uint64_t)(v1)));
                v1 = v11;
                v3 = v10;
            continue_b11:
                v12 = (uint32_t)v7 + 1;
                *(uint16_u *)(((char *)(v1)) + ((uint64_t)v8 << 1)) = v9;
                v7 = v12;
            } while ((uint8_t)v12 <= v6->f0x0_8);
            v2 = v4 + v12;
        }
        a1->f0x4_32 = a1->f0x4_32 - 1;
        v13 = ((struct s_14448fc20_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v5 >> 8) << 3))));
        v14 = v13->f0x10_64;
        v15 = v13->f0x8_64;
        v16 = (void *)(v15 + ((uint64_t)(uint8_t)v5 << 1));
        v13->f0x10_64 = (uint64_t)v16;
        v17 = ((uint32_t)v14 - (uint32_t)v15) >> 1;
        *(uint16_u *)v16 = -(int32_t)(v14 == 0) | v17;
        if (v14 == 0) {
            v18 = (void *)v13->f0x18_64;
            VCALL(v18, 1)(v18, v13->f0x20_16, v17);
        }
        v13->f0x24_16 = v13->f0x24_16 - 1;
    } while (v2 != 0);
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14448fdc0(struct s_14448fdc0_0 *a1, uint64_t a2, void *a3)
{
    struct s_14448fdc0_32 *v1;
    uint32_t v2, v4, v7, v8, v11, v12;
    uint64_t v3, v5, v9, v15;
    void *v6, *v10, *v13, *v16;
    uint16_t v14;
    uint8_t local_3a[2];

    v1 = (struct s_14448fdc0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_3a))) != 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = *(uint64_u *)a3;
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
        *(uint64_u *)(((char *)(v10)) + 8) = v3;
        v11 = a1->f0x14_32 - 1;
    } else {
        v12 = v2 - 1;
        v13 = (void *)a1->f0x18_64;
        v14 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v12 << 1));
        a1->f0x4_32 = v12;
        v15 = *(uint64_u *)a3;
        v16 = ((char *)(v13)) + ((uint32_t)v14 << 4);
        *(uint64_u *)v16 = a2;
        *(uint64_u *)(((char *)(v16)) + 8) = v15;
        v11 = v14;
    }
    if ((uint8_t)sub_144490040(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v11) != 0) {
        sub_144490280(((struct s_14448fdc0_32 *)(a1->f0x20_64)), v11); return;
    }
    return;
}

int8_t sub_14448ff00(uint64_t a1, struct s_14448ff00_1 *a2, uint64_t a3, struct s_14448ff00_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7, v9, v10, v14, v15, v16, v17;
    uint8_t v5, v12;
    uint16_t v8, v11, v13;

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
                v9 = *(uint64_u *)(((char *)(v6)) + v3);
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
                v14 = *(uint64_u *)(((char *)(v6)) + ((uint32_t)v13 << 4));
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

int8_t sub_144490040(struct s_144490040_0 *a1, uint16_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_144490040_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_144490040_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_144490040_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_144491020(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_144490040_32 *)a1->f0x18_64;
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
        if ((uint8_t)sub_144491050(a1, ((struct s_144490b40_1 *)(v14)), a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_144490040_32 *)a1->f0x18_64;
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

void sub_144490280(struct s_144490280_0 *a1, uint16_t a2)
{
    uint64_t rbp;
    uint16_t v1, v3, v4, v9, v15, v16, v17, v22, v26;
    struct s_144490280_32 *v2, *v14;
    uint32_t v5, v18;
    struct s_144490280_34 *v6;
    void *v7, *v11, *v12, *v13, *v20, *v24, *v25;
    uint64_t v8, v10, v21, v23, v27;
    struct s_144490280_33 *v19;
    uint8_t local_30[4];
    uint32_t local_2c;

    if ((uint8_t)sub_1444904b0(a1, a2) != 0) {
        return;
    }
    v1 = a1->f0x0_16;
    if (v1 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v2 = (struct s_144490280_32 *)a1->f0x18_64;
        v3 = v2->f0xe_16;
        if (v3 != 0xffff) {
            v4 = v3;
        } else {
            sub_1444904e0(v2);
            v4 = v2->f0xe_16;
        }
        v5 = (rbp & 0xffffffffffff0000) | 0xffff;
        v6 = ((struct s_144490040_33 *)(*(ptr_u *)(v2->f0x10_64 + ((uint64_t)v4 << 3))));
        v7 = (void *)v6->f0x10_64;
        if (v7 != NULL) {
            v8 = v6->f0x8_64;
            v9 = *(uint16_u *)v7;
            v10 = (uint64_t)v7 - v8;
            if (v9 == 0xffff) {
                v6->f0x10_64 = 0;
                v11 = (void *)v6->f0x18_64;
                VCALL(v11, 0)(v11, v6->f0x20_16);
            } else {
                v6->f0x10_64 = v8 + ((uint64_t)v9 << 1);
            }
            if ((uint16_t)(v10 >> 1) != 0xffff) {
                v6->f0x24_16 = v6->f0x24_16 + 1;
                v12 = (void *)v6->f0x0_64;
                if (v12 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v12)) + (uint64_t)(uint16_t)(v10 >> 1) * 20)), a2);
                }
                v5 = (uint32_t)(v10 >> 1);
            }
        }
        a1->f0x0_16 = v5 | (v6->f0x20_32 << 8);
    } else {
        local_2c = 0xffff0000;
        v13 = (void *)((uint32_t)(uint8_t)v1 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3)));
        if ((uint8_t)sub_144490b40(a1, ((struct s_144490b40_1 *)(v13)), a2, 0xffff, ((uint64_t)(&local_2c))) == 0) {
            return;
        }
        *(uint32_u *)local_30 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v13)), ((struct s_14006eb50_1 *)(&local_2c)), ((struct s_14006eb50_1 *)(local_30)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v14 = (struct s_144490280_32 *)a1->f0x18_64;
        v15 = *(uint16_u *)local_30;
        v16 = v14->f0xe_16;
        if (v16 != 0xffff) {
            v17 = v16;
        } else {
            sub_1444904e0(v14);
            v17 = v14->f0xe_16;
        }
        v18 = (rbp & 0xffffffffffff0000) | 0xffff;
        v19 = ((struct s_144490040_33 *)(*(ptr_u *)(v14->f0x10_64 + ((uint64_t)v17 << 3))));
        v20 = (void *)v19->f0x10_64;
        if (v20 != NULL) {
            v21 = v19->f0x8_64;
            v22 = *(uint16_u *)v20;
            v23 = (uint64_t)v20 - v21;
            if (v22 == 0xffff) {
                v19->f0x10_64 = 0;
                v24 = (void *)v19->f0x18_64;
                VCALL(v24, 0)(v24, v19->f0x20_16);
            } else {
                v19->f0x10_64 = v21 + ((uint64_t)v22 << 1);
            }
            if ((uint16_t)(v23 >> 1) != 0xffff) {
                v19->f0x24_16 = v19->f0x24_16 + 1;
                v25 = (void *)v19->f0x0_64;
                if (v25 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v25)) + (uint64_t)(uint16_t)(v23 >> 1) * 20)), v15);
                }
                v18 = (uint32_t)(v23 >> 1);
            }
        }
        v26 = (v19->f0x20_32 << 8) | v18;
        v27 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v26 >> 8) << 3)) + (uint64_t)(uint8_t)v18 * 20;
        *(uint16_u *)(v27 + 2) = a1->f0x0_16;
        *(uint16_u *)(v27 + 4) = *(uint16_u *)&local_30[2];
        a1->f0x0_16 = v26;
    }
    a1->f0x8_8 = a1->f0x8_8 + 1;
    return;
}

int8_t sub_1444904b0(struct s_1444904b0_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_144490ed0(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

void sub_1444904e0(struct s_1444904e0_0 *a1)
{
    uint128_t xmm8;
    uint128_t xmm7;
    uint8_t v1, v5;
    struct s_1444904e0_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v18, v27, v28, v29, v33, v34, v35, v39, v47, v50, v51, v52, v55, v56,
        v57, v61, v68, v80, v81;
    uint16_t v4, v73;
    uint128_t v10, v15, v16, v17, v19, v20, v21, v22, v23, v24, v32, v38, v41, v54, v60;
    v256_t v11, v12, v13, v14, v25, v26, v30, v31, v36, v37, v40, v42, v43, v44, v45, v46, v48, v49, v53,
        v58, v59, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72;
    void *v74;
    uint32_t v75, v76, v77, v78, v79;

    v1 = a1->f0x8_8;
    v2 = (struct s_1444904e0_32 *)sub_144d9c140(8, 40);
    if (v2 == NULL) {
        v3 = a1->f0xa_16;
    } else {
        v4 = a1->f0xa_16;
        v2->f0x18_64 = (uint64_t)a1;
        v5 = v1 & 0x3f;
        v2->f0x20_16 = v4;
        v2->f0x24_16 = 0;
        v6 = sub_144f97130(shl64(20, v5) & 0xffff);
        v7 = shl64(1, v5) & 0xffff;
        v2->f0x0_64 = v6;
        v8 = v7 << 1;
        v9 = sub_144f97130(v8);
        v2->f0x8_64 = v9;
        if (v1 <= 15) {
            v10 = v_eq32x4(xmm7, xmm7);
            v11 = concat256_128(__clobbered_ymm8h, xmm8);
            v12 = v_eq32x8(v11, v11);
            v13 = zext256_64(v7 - 1);
            v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
            v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
            v16 = u128(0x1, 0x0);
            v17 = u128(0x3, 0x2);
            v18 = 0;
            v19 = u128(0x5, 0x4);
            v20 = u128(0x7, 0x6);
            v21 = u128(0x9, 0x8);
            v22 = u128(0xb, 0xa);
            v23 = u128(0xd, 0xc);
            v24 = u128(0xf, 0xe);
            do {
                v25 = concat256_128(v17, v16);
                v26 = v_sub64x4(v25, v12);
                v27 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v10);
                v29 = v_truncsats16to8x8(((uint128_t)v28 << 64) | v28);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1)) = trunc16_256(v26);
                }
                if (((uint8_t)(v29 >> 8) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 2) = extract16_256(v26, 64);
                }
                v30 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v31 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v32 = extract32_256(v_shuffle16x16(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v33 = v_truncsats32to16x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0) ^ v10);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 16) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 4) = extract16_256(v26, 128);
                }
                v34 = v_truncsats32to16x4(extract128_256(v31, 128));
                v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v10);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 24) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 6) = extract16_256(v26, 192);
                }
                v36 = concat256_128(v20, v19);
                v37 = v_sub64x4(v36, v12);
                v38 = v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
                v39 = v_truncsats32to16x4(v38);
                v40 = zext256_128((((uint128_t)v39 << 64) | v39) ^ v10);
                v41 = v_truncsats32to16x8(v14);
                v42 = concat256_128(v41, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 8) = trunc16_256(v37);
                }
                v43 = zext256_128(v_shuffle16x8(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6) ^ v10);
                v44 = concat256_128(v41, v_truncsats32to16x8(v_shuffle64x4(v43, v43, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 10) = extract16_256(v37, 64);
                }
                v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v41);
                v46 = concat256_128(v41, v_truncsats32to16x8(xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v12)));
                v47 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128));
                if (((uint8_t)(v47 >> 16) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 12) = extract16_256(v37, 128);
                }
                if (((uint8_t)(v47 >> 24) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 14) = extract16_256(v37, 192);
                }
                v48 = concat256_128(v22, v21);
                v49 = v_sub64x4(v48, v12);
                v50 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v10);
                v52 = v_truncsats16to8x8(((uint128_t)v51 << 64) | v51);
                if (((uint8_t)(v52 >> 32) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 16) = trunc16_256(v49);
                }
                if (((uint8_t)(v52 >> 40) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 18) = extract16_256(v49, 64);
                }
                v53 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v54 = extract32_256(v_shuffle16x16(v53, v53, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v55 = v_truncsats32to16x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0) ^ v10);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v55 << 64) | v55) >> 48) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 20) = extract16_256(v49, 128);
                }
                v56 = v_truncsats32to16x4(extract128_256(v53, 128));
                v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v10);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v57 << 64) | v57) >> 56) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 22) = extract16_256(v49, 192);
                }
                v58 = concat256_128(v24, v23);
                v59 = v_sub64x4(v58, v12);
                v60 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
                v61 = v_truncsats32to16x4(v60);
                v62 = zext256_128((((uint128_t)v61 << 64) | v61) ^ v10);
                v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v41);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 24) = trunc16_256(v59);
                }
                v64 = zext256_128(v_shuffle16x8(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6) ^ v10);
                v65 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v64, v64, 1, 1, 1, 1)), v41);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 26) = extract16_256(v59, 64);
                }
                v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v41);
                v67 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v12)), v41);
                v68 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128));
                if (((uint8_t)(v68 >> 48) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 28) = extract16_256(v59, 128);
                }
                if (((uint8_t)(v68 >> 56) & 1) != 0) {
                    *(uint16_u *)(v9 + (v18 << 1) + 30) = extract16_256(v59, 192);
                }
                v18 = v18 + 16;
                v69 = v_add64x4(v25, v256(0x10, 0x10, 0x10, 0x10));
                v70 = v_add64x4(v36, v256(0x10, 0x10, 0x10, 0x10));
                v71 = v_add64x4(v48, v256(0x10, 0x10, 0x10, 0x10));
                v72 = v_add64x4(v58, v256(0x10, 0x10, 0x10, 0x10));
                v16 = trunc128_256(v69);
                v17 = extract128_256(v69, 128);
                v19 = trunc128_256(v70);
                v20 = extract128_256(v70, 128);
                v21 = trunc128_256(v71);
                v22 = extract128_256(v71, 128);
                v23 = trunc128_256(v72);
                v24 = extract128_256(v72, 128);
            } while (((uint32_t)(v7 + 15) & 0xfffffff0) != v18);
        }
        *(uint16_u *)(v9 + v8 - 2) = 0xffff;
        v2->f0x10_64 = v9;
        v2->f0x22_16 = 0xffff;
        v3 = v4;
    }
    v73 = a1->f0xc_16;
    if (v73 <= (uint16_t)v3) {
        v74 = (void *)a1->f0x10_64;
        v75 = (uint32_t)1 << ((16 - a1->f0x8_8) & 0x1f);
        v76 = v75 & 0xffff;
        v77 = v73 + (v76 > 7 ? v76 >> 3 : 16);
        v78 = v76 < (v77 & 0xffff) ? v75 : v77;
        v79 = v78 & 0xffff;
        v80 = sub_144d9c140(8, v79 << 3);
        a1->f0x10_64 = v80;
        v81 = a1->f0xc_16;
        memset(((void *)(v80 + (v81 << 3))), 0, (v79 - v81) << 3);
        if (v74 != NULL) {
            memmove(((void *)(a1->f0x10_64)), v74, (uint32_t)a1->f0xc_16 << 3);
            sub_144d9c130(((uint64_t)(v74)));
        }
        a1->f0xc_16 = v78;
        v3 = a1->f0xa_16;
    }
    *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint16_t)v3 << 3)) = v2;
    v2->f0x22_16 = a1->f0xe_16;
    a1->f0xe_16 = v3;
    a1->f0xa_16 = v3 + 1;
    return;
}

struct s_144490b10_0 *sub_144490b10(struct s_144490b10_0 *a1, uint16_t a2)
{
    uint8_t v1;

    sub_144490dd0(a1);
    v1 = a1->f0x0_8;
    a1->f0x0_8 = v1 + 1;
    *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 1) + 12) = a2;
    return a1;
}

int32_t sub_144490b40(struct s_144490b40_0 *a1, struct s_144490b40_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    void *v3;
    uint16_t v6;
    struct s_144490c60_1 *v7;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_144490df0(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (v2 != 0) {
            v3 = *(ptr_u *)(a1->f0x10_64 + 8);
            v4 = *(uint64_u *)(((char *)(v3)) + ((uint32_t)a3 << 4));
            v5 = 0;
            do {
                if (v4 >= *(uint64_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 12) << 4))) {
                    if ((uint32_t)((uint64_t)v2 - 1) != v5) goto continue_144490b89;
                    v5 = v2;
                }
                v6 = *(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 2);
                local_28 = 0xffff0000;
                if (v6 == 0xffff) goto L_144490bf4;
                v7 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v6 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v6 >> 8) << 3)));
                goto L_b12;
            continue_144490b89:
                v5 = v5 + 1;
            } while (v2 != v5);
        }
        local_28 = 0xffff0000;
    L_144490bf4:
        v7 = NULL;
    L_b12:
        if ((uint8_t)sub_144490b40(a1, v7, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v7, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_144490df0(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

void sub_144490c60(struct s_144490c60_0 *a1, struct s_144490c60_1 *a2, struct s_144490c60_2 *a3, struct s_144490c60_3 *a4)
{
    struct s_144490c60_32 *v1;
    uint16_t v2, v3, v9, v13, v17;
    uint64_t v4, v8, v10, v18, v20;
    struct s_144490c60_33 *v5;
    void *v6, *v11, *v12, *v14, *v15;
    uint32_t v7;
    uint8_t v16, v19, v21;

    a1->f0x4_32 = a1->f0x4_32 + 1;
    v1 = (struct s_144490c60_32 *)a1->f0x18_64;
    v2 = v1->f0xe_16;
    if (v2 != 0xffff) {
        v3 = v2;
    } else {
        sub_1444904e0(v1);
        v3 = v1->f0xe_16;
    }
    v4 = v1->f0x10_64;
    v5 = ((struct s_144490040_33 *)(*(ptr_u *)(v4 + ((uint64_t)v3 << 3))));
    v6 = (void *)v5->f0x10_64;
    if (v6 == NULL) {
        v7 = (v4 & 0xffffffffffff0000) | 0xffff;
    } else {
        v8 = v5->f0x8_64;
        v9 = *(uint16_u *)v6;
        v10 = (uint64_t)v6 - v8;
        if (v9 == 0xffff) {
            v5->f0x10_64 = 0;
            v11 = (void *)v5->f0x18_64;
            VCALL(v11, 0)(v11, v5->f0x20_16);
            v8 = __clobbered_rcx;
        } else {
            v5->f0x10_64 = v8 + ((uint64_t)v9 << 1);
        }
        if ((uint16_t)(v10 >> 1) == 0xffff) {
            v7 = (v8 & 0xffffffffffff0000) | 0xffff;
        } else {
            v5->f0x24_16 = v5->f0x24_16 + 1;
            v12 = (void *)v5->f0x0_64;
            if (v12 != NULL) {
                sub_144490dd0(((struct s_144490b10_0 *)(((char *)(v12)) + (uint64_t)(uint16_t)(v10 >> 1) * 20)));
            }
            v7 = (uint32_t)(v10 >> 1);
        }
    }
    v13 = (v5->f0x20_32 << 8) | v7;
    v14 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v13 >> 8) << 3));
    a2->f0x0_8 = a2->f0x0_8 - 1;
    v15 = ((char *)(v14)) + (uint64_t)(uint8_t)v7 * 20;
    v16 = *(uint8_t *)v15;
    v17 = a2->f0x10_16;
    v18 = ((uint32_t)v16 << 1) + (uint64_t)v15;
    *(uint16_u *)(v18 + 12) = a2->f0x12_16;
    *(uint16_u *)(v18 + 2) = a2->f0x8_16;
    *(uint8_t *)v15 = v16 + 1;
    a2->f0x0_8 = a2->f0x0_8 - 1;
    a2->f0x8_16 = 0xffff;
    v19 = *(uint8_t *)v15;
    v20 = ((uint32_t)v19 << 1) + (uint64_t)v15;
    *(uint16_u *)(v20 + 2) = a2->f0xa_16;
    a2->f0xa_16 = 0xffff;
    v21 = v19 + 1;
    *(uint8_t *)v15 = v21;
    *(uint16_u *)(v20 + 12) = a3->f0x0_16;
    *(uint16_u *)(((char *)(v15)) + ((uint64_t)v21 << 1) + 2) = a3->f0x2_16;
    a4->f0x0_16 = v17;
    a4->f0x2_16 = v13;
    return;
}

struct s_144490dd0_0 *sub_144490dd0(struct s_144490dd0_0 *a1)
{
    a1->f0xa_16 = 0xffff;
    a1->f0x2_64 = 0xffffffffffffffff;
    a1->f0x0_8 = 0;
    a1->f0xc_64 = 0;
    return a1;
}

int8_t sub_144490df0(struct s_144490df0_0 *a1, struct s_144490df0_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_144490df0_32 *v1;
    uint8_t v2, v3, v4;
    void *v5, *v8, *v9, *v13;
    uint16_t v6, v7, v10, v12;
    uint64_t v11;
    uint128_t v14;

    v1 = (struct s_144490df0_32 *)a5;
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
        if (*(uint64_u *)(((char *)(v5)) + ((uint32_t)a3 << 4)) >= *(uint64_u *)(((char *)(v5)) + ((uint32_t)v6 << 4))) {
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
        if (*(uint64_u *)(((char *)(v5)) + ((uint32_t)v10 << 4)) >= *(uint64_u *)(((char *)(v5)) + ((uint32_t)v12 << 4))) {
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

int8_t sub_144490ed0(uint64_t a1, struct s_144490ed0_1 *a2, uint16_t a3, struct s_144490ed0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7, v8, v10, v14, v15, v16, v17;
    uint8_t v5, v12;
    uint16_t v9, v11, v13;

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
        v7 = *(uint64_u *)(((char *)(v6)) + ((uint32_t)a3 << 4));
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v3 = *(uint64_u *)(((char *)(v6)) + ((uint32_t)v9 << 4));
                if (v7 < v3) {
                    v10 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v10;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v7 <= v3) {
                    v11 = v9;
                    *(uint16_u *)v1 = v11;
                    return 1;
                }
                if ((uint32_t)((uint64_t)v5 - 1) == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v8 = 0;
            v12 = v5;
            for (;;) {
                v13 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v14 = *(uint64_u *)(((char *)(v6)) + ((uint32_t)v13 << 4));
                if (v7 < v14) {
                    v15 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v15;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v7 <= v14) {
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
                if ((uint32_t)v8 == (uint32_t)(v16 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v16) goto continue_b22;
            }
        }
        v17 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v17;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int8_t sub_144491020(struct s_144491020_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_144491270(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_144491050(struct s_144491050_0 *a1, struct s_144491050_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    uint8_t v2;
    void *v3;
    double v4;
    uint16_t v6;
    struct s_144490c60_1 *v7;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_144491180(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (v2 != 0) {
            v3 = *(ptr_u *)(a1->f0x10_64 + 8);
            v4 = *(double_u *)(((char *)(v3)) + ((uint32_t)a3 << 4) + 8);
            v5 = 0;
            do {
                if (!(*(double_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 12) << 4) + 8) > v4)) {
                    if ((uint32_t)((uint64_t)v2 - 1) != v5) goto continue_1444910a3;
                    v5 = v2;
                }
                v6 = *(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 2);
                local_28 = 0xffff0000;
                if (v6 == 0xffff) goto L_b11;
                v7 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v6 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v6 >> 8) << 3)));
                goto L_b12;
            continue_1444910a3:
                v5 = v5 + 1;
            } while (v2 != v5);
        }
        local_28 = 0xffff0000;
    L_b11:
        v7 = NULL;
    L_b12:
        if ((uint8_t)sub_144491050(a1, v7, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v7, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_144491180(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_144491180(struct s_144491180_0 *a1, struct s_144491180_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_144491180_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v8, v12, v14;
    void *v5, *v9, *v10, *v16;
    uint16_t v6, v7, v11, v13, v15;

    v1 = (struct s_144491180_32 *)a5;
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
        if (!(*(double_u *)(((char *)(v5)) + ((uint32_t)v6 << 4) + 8) > *(double_u *)(((char *)(v5)) + ((uint32_t)a3 << 4) + 8))) {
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
    for (;;) {
        v8 = v4 - 1;
        v9 = ((char *)((void *)a2)) + (v4 << 1);
        v10 = ((char *)(v9)) + 12;
        v11 = *(uint16_u *)v10;
        v12 = (uint64_t)a2 + ((uint64_t)(uint32_t)v8 << 1) + 12;
        v13 = *(uint16_u *)v12;
        if (!(*(double_u *)(((char *)(v5)) + ((uint32_t)v13 << 4) + 8) > *(double_u *)(((char *)(v5)) + ((uint32_t)v11 << 4) + 8))) {
            return v2 == 4;
        }
        *(uint16_u *)v10 = v13;
        *(uint16_u *)v12 = v11;
        v14 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v4 + 1) << 1) + 2;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v9)) + 2;
        *(uint16_u *)v14 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v15;
        if ((uint8_t)v8 == 0) {
            return v2 == 4;
        }
        v4 = v8;
    }
}

int8_t sub_144491270(uint64_t a1, struct s_144491270_1 *a2, uint16_t a3, struct s_144491270_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v2, *v6, *v15;
    uint8_t v3, v5;
    uint64_t v4, v8, v10, v12, v16, v19, v20, v21;
    double v7, v11, v18;
    uint16_t v9, v13, v17;
    bool v14;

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
        rbp = (rbp & 0xffffffffffffff00) | v5;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        v7 = *(double_u *)(((char *)(v6)) + ((uint32_t)a3 << 4) + 8);
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v10 = (uint32_t)v9 << 4;
                v11 = *(double_u *)(((char *)(v6)) + v10 + 8);
                if (v11 > v7) {
                    v12 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v12;
                    v3 = 1;
                    goto continue_b23;
                }
                if (!(v7 > v11)) {
                    v13 = v9;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                v14 = (v3 & 1) != 0;
                v15 = (void *)(v14 ? 0 : v4);
                v16 = *(uint8_t *)v15;
                if ((uint32_t)v8 == (uint32_t)(v16 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v16) {
                    return 0;
                }
                v4 = (uint64_t)v15;
                v3 = v14 ? 0 : (uint32_t)v3;
            }
        } else {
            v10 = (uint32_t)(uint16_t)a1 >> 8;
            v8 = 0;
            for (;;) {
                v17 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v18 = *(double_u *)(((char *)(v6)) + ((uint32_t)v17 << 4) + 8);
                if (v18 > v7) {
                    v19 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v19;
                    v3 = 1;
                    goto continue_b23;
                }
                if (!(v7 > v18)) {
                    v13 = v17;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v10 << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)v4;
                    v3 = 0;
                }
                v20 = (uint8_t)rbp;
                if ((uint32_t)v8 == (uint32_t)(v20 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v20) goto continue_b23;
            }
        }
        v21 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v21;
        v3 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

void sub_1444913e0(struct s_1444913e0_0 *a1, uint64_t a2)
{
    struct s_1444913e0_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    void *v5;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_1444913e0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22))) == 0) {
        return;
    }
    v2 = local_22;
    sub_1444914c0(v1, v2);
    sub_144491850(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v2);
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

void sub_1444914c0(struct s_1444914c0_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444914c0_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444914c0_37 *v18;
    struct s_1444914c0_39 *v34;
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
    if ((uint8_t)sub_144492180(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0) {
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
            v11 = ((struct s_1444914c0_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144492180(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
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

void sub_144491850(struct s_144491850_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_144491850_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_144491850_37 *v18;
    struct s_144491850_39 *v34;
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
    if ((uint8_t)sub_144491be0(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0) {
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
            v11 = ((struct s_144491850_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144491be0(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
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

int8_t sub_144491be0(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint64_t v1;
    double v2, v4;
    void *v3;
    uint8_t v5;

    v1 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    v2 = *(double_u *)(((char *)(a2)) + ((uint32_t)a3 << 4) + 8);
    v3 = ((char *)(a1)) + ((uint64_t)(uint8_t)(v1 - 1) << 1) + 12;
    for (;;) {
        v4 = *(double_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)v3 << 4) + 8);
        if (!(v4 > v2)) {
            v5 = !(v2 > v4);
            break;
        }
        if ((uint8_t)v1 == 1) {
            v1 = 0;
            v5 = 0;
            break;
        }
        v3 = ((char *)(v3)) - 2;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 - 1);
    }
    *(uint8_t *)a4 = v1;
    return v5;
}

int8_t sub_144491c30(void *a1, uint16_t a2)
{
    void *v1, *v6;
    uint8_t v2, v5;
    uint64_t v3;
    uint32_t v4;

    v1 = ((char *)(a1)) + 12;
    v2 = *(uint8_t *)a1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint16_u *)(((char *)(v1)) + (v3 << 1)) != a2) {
            v3 = v3 + 1;
            if (v2 == v3) {
                v3 = v2;
                break;
            }
        }
    }
    v4 = (uint32_t)v2 - 1;
    *(uint8_t *)a1 = v4;
    if ((uint8_t)v3 >= (uint8_t)v4) {
        v5 = v4;
    } else {
        v6 = ((char *)(v1)) + ((uint64_t)(uint8_t)v3 << 1);
        memmove(v6, ((char *)(v6)) + 2, (int64_t)(int32_t)((uint8_t)v4 - (uint32_t)(uint8_t)v3) << 1);
        v5 = *(uint8_t *)a1;
    }
    return v5 > 1;
}

int8_t sub_144491c90(struct s_144491c90_0 *a1, uint16_t a2, uint16_t a3)
{
    uint64_t rbp;
    void *rax;
    struct s_144491c90_33 *v1;
    uint64_t v2, v4, v11, v13, v18, v19;
    void *v3, *v5, *v6;
    uint8_t v7, v8, v10;
    uint32_t v9, v12, v14;
    struct s_144491c90_34 *v15, *v16;
    bool v17;
    uint8_t local_48[8];
    uint8_t local_40;
    uint8_t local_38;

    if (a2 == 0xffff) {
        v1 = NULL;
    } else {
        rax = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)a2 >> 8) << 3));
        v1 = (struct s_144491c90_33 *)((uint32_t)(uint8_t)a2 * 20 + *(uint64_u *)rax);
    }
    if (a3 == 0xffff) {
        v2 = ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(v1->f0x0_8 > 1);
    } else {
        v3 = *(ptr_u *)(a1->f0x18_64 + 16);
        v4 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)a3 >> 8) << 3));
        v5 = (void *)(*(uint64_u *)v4 + (uint64_t)(uint8_t)a3 * 20);
        v6 = ((char *)(v5)) + 2;
        v7 = *(uint8_t *)v5;
        v8 = v7 + 1;
        v9 = (rbp & 0xffffffffffffff00) | v8;
        if (v7 == 255) {
            v10 = 0;
            v11 = 0;
            v12 = 0xffff;
            v13 = 0;
        } else {
            v13 = 0;
            while (*(uint16_u *)(((char *)(v6)) + (v13 << 1)) != a2) {
                v13 = v13 + 1;
                if (v8 == v13) {
                    v13 = v9;
                    break;
                }
            }
            if ((uint8_t)v13 == 0) {
                v10 = v9;
                v11 = 0;
                v12 = 0xffff;
                v13 = 0;
            } else {
                v11 = (uint8_t)v13;
                v10 = v9;
                v12 = *(uint16_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v11 - 1) << 1));
            }
        }
        if ((int32_t)((uint32_t)v10 - 1) <= (int32_t)v11) {
            v14 = (v4 & 0xffffffffffff0000) | 0xffff;
        } else {
            v14 = *(uint16_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v11 << 1) + 2);
        }
        if ((uint16_t)v12 == 0xffff) {
            v15 = NULL;
        } else {
            v15 = (struct s_144491c90_34 *)((uint32_t)(uint8_t)v12 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)(uint16_t)v12 >> 8) << 3)));
        }
        if ((uint16_t)v14 == 0xffff) {
            v16 = NULL;
        } else {
            v16 = (struct s_144491c90_34 *)((uint32_t)(uint8_t)v14 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)(uint16_t)v14 >> 8) << 3)));
        }
        v17 = v15 == NULL;
        if (v17 || v15->f0x0_8 < 3) {
            if (v16 == NULL || v16->f0x0_8 <= 2) {
                if (v17) {
                    local_40 = v13;
                    *(ptr_u *)local_48 = v5;
                    local_38 = 1;
                    v15 = v16;
                    v18 = v14;
                } else {
                    local_40 = v13;
                    *(ptr_u *)local_48 = v5;
                    local_38 = 0;
                    v18 = v12;
                }
                v2 = sub_144491f30(a1, v1, v15, v18, *(uint64_u *)local_48, local_40, local_38);
                return v2;
            }
            *(uint8_t *)local_48 = 0;
            v15 = v16;
        } else {
            *(uint8_t *)local_48 = 1;
        }
        ((void (*)(FD_ANYARGS))sub_144491e40)(v1, v15, v5, v13, *(uint64_u *)local_48,   &v19);
        v2 = (v19 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_144491e40(struct s_144491e40_0 *a1, struct s_144491e40_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v8, v11;
    uint16_t v3, v9, v10;
    void *v4;
    uint8_t v6, v7;

    v1 = a4;
    if (a5 == 0) {
        v2 = (uint64_t)a3 + (v1 << 1) + 12;
        v3 = a2->f0xc_16;
        v4 = ((char *)((void *)a1)) + ((uint64_t)a1->f0x0_8 << 1);
        *(uint16_u *)(((char *)(v4)) + 12) = *(uint16_u *)v2;
        *(uint16_u *)v2 = v3;
        *(uint16_u *)(((char *)(v4)) + 4) = a2->f0x2_16;
        v5 = (uint32_t)a2->f0x0_8 << 1;
        memmove(((char *)((void *)a2)) + 12, ((char *)((void *)a2)) + 14, v5 - 2);
        memmove(((char *)((void *)a2)) + 2, ((char *)((void *)a2)) + 4, v5);
        v6 = a1->f0x0_8;
    } else {
        v7 = a1->f0x0_8;
        v8 = (uint64_t)a3 + (v1 << 1) + 10;
        v9 = *(uint16_u *)v8;
        v10 = *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)a2->f0x0_8 << 1) + 10);
        v11 = (uint32_t)v7 << 1;
        memmove(((char *)((void *)a1)) + 14, ((char *)((void *)a1)) + 12, v11);
        memmove(((char *)((void *)a1)) + 4, ((char *)((void *)a1)) + 2, v11 + 2);
        a1->f0xc_16 = v9;
        *(uint16_u *)v8 = v10;
        a1->f0x2_16 = *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)a2->f0x0_8 << 1) + 2);
        v6 = v7;
    }
    a1->f0x0_8 = v6 + 1;
    a2->f0x0_8 = a2->f0x0_8 - 1;
    return;
}

int8_t sub_144491f30(struct s_144491f30_0 *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint8_t v1;
    void *v2, *v8, *v10;
    uint64_t v3, v4, v6, v7;
    struct s_144491f30_33 *v5;
    uint32_t v9;
    uint16_t local_2c;
    uint16_t local_2a;

    v1 = a6;
    v2 = (void *)a5;
    if (a7 == 0) {
        v3 = (uint8_t)(v1 - 1);
        local_2c = *(uint16_u *)(((char *)(v2)) + (v3 << 1) + 12);
        sub_144492020(a2, a3, &local_2c, 1);
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        local_2a = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v1 << 1) + 12);
        sub_144492020(a2, a3, &local_2a, 0);
        v3 = (uint32_t)((rbp & 0xffffffffffffff00) | v1);
        v4 = 0;
    }
    sub_144492110(v2, v3, v4);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    v5 = ((struct s_14448fc20_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)a4 >> 8) << 3))));
    v6 = v5->f0x10_64;
    v7 = v5->f0x8_64;
    v8 = (void *)(v7 + ((uint64_t)(uint8_t)a4 << 1));
    v5->f0x10_64 = (uint64_t)v8;
    v9 = ((uint32_t)v6 - (uint32_t)v7) >> 1;
    *(uint16_u *)v8 = -(int32_t)(v6 == 0) | v9;
    if (v6 == 0) {
        v10 = (void *)v5->f0x18_64;
        VCALL(v10, 1)(v10, v5->f0x20_16, v9);
    }
    v5->f0x24_16 = v5->f0x24_16 - 1;
    return *(uint8_t *)v2 > 1;
}

int8_t sub_144492020(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v10;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v7;
    uint16_t v9;

    v1 = *(uint8_t *)a2;
    v2 = ((char *)(a1)) + 12;
    if (a4 == 0) {
        v3 = (uint32_t)v1 << 1;
        v4 = (uint32_t)(uint8_t)(*(uint8_t *)a1 + 1) << 1;
        memmove(((char *)(v2)) + v4, ((char *)(a2)) + 12, v3);
        memmove(((char *)(a1)) + v4 + 2, ((char *)(a2)) + 2, v3 + 2);
        v5 = *(uint8_t *)a1;
        *(uint16_u *)(((char *)(a1)) + (v5 << 1) + 12) = *(uint16_u *)a3;
    } else {
        v6 = (uint32_t)(uint8_t)(v1 + 1) << 1;
        memmove(((char *)(v2)) + v6, v2, (uint32_t)*(uint8_t *)a1 << 1);
        v7 = (uint64_t)v1 << 1;
        memmove(v2, ((char *)(a2)) + 12, v7);
        v8 = ((char *)(a1)) + 2;
        memmove(((char *)(a1)) + v6 + 2, v8, ((uint64_t)*(uint8_t *)a1 << 1) + 2);
        memmove(v8, ((char *)(a2)) + 2, v7 + 2);
        v9 = *(uint16_u *)a3;
        *(uint16_u *)(((char *)(a1)) + v7 + 12) = v9;
        v5 = ((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)a1;
    }
    v10 = (uint8_t)v5 + *(uint8_t *)a2 + 1;
    *(uint8_t *)a1 = v10;
    return v10;
}

void sub_144492110(void *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint8_t v3, v5;
    void *v4;

    v1 = a2;
    v2 = v1 + 1;
    memmove(((char *)(a1)) + (v1 << 1) + 12, ((char *)(a1)) + (v2 << 1) + 12, (uint32_t)(uint8_t)(*(uint8_t *)a1 - (uint8_t)v2) << 1);
    v3 = a2 + (a3 ^ 1);
    v4 = ((char *)(a1)) + ((uint64_t)v3 << 1);
    memmove(((char *)(v4)) + 2, ((char *)(v4)) + 4, (uint32_t)(uint8_t)(*(uint8_t *)a1 - v3) << 1);
    v5 = *(uint8_t *)a1;
    *(uint16_u *)(((char *)(a1)) + ((uint64_t)v5 << 1) + 2) = 0xffff;
    *(uint8_t *)a1 = (uint32_t)v5 - 1;
    return;
}

int8_t sub_144492180(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;

    v1 = *(uint64_u *)(((char *)(a2)) + ((uint32_t)a3 << 4));
    v2 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(uint64_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v3 << 1) + 12) << 4));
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

int8_t sub_1444921c0(uint64_t a1, struct s_1444921c0_1 *a2, double a3, struct s_1444921c0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7, v10, v15, v16, v17;
    uint8_t v5, v12;
    uint16_t v8, v11, v13;
    double v9, v14;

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
                v9 = *(double_u *)(((char *)(v6)) + v3 + 8);
                if (v9 > a3) {
                    v10 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v10;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b23;
                }
                if (!(a3 > v9)) {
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
                v14 = *(double_u *)(((char *)(v6)) + ((uint32_t)v13 << 4) + 8);
                if (v14 > a3) {
                    v15 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v15;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b23;
                }
                if (!(a3 > v14)) {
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
                if (v7 >= v16) goto continue_b23;
            }
        }
        v17 = v4 + ((uint64_t)(uint32_t)v7 << 1) + 4;
        a1 = *(uint16_u *)v17;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

struct class_146623580 *class_146623580::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146623580_vtbl *)((void *)&g_146623580));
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

struct class_1466235b0 *class_1466235b0::ctor(uint16_t a2)
{
    this->vt = ((struct class_1466235b0_vtbl *)((void *)&g_1466235b0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}

void class_1466235b0::vf0(void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_1444923f0_32 *v3;
    uint32_t local_24;
    uint64_t local_20;

    local_20 = a3;
    v1 = *(uint32_u *)(((char *)(a2)) + this->f0x10_16);
    local_24 = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444923f0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444923f0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                *(uint32_u *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_20) = v1;
                this->f0x12_8 = 1;
                return;
            }
        }
    }
    sub_1444936e0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_20, &local_24);
    this->f0x12_8 = 1;
    return;
}

void class_1466235b0::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_1466235b0 *self = this;
    uint64_t v1, v4, v7, v10, v18, v22, v23, v24, v36, v39, v47, v51, v52, v53, v65, v66, v72, v75, v76,
        v78, v86, v90, v91, v92, v104, v106, v114, v118, v119, v120, v132, v134, v142, v146, v147, v148,
        v161, v164, v167, v170, v174, v180, v181, v182, v187, v199, v203, v204, v205, v219, v236;
    struct s_144492470_32 *v2, *v8, *v37, *v70, *v162, *v168;
    uint32_t v3, v5, v13, v14, v17, v25, v27, v28, v30, v31, v32, v33, v34, v35, v42, v43, v46, v54, v56,
        v57, v59, v60, v61, v62, v63, v64, v81, v82, v85, v93, v95, v96, v98, v99, v100, v101, v102, v103,
        v109, v110, v113, v121, v123, v124, v126, v127, v128, v129, v130, v131, v137, v138, v141, v149,
        v151, v152, v154, v155, v156, v157, v158, v159, v160, v173, v176, v183, v185, v186, v189, v190,
        v191, v192, v193, v194, v195, v198, v206, v208, v209, v211, v212, v213, v214, v215, v216, v218;
    void *v6, *v11, *v16, *v40, *v45, *v68, *v73, *v79, *v84, *v107, *v112, *v135, *v140, *v165, *v171,
        *v197, *v217, *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231,
        *v232, *v233, *v234, *v235;
    float v9, v12, v38, v67, v69, v71, v74, v77, v80, v105, v108, v133, v136, v163, v166, v169;
    struct s_144492470_33 *v15;
    uint8_t v19, v21, v48, v50, v87, v89, v115, v117, v143, v145, v177, v179, v200, v202;
    struct s_144492470_34 *v20;
    uint128_t v26, v29, v55, v58, v94, v97, v122, v125, v150, v153, v184, v188, v207, v210;
    bool v41, v172;
    struct s_144492470_39 *v44;
    struct s_144492470_40 *v49;
    struct s_144492470_45 *v83;
    struct s_144492470_46 *v88;
    struct s_144492470_37 *v111;
    struct s_144492470_38 *v116;
    struct s_144492470_35 *v139;
    struct s_144492470_36 *v144;
    struct s_144492470_41 *v175;
    struct s_144492470_42 *v178;
    struct s_144492470_43 *v196;
    struct s_144492470_44 *v201;
    uint32_t local_12c;
    uint8_t local_128[40];
    uint8_t local_100[24];
    uint8_t local_e8[40];
    uint8_t local_b1[89];

    v1 = a5;
    local_12c = *(uint32_u *)a2;
    self->sub_144493850();
    v2 = (struct s_144492470_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(ptr_u *)&local_b1[65] = (void *)sub_14448e9e0;
    *(ptr_u *)&local_b1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    *(ptr_u *)&local_100[8] = self;
    *(uint64_u *)&local_100[16] = v1;
    *(uint128_u *)local_e8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_e8)), a4);
    if ((uint8_t)VCALL(&self->f0x8_64, 0)(((char *)((void *)self)) + 8, &local_12c, a3, a4, v1)   == 0) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                if (v3 != 0) {
                    v7 = v3;
                    v8 = v2;
                    do {
                        v9 = as_f32(local_12c);
                        v10 = v7 >> 1;
                        v11 = ((char *)((void *)v8)) + (v10 << 2);
                        *(uint32_u *)local_128 = *(uint32_u *)v11;
                        v12 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                        v7 = !(v9 > v12) ? v10 : ~v10 + v7;
                        v8 = (struct s_144492470_32 *)(v9 > v12 ? (uint64_t)v11 + 4 : (uint64_t)v8);
                    } while ((int64_t)v7 > 0);
                    if (v2 != v8) {
                        v13 = *(uint32_u *)local_e8;
                        v14 = *(uint32_u *)&local_e8[4];
                        v15 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v16 = *(ptr_u *)&local_e8[8];
                        v17 = v13 - 1;
                        *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                        *(uint32_u *)&local_128[24] = v17;
                        v18 = v17;
                        do {
                            v19 = v2->f0x2_8;
                            v18 = (v18 & 0xffffffffffffff00) | v19;
                            v20 = ((struct s_144492470_34 *)(*(ptr_u *)(v15->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v19 != 0) {
                                for (;;) {
                                    v20 = (struct s_144492470_34 *)v20->f0x10_64;
                                    v21 = (uint8_t)v18 - 1;
                                    if ((uint8_t)v18 != 1) {
                                        v18 = v21;
                                    } else {
                                        v18 = v21;
                                        break;
                                    }
                                }
                            }
                            v22 = v20->f0x0_64;
                            *(uint64_u *)local_100 = v22;
                            if (v14 != 0) {
                                if (v13 == 0) goto continue_b65;
                                v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                                v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                                v25 = (v24 >> 33) ^ v24;
                                v26 = (uint8_t)v25 & 0x7f;
                                v27 = v25 >> 7;
                                for (;;) {
                                    v28 = v27 & *(uint32_u *)&local_128[24];
                                    v18 = (uint64_t)v16 + (uint64_t)v28 * 144;
                                    v29 = *(uint128_t *)v18;
                                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v30 != 0) {
                                        v31 = (uint16_t)v30;
                                        for (;;) {
                                            v32 = ctz32(v31);
                                            if (*(uint64_u *)(v18 + ((uint64_t)v32 << 3) + 16) == v22) {
                                                if ((v32 | (v28 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v33 = (v31 - 1) & v31;
                                            if (v33 == 0) break;
                                            v31 = v33;
                                        }
                                    }
                                    v34 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                    if (v34 != 0) {
                                        v18 = v34;
                                        goto continue_b65;
                                    }
                                    v27 = v28 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                            if (*(uint8_t *)&local_128[16] != 1) {
                                v18 = __clobbered_rcx;
                            } else {
                                v35 = *(uint32_u *)&local_128[12];
                                v18 = (uint64_t)(v35 >> 4) * 144 + *(uint64_u *)local_128;
                                *(uint64_u *)(v18 + ((uint64_t)(v35 & 0xf) << 3) + 16) = v22;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v8);
                    }
                }
                break;
            case 1:
                if (v3 != 0) {
                    v36 = v3;
                    v37 = v2;
                    do {
                        v38 = as_f32(local_12c);
                        v39 = v36 >> 1;
                        v40 = ((char *)((void *)v37)) + (v39 << 2);
                        *(uint32_u *)local_128 = *(uint32_u *)v40;
                        v41 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128)   > v38;
                        v36 = v41 ? v39 : ~v39 + v36;
                        v37 = (struct s_144492470_32 *)(v41 ? (uint64_t)v37 : (uint64_t)v40 + 4);
                    } while ((int64_t)v36 > 0);
                    if (v2 != v37) {
                        v42 = *(uint32_u *)local_e8;
                        v43 = *(uint32_u *)&local_e8[4];
                        v44 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v45 = *(ptr_u *)&local_e8[8];
                        v46 = v42 - 1;
                        *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                        *(uint32_u *)&local_128[24] = v46;
                        v47 = v46;
                        do {
                            v48 = v2->f0x2_8;
                            v47 = (v47 & 0xffffffffffffff00) | v48;
                            v49 = ((struct s_144492470_40 *)(*(ptr_u *)(v44->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v48 != 0) {
                                for (;;) {
                                    v49 = (struct s_144492470_40 *)v49->f0x10_64;
                                    v50 = (uint8_t)v47 - 1;
                                    if ((uint8_t)v47 != 1) {
                                        v47 = v50;
                                    } else {
                                        v47 = v50;
                                        break;
                                    }
                                }
                            }
                            v51 = v49->f0x0_64;
                            *(uint64_u *)local_100 = v51;
                            if (v43 != 0) {
                                if (v42 == 0) goto continue_b138;
                                v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
                                v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                                v54 = (v53 >> 33) ^ v53;
                                v55 = (uint8_t)v54 & 0x7f;
                                v56 = v54 >> 7;
                                for (;;) {
                                    v57 = v56 & *(uint32_u *)&local_128[24];
                                    v47 = (uint64_t)v45 + (uint64_t)v57 * 144;
                                    v58 = *(uint128_t *)v47;
                                    v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v59 != 0) {
                                        v60 = (uint16_t)v59;
                                        for (;;) {
                                            v61 = ctz32(v60);
                                            if (*(uint64_u *)(v47 + ((uint64_t)v61 << 3) + 16) == v51) {
                                                if ((v61 | (v57 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v62 = (v60 - 1) & v60;
                                            if (v62 == 0) break;
                                            v60 = v62;
                                        }
                                    }
                                    v63 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                    if (v63 != 0) {
                                        v47 = v63;
                                        goto continue_b138;
                                    }
                                    v56 = v57 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                            if (*(uint8_t *)&local_128[16] != 1) {
                                v47 = __clobbered_rcx;
                            } else {
                                v64 = *(uint32_u *)&local_128[12];
                                v47 = (uint64_t)(v64 >> 4) * 144 + *(uint64_u *)local_128;
                                *(uint64_u *)(v47 + ((uint64_t)(v64 & 0xf) << 3) + 16) = v51;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v37);
                    }
                }
                break;
            case 2:
                if (v3 != 0) {
                    v65 = v3;
                    v66 = v3;
                    do {
                        v67 = as_f32(local_12c);
                        v65 = v65 >> 1;
                        v68 = ((char *)((void *)v2)) + (v65 << 2);
                        *(uint32_u *)local_128 = *(uint32_u *)v68;
                        if (!(v67 > *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128))) {
                            v69 = as_f32(local_12c);
                            *(uint32_u *)local_128 = *(uint32_u *)v68;
                            if (*(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128)   > v69) goto continue_b94;
                            if (v66 < 2) {
                                v70 = v2;
                            } else {
                                v70 = v2;
                                do {
                                    v71 = as_f32(local_12c);
                                    v72 = v65 >> 1;
                                    v73 = ((char *)((void *)v70)) + (v72 << 2);
                                    *(uint32_u *)local_128 = *(uint32_u *)v73;
                                    v74 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                                    v65 = !(v71 > v74) ? v72 : ~v72 + v65;
                                    v70 = (struct s_144492470_32 *)(v71 > v74 ? (uint64_t)v73 + 4 : (uint64_t)v70);
                                } while ((int64_t)v65 > 0);
                            }
                            v75 = (uint64_t)v68 + 4;
                            v76 = (int64_t)((uint64_t)v2 + (v66 << 2) - v75) >> 2;
                            if ((int64_t)v76 >= 1) {
                                do {
                                    v77 = as_f32(local_12c);
                                    v78 = v76 >> 1;
                                    v79 = (void *)(v75 + (v78 << 2));
                                    *(uint32_u *)local_128 = *(uint32_u *)v79;
                                    v80 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                                    v76 = v80 > v77 ? v78 : ~v78 + v76;
                                    v75 = !(v80 > v77) ? (uint64_t)v79 + 4 : v75;
                                } while ((int64_t)v76 > 0);
                            }
                            if ((uint64_t)v70 == v75) goto break_b3;
                            v81 = *(uint32_u *)local_e8;
                            v82 = *(uint32_u *)&local_e8[4];
                            v83 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                            v84 = *(ptr_u *)&local_e8[8];
                            v85 = v81 - 1;
                            *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                            *(uint32_u *)&local_128[24] = v85;
                            v86 = v85;
                            do {
                                v87 = v70->f0x2_8;
                                v86 = (v86 & 0xffffffffffffff00) | v87;
                                v88 = ((struct s_144492470_46 *)(*(ptr_u *)(v83->f0x18_64 + ((uint64_t)v70->f0x0_16 << 3))));
                                if (v87 != 0) {
                                    for (;;) {
                                        v88 = (struct s_144492470_46 *)v88->f0x10_64;
                                        v89 = (uint8_t)v86 - 1;
                                        if ((uint8_t)v86 != 1) {
                                            v86 = v89;
                                        } else {
                                            v86 = v89;
                                            break;
                                        }
                                    }
                                }
                                v90 = v88->f0x0_64;
                                *(uint64_u *)local_100 = v90;
                                if (v82 != 0) {
                                    if (v81 == 0) goto continue_b209;
                                    v91 = ((v90 >> 33) ^ v90) * 0xff51afd7ed558ccd;
                                    v92 = ((v91 >> 33) ^ v91) * 0xc4ceb9fe1a85ec53;
                                    v93 = (v92 >> 33) ^ v92;
                                    v94 = (uint8_t)v93 & 0x7f;
                                    v95 = v93 >> 7;
                                    for (;;) {
                                        v96 = v95 & *(uint32_u *)&local_128[24];
                                        v86 = (uint64_t)v84 + (uint64_t)v96 * 144;
                                        v97 = *(uint128_t *)v86;
                                        v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v98 != 0) {
                                            v99 = (uint16_t)v98;
                                            for (;;) {
                                                v100 = ctz32(v99);
                                                if (*(uint64_u *)(v86 + ((uint64_t)v100 << 3) + 16) == v90) {
                                                    if ((v100 | (v96 << 4)) == -1) goto continue_b209;
                                                    goto break_b207;
                                                }
                                                v101 = (v99 - 1) & v99;
                                                if (v101 == 0) break;
                                                v99 = v101;
                                            }
                                        }
                                        v102 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                                        if (v102 != 0) {
                                            v86 = v102;
                                            goto continue_b209;
                                        }
                                        v95 = v96 + 1;
                                    }
                                }
                            break_b207:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                                if (*(uint8_t *)&local_128[16] != 1) {
                                    v86 = __clobbered_rcx;
                                } else {
                                    v103 = *(uint32_u *)&local_128[12];
                                    v86 = (uint64_t)(v103 >> 4) * 144 + *(uint64_u *)local_128;
                                    *(uint64_u *)(v86 + ((uint64_t)(v103 & 0xf) << 3) + 16) = v90;
                                }
                            continue_b209:
                                v70 = ((struct s_140143bb0_42 *)(((char *)((void *)v70)) + 4));
                            } while ((uint64_t)v70 != v75);
                            goto break_b3;
                        }
                        v65 = ~v65 + v66;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v68)) + 4));
                    continue_b94:
                        v66 = v65;
                    } while ((int64_t)v66 > 0);
                }
                break;
            case 3:
                if (v3 != 0) {
                    v104 = v3;
                    do {
                        v105 = as_f32(local_12c);
                        v106 = v104 >> 1;
                        v107 = ((char *)((void *)v2)) + (v106 << 2);
                        *(uint32_u *)local_128 = *(uint32_u *)v107;
                        v108 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                        v104 = v108 > v105 ? v106 : ~v106 + v104;
                        v2 = (struct s_144492470_32 *)(!(v108 > v105) ? (uint64_t)v107 + 4 : (uint64_t)v2);
                    } while ((int64_t)v104 > 0);
                }
                if (v2 != v6) {
                    v109 = *(uint32_u *)local_e8;
                    v110 = *(uint32_u *)&local_e8[4];
                    v111 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v112 = *(ptr_u *)&local_e8[8];
                    v113 = v109 - 1;
                    *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_128[24] = v113;
                    v114 = v113;
                    do {
                        v115 = v2->f0x2_8;
                        v114 = (v114 & 0xffffffffffffff00) | v115;
                        v116 = ((struct s_144492470_38 *)(*(ptr_u *)(v111->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v115 != 0) {
                            for (;;) {
                                v116 = (struct s_144492470_38 *)v116->f0x10_64;
                                v117 = (uint8_t)v114 - 1;
                                if ((uint8_t)v114 != 1) {
                                    v114 = v117;
                                } else {
                                    v114 = v117;
                                    break;
                                }
                            }
                        }
                        v118 = v116->f0x0_64;
                        *(uint64_u *)local_100 = v118;
                        if (v110 != 0) {
                            if (v109 == 0) goto continue_b116;
                            v119 = ((v118 >> 33) ^ v118) * 0xff51afd7ed558ccd;
                            v120 = ((v119 >> 33) ^ v119) * 0xc4ceb9fe1a85ec53;
                            v121 = (v120 >> 33) ^ v120;
                            v122 = (uint8_t)v121 & 0x7f;
                            v123 = v121 >> 7;
                            for (;;) {
                                v124 = v123 & *(uint32_u *)&local_128[24];
                                v114 = (uint64_t)v112 + (uint64_t)v124 * 144;
                                v125 = *(uint128_t *)v114;
                                v126 = movemask8x16(v_eq8x16(v125, v_shuffle8x16(v122, v122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v126 != 0) {
                                    v127 = (uint16_t)v126;
                                    for (;;) {
                                        v128 = ctz32(v127);
                                        if (*(uint64_u *)(v114 + ((uint64_t)v128 << 3) + 16) == v118) {
                                            if ((v128 | (v124 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v129 = (v127 - 1) & v127;
                                        if (v129 == 0) break;
                                        v127 = v129;
                                    }
                                }
                                v130 = movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0));
                                if (v130 != 0) {
                                    v114 = v130;
                                    goto continue_b116;
                                }
                                v123 = v124 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                        if (*(uint8_t *)&local_128[16] != 1) {
                            v114 = __clobbered_rcx;
                        } else {
                            v131 = *(uint32_u *)&local_128[12];
                            v114 = (uint64_t)(v131 >> 4) * 144 + *(uint64_u *)local_128;
                            *(uint64_u *)(v114 + ((uint64_t)(v131 & 0xf) << 3) + 16) = v118;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                if (v3 != 0) {
                    v132 = v3;
                    do {
                        v133 = as_f32(local_12c);
                        v134 = v132 >> 1;
                        v135 = ((char *)((void *)v2)) + (v134 << 2);
                        *(uint32_u *)local_128 = *(uint32_u *)v135;
                        v136 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                        v132 = !(v133 > v136) ? v134 : ~v134 + v132;
                        v2 = (struct s_144492470_32 *)(v133 > v136 ? (uint64_t)v135 + 4 : (uint64_t)v2);
                    } while ((int64_t)v132 > 0);
                }
                if (v2 != v6) {
                    v137 = *(uint32_u *)local_e8;
                    v138 = *(uint32_u *)&local_e8[4];
                    v139 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v140 = *(ptr_u *)&local_e8[8];
                    v141 = v137 - 1;
                    *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_128[24] = v141;
                    v142 = v141;
                    do {
                        v143 = v2->f0x2_8;
                        v142 = (v142 & 0xffffffffffffff00) | v143;
                        v144 = ((struct s_144492470_36 *)(*(ptr_u *)(v139->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v143 != 0) {
                            for (;;) {
                                v144 = (struct s_144492470_36 *)v144->f0x10_64;
                                v145 = (uint8_t)v142 - 1;
                                if ((uint8_t)v142 != 1) {
                                    v142 = v145;
                                } else {
                                    v142 = v145;
                                    break;
                                }
                            }
                        }
                        v146 = v144->f0x0_64;
                        *(uint64_u *)local_100 = v146;
                        if (v138 != 0) {
                            if (v137 == 0) goto continue_b87;
                            v147 = ((v146 >> 33) ^ v146) * 0xff51afd7ed558ccd;
                            v148 = ((v147 >> 33) ^ v147) * 0xc4ceb9fe1a85ec53;
                            v149 = (v148 >> 33) ^ v148;
                            v150 = (uint8_t)v149 & 0x7f;
                            v151 = v149 >> 7;
                            for (;;) {
                                v152 = v151 & *(uint32_u *)&local_128[24];
                                v142 = (uint64_t)v140 + (uint64_t)v152 * 144;
                                v153 = *(uint128_t *)v142;
                                v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16(v150, v150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v154 != 0) {
                                    v155 = (uint16_t)v154;
                                    for (;;) {
                                        v156 = ctz32(v155);
                                        if (*(uint64_u *)(v142 + ((uint64_t)v156 << 3) + 16) == v146) {
                                            if ((v156 | (v152 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v157 = (v155 - 1) & v155;
                                        if (v157 == 0) break;
                                        v155 = v157;
                                    }
                                }
                                v158 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                if (v158 != 0) {
                                    v142 = v158;
                                    goto continue_b87;
                                }
                                v151 = v152 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                        if (*(uint8_t *)&local_128[16] != 1) {
                            v142 = __clobbered_rcx;
                        } else {
                            v159 = *(uint32_u *)&local_128[12];
                            v142 = (uint64_t)(v159 >> 4) * 144 + *(uint64_u *)local_128;
                            *(uint64_u *)(v142 + ((uint64_t)(v159 & 0xf) << 3) + 16) = v146;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v160 = *(uint32_u *)&local_e8[4];
                } else {
                    *(ptr_u *)&local_e8[24] = v6;
                    v161 = v3;
                    v162 = v2;
                    do {
                        v163 = as_f32(local_12c);
                        v164 = v161 >> 1;
                        v165 = ((char *)((void *)v162)) + (v164 << 2);
                        *(uint32_u *)local_128 = *(uint32_u *)v165;
                        v166 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                        v161 = !(v163 > v166) ? v164 : ~v164 + v161;
                        v162 = (struct s_144492470_32 *)(v163 > v166 ? (uint64_t)v165 + 4 : (uint64_t)v162);
                    } while ((int64_t)v161 > 0);
                    v167 = v3;
                    v168 = v2;
                    do {
                        v169 = as_f32(local_12c);
                        v170 = v167 >> 1;
                        v171 = ((char *)((void *)v168)) + (v170 << 2);
                        *(uint32_u *)local_128 = *(uint32_u *)v171;
                        v172 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128)   > v169;
                        v167 = v172 ? v170 : ~v170 + v167;
                        v168 = (struct s_144492470_32 *)(v172 ? (uint64_t)v168 : (uint64_t)v171 + 4);
                    } while ((int64_t)v167 > 0);
                    v173 = *(uint32_u *)&local_e8[4];
                    if (v2 == v162) {
                        v6 = *(ptr_u *)&local_e8[24];
                    } else {
                        v174 = *(uint64_u *)&local_e8[8];
                        v175 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v6 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_128[24] = *(uint64_u *)&local_100[16];
                        v176 = *(uint32_u *)local_e8;
                        *(uint64_u *)&local_e8[32] = v174;
                        *(uint64_u *)&local_128[32] = v176;
                        *(uint32_u *)&local_e8[20] = v176 - 1;
                        do {
                            v177 = v2->f0x2_8;
                            v174 = (v174 & 0xffffffffffffff00) | v177;
                            v178 = ((struct s_144492470_42 *)(*(ptr_u *)(v175->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v177 != 0) {
                                for (;;) {
                                    v178 = (struct s_144492470_42 *)v178->f0x10_64;
                                    v179 = (uint8_t)v174 - 1;
                                    if ((uint8_t)v174 != 1) {
                                        v174 = v179;
                                    } else {
                                        v174 = v179;
                                        break;
                                    }
                                }
                            }
                            v180 = v178->f0x0_64;
                            *(uint64_u *)local_100 = v180;
                            if (v173 != 0) {
                                if (*(uint32_u *)&local_128[32] == 0) goto continue_b162;
                                v181 = ((v180 >> 33) ^ v180) * 0xff51afd7ed558ccd;
                                v182 = ((v181 >> 33) ^ v181) * 0xc4ceb9fe1a85ec53;
                                v183 = (v182 >> 33) ^ v182;
                                v184 = (uint8_t)v183 & 0x7f;
                                v185 = v183 >> 7;
                                for (;;) {
                                    v186 = v185 & *(uint32_u *)&local_e8[20];
                                    v187 = (uint64_t)v186 * 144;
                                    v188 = *(uint128_t *)(*(uint64_u *)&local_e8[32] + v187);
                                    v189 = movemask8x16(v_eq8x16(v188, v_shuffle8x16(v184, v184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v189 != 0) {
                                        v174 = v187 + *(uint64_u *)&local_e8[32];
                                        v190 = (uint16_t)v189;
                                        for (;;) {
                                            v191 = ctz32(v190);
                                            if (*(uint64_u *)(v174 + ((uint64_t)v191 << 3) + 16) == v180) {
                                                if ((v191 | (v186 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v192 = (v190 - 1) & v190;
                                            if (v192 == 0) break;
                                            v190 = v192;
                                        }
                                    }
                                    v193 = movemask8x16(v_select8x16(v188, v_neg8x16(v188), v188) & v_ne8x16(v188, 0));
                                    if (v193 != 0) {
                                        v174 = v193;
                                        goto continue_b162;
                                    }
                                    v185 = v186 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[24])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                            if (*(uint8_t *)&local_128[16] != 1) {
                                v174 = __clobbered_rcx;
                            } else {
                                v194 = *(uint32_u *)&local_128[12];
                                v174 = (uint64_t)(v194 >> 4) * 144 + *(uint64_u *)local_128;
                                *(uint64_u *)(v174 + ((uint64_t)(v194 & 0xf) << 3) + 16) = v180;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v162);
                    }
                    v2 = v168;
                    v160 = v173;
                }
                if (v2 != v6) {
                    v195 = *(uint32_u *)local_e8;
                    v196 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v197 = *(ptr_u *)&local_e8[8];
                    v198 = v195 - 1;
                    *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_128[24] = v198;
                    v199 = v198;
                    do {
                        v200 = v2->f0x2_8;
                        v199 = (v199 & 0xffffffffffffff00) | v200;
                        v201 = ((struct s_144492470_44 *)(*(ptr_u *)(v196->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v200 != 0) {
                            for (;;) {
                                v201 = (struct s_144492470_44 *)v201->f0x10_64;
                                v202 = (uint8_t)v199 - 1;
                                if ((uint8_t)v199 != 1) {
                                    v199 = v202;
                                } else {
                                    v199 = v202;
                                    break;
                                }
                            }
                        }
                        v203 = v201->f0x0_64;
                        *(uint64_u *)local_100 = v203;
                        if (v160 != 0) {
                            if (v195 == 0) goto continue_b184;
                            v204 = ((v203 >> 33) ^ v203) * 0xff51afd7ed558ccd;
                            v205 = ((v204 >> 33) ^ v204) * 0xc4ceb9fe1a85ec53;
                            v206 = (v205 >> 33) ^ v205;
                            v207 = (uint8_t)v206 & 0x7f;
                            v208 = v206 >> 7;
                            for (;;) {
                                v209 = v208 & *(uint32_u *)&local_128[24];
                                v199 = (uint64_t)v197 + (uint64_t)v209 * 144;
                                v210 = *(uint128_t *)v199;
                                v211 = movemask8x16(v_eq8x16(v210, v_shuffle8x16(v207, v207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v211 != 0) {
                                    v212 = (uint16_t)v211;
                                    for (;;) {
                                        v213 = ctz32(v212);
                                        if (*(uint64_u *)(v199 + ((uint64_t)v213 << 3) + 16) == v203) {
                                            if ((v213 | (v209 << 4)) == -1) goto continue_b184;
                                            goto break_b182;
                                        }
                                        v214 = (v212 - 1) & v212;
                                        if (v214 == 0) break;
                                        v212 = v214;
                                    }
                                }
                                v215 = movemask8x16(v_select8x16(v210, v_neg8x16(v210), v210) & v_ne8x16(v210, 0));
                                if (v215 != 0) {
                                    v199 = v215;
                                    goto continue_b184;
                                }
                                v208 = v209 + 1;
                            }
                        }
                    break_b182:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                        if (*(uint8_t *)&local_128[16] != 1) {
                            v199 = __clobbered_rcx;
                        } else {
                            v216 = *(uint32_u *)&local_128[12];
                            v199 = (uint64_t)(v216 >> 4) * 144 + *(uint64_u *)local_128;
                            *(uint64_u *)(v199 + ((uint64_t)(v216 & 0xf) << 3) + 16) = v203;
                        }
                    continue_b184:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v217 = *(ptr_u *)&local_e8[8];
    v218 = *(uint32_u *)local_e8;
    if (v218 != 0) {
        v219 = 0;
        do {
            v220 = ((char *)(v217)) + v219;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = ((char *)(v220)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v220)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v220)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v220)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v220)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v220)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v220)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = ((char *)(v220)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = ((char *)(v220)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v220)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v220)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v220)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v220)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v220)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v220)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v219 = v219 + 144;
        } while (((uint64_t)v218 << 4) + ((uint64_t)v218 << 7) != v219);
    }
    if (v217 != NULL) {
        sub_144d9c130(((uint64_t)(v217)));
    }
    v236 = *(uint64_u *)&local_b1[81];
    if (v236 != 0) {
        ((fn_t)v236)(v4);
    }
    return;
}

void class_1466235b0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_144493310_32 *v2;
    uint64_t local_30;
    uint32_t local_24;

    local_30 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_144493310_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_144493310_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_64 == a2) {
            local_24 = *(uint32_u *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_30);
            VCALL(a4, 9)(a4, &local_24, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

void class_1466235b0::vf4(void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_1444933a0_32 *v3;
    uint32_t local_24;
    uint64_t local_20;

    local_20 = a3;
    v1 = *(uint32_u *)a2;
    local_24 = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444933a0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444933a0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                *(uint32_u *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_20) = v1;
                this->f0x12_8 = 1;
                return;
            }
        }
    }
    sub_1444936e0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_20, &local_24);
    this->f0x12_8 = 1;
    return;
}

struct class_1466235b0 *class_1466235b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1466235b0::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_144493450_32 *v4, *v5;
    void *v7;
    struct s_144493450_33 *v12, *v13;

    this->vt = ((struct class_1466235b0_vtbl *)((void *)&g_1466235b0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144493450_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144493450_32 *)v4->f0x10_64;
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
                v12 = ((struct s_144493450_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_144493450_33 *)v12->f0x10_64;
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

void *sub_144493550(struct s_144493550_0 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v13, v14, v18, v19, v21;
    int32_t v4, v12;
    void *v8, *v11, *v17, *v20;
    struct s_144493550_32 *v9;
    struct s_144493550_33 *v15, *v16;
    struct s_144493550_34 *v22;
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
    v9 = ((struct s_144493550_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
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
                        v15 = ((struct s_144493550_33 *)(*(ptr_u *)(((char *)(v8)) + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_144493550_33 *)v15->f0x10_64;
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
            v22 = (struct s_144493550_34 *)sub_144f97130(24);
            if (v22 != NULL) {
                v22->f0x0_64 = v6;
                v22->f0x8_32 = 0;
                v22->f0x10_64 = v21;
            }
            *(ptr_u *)v20 = v22;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v6 == v9->f0x0_64) break;
        v9 = (struct s_144493550_32 *)v9->f0x10_64;
    }
    return ((char *)((void *)v9)) + 8;
}

void sub_1444936e0(struct s_1444936e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_1444936e0_32 *v12, *v13;
    struct s_1444936e0_33 *v19;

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
                v12 = ((struct s_1444936e0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_1444936e0_32 *)v12->f0x10_64;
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
    v19 = (struct s_1444936e0_33 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_32 = *(uint32_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

void class_1466235b0::sub_144493850()
{
    uint32_t v1, v5, v7, v15;
    uint16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_144493850_32 *v10;
    struct s_144493850_33 *v12;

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
            v10 = ((struct s_144493850_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_144493850_33 *)v10->f0x10_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_144493850_33 *)v12->f0x10_64;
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
    sub_144493960(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void sub_144493960(void *a1, void *a2, uint64_t a3, struct class_1466235b0 *a4)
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
    struct s_144493960_59 *v8;
    uint8_t v9, v10, v13, v17, v21, v27, v35, v36, v39, v45, v49, v54, v58, v59, v61, v67, v71, v77, v82,
        v83, v85, v90, v94, v100, v104, v105, v107, v111, v115, v121, v126, v130, v132, v135, v138, v142,
        v144, v147, v152, v156, v159, v161, v167, v170, v173, v175, v196, v199, v205, v207, v219, v222,
        v229, v231, v241, v244, v246, v250;
    struct s_144493960_60 *v12;
    struct s_144493960_61 *v19;
    bool v20, v48, v70, v93, v114, v128, v140, v154, v168, v239;
    struct s_144493960_62 *v22;
    struct s_144493960_63 *v24;
    struct s_144493960_64 *v26;
    struct s_144493960_35 *v34;
    struct s_144493960_36 *v38;
    struct s_144493960_37 *v47;
    struct s_144493960_38 *v50;
    struct s_144493960_39 *v51;
    struct s_144493960_40 *v53;
    struct s_144493960_41 *v57;
    struct s_144493960_42 *v60;
    struct s_144493960_43 *v69;
    struct s_144493960_44 *v72;
    struct s_144493960_45 *v73;
    struct s_144493960_46 *v76;
    struct s_144493960_47 *v81;
    struct s_144493960_48 *v84;
    struct s_144493960_49 *v92;
    struct s_144493960_50 *v95;
    struct s_144493960_51 *v96;
    struct s_144493960_52 *v99;
    struct s_144493960_53 *v103;
    struct s_144493960_54 *v106;
    struct s_144493960_55 *v113;
    struct s_144493960_56 *v116;
    struct s_144493960_57 *v118;
    struct s_144493960_58 *v120;
    struct s_144493960_65 *v127, *v129;
    struct s_144493960_66 *v133, *v134;
    struct s_144493960_67 *v139, *v141;
    struct s_144493960_68 *v145, *v146;
    struct s_144493960_69 *v153, *v155;
    struct s_144493960_70 *v158, *v160;
    struct s_144493960_71 *v166, *v169;
    struct s_144493960_72 *v172, *v174;
    struct s_144493960_73 *v195;
    struct s_144493960_74 *v198;
    struct s_144493960_75 *v204;
    struct s_144493960_76 *v206;
    struct s_144493960_77 *v218;
    struct s_144493960_78 *v221;
    struct s_144493960_79 *v228;
    struct s_144493960_80 *v230;
    struct s_144493960_32 *v238, *v240;
    struct s_144493960_33 *v243;
    struct s_144493960_34 *v249;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_58 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_50 = (uint64_t)a2;
                local_48 = a3;
                v3 = ((char *)(v2)) - 4;
                v4 = ((char *)(a1)) + ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v6 = *(uint32_u *)v4;
                    v7 = (void *)a4->f0x18_64;
                    v8 = ((struct s_144493960_59 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3))));
                    v9 = v6 >> 16;
                    if ((uint8_t)(v6 >> 16) != 0) {
                        v10 = v9;
                        do {
                            v8 = (struct s_144493960_59 *)v8->f0x10_64;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                    }
                    v11 = *(uint32_u *)a1;
                    v12 = ((struct s_144493960_60 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v11 << 3))));
                    if ((uint8_t)(v11 >> 16) != 0) {
                        v13 = v11 >> 16;
                        do {
                            v12 = (struct s_144493960_60 *)v12->f0x10_64;
                            v13 = v13 - 1;
                        } while (v13 != 0);
                    }
                    if (!(v12->f0x8_f32 > v8->f0x8_f32)) {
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
                    v19 = ((struct s_144493960_61 *)(*(ptr_u *)(((char *)(v7)) + v18)));
                    v20 = (uint8_t)(v16 >> 16) == 0;
                    if (!v20) {
                        v21 = v17;
                        do {
                            v19 = (struct s_144493960_61 *)v19->f0x10_64;
                            v21 = v21 - 1;
                        } while (v21 != 0);
                    }
                    v22 = ((struct s_144493960_62 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v14 << 3))));
                    while (v9 != 0) {
                        v22 = (struct s_144493960_62 *)v22->f0x10_64;
                        v9 = v9 - 1;
                    }
                    if (v22->f0x8_f32 > v19->f0x8_f32) {
                        *(uint32_u *)v3 = v14;
                        *(uint32_u *)v4 = v16;
                        v23 = (void *)a4->f0x18_64;
                        v24 = ((struct s_144493960_63 *)(*(ptr_u *)(((char *)(v23)) + v18)));
                        if (!v20) {
                            do {
                                v24 = (struct s_144493960_63 *)v24->f0x10_64;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                        }
                        v25 = *(uint32_u *)a1;
                        v26 = ((struct s_144493960_64 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v25 << 3))));
                        if ((uint8_t)(v25 >> 16) != 0) {
                            v27 = v25 >> 16;
                            do {
                                v26 = (struct s_144493960_64 *)v26->f0x10_64;
                                v27 = v27 - 1;
                            } while (v27 != 0);
                        }
                        if (v26->f0x8_f32 > v24->f0x8_f32) {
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
                    v34 = ((struct s_144493960_35 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v33 << 3))));
                    v35 = v33 >> 16;
                    if ((uint8_t)(v33 >> 16) != 0) {
                        v36 = v35;
                        do {
                            v34 = (struct s_144493960_35 *)v34->f0x10_64;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                    }
                    v37 = *(uint32_u *)a1;
                    v38 = ((struct s_144493960_36 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v37 << 3))));
                    if ((uint8_t)(v37 >> 16) != 0) {
                        v39 = v37 >> 16;
                        do {
                            v38 = (struct s_144493960_36 *)v38->f0x10_64;
                            v39 = v39 - 1;
                        } while (v39 != 0);
                    }
                    if (!(v38->f0x8_f32 > v34->f0x8_f32)) {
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
                    v47 = ((struct s_144493960_37 *)(*(ptr_u *)(((char *)(v29)) + v46)));
                    v48 = (uint8_t)(v44 >> 16) == 0;
                    if (!v48) {
                        v49 = v45;
                        do {
                            v47 = (struct s_144493960_37 *)v47->f0x10_64;
                            v49 = v49 - 1;
                        } while (v49 != 0);
                    }
                    v50 = ((struct s_144493960_38 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v40 << 3))));
                    while (v35 != 0) {
                        v50 = (struct s_144493960_38 *)v50->f0x10_64;
                        v35 = v35 - 1;
                    }
                    if (v50->f0x8_f32 > v47->f0x8_f32) {
                        *(uint32_u *)v43 = v40;
                        *(uint32_u *)v32 = v44;
                        v29 = (void *)a4->f0x18_64;
                        v51 = ((struct s_144493960_39 *)(*(ptr_u *)(((char *)(v29)) + v46)));
                        if (!v48) {
                            do {
                                v51 = (struct s_144493960_39 *)v51->f0x10_64;
                                v45 = v45 - 1;
                            } while (v45 != 0);
                        }
                        v52 = *(uint32_u *)a1;
                        v53 = ((struct s_144493960_40 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v52 << 3))));
                        if ((uint8_t)(v52 >> 16) != 0) {
                            v54 = v52 >> 16;
                            do {
                                v53 = (struct s_144493960_40 *)v53->f0x10_64;
                                v54 = v54 - 1;
                            } while (v54 != 0);
                        }
                        if (v53->f0x8_f32 > v51->f0x8_f32) {
                            *(uint32_u *)v32 = v52;
                            *(uint32_u *)a1 = v44;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v55 = *(uint32_u *)v4;
                    v56 = *(uint32_u *)(((char *)(v4)) - v31);
                    v57 = ((struct s_144493960_41 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v55 << 3))));
                    v58 = v55 >> 16;
                    if ((uint8_t)(v55 >> 16) != 0) {
                        v59 = v58;
                        do {
                            v57 = (struct s_144493960_41 *)v57->f0x10_64;
                            v59 = v59 - 1;
                        } while (v59 != 0);
                    }
                    v60 = ((struct s_144493960_42 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v56 << 3))));
                    if ((uint8_t)(v56 >> 16) != 0) {
                        v61 = v56 >> 16;
                        do {
                            v60 = (struct s_144493960_42 *)v60->f0x10_64;
                            v61 = v61 - 1;
                        } while (v61 != 0);
                    }
                    v62 = -v30;
                    if (!(v60->f0x8_f32 > v57->f0x8_f32)) {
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
                    v69 = ((struct s_144493960_43 *)(*(ptr_u *)(((char *)(v29)) + v68)));
                    v70 = (uint8_t)(v66 >> 16) == 0;
                    if (!v70) {
                        v71 = v67;
                        do {
                            v69 = (struct s_144493960_43 *)v69->f0x10_64;
                            v71 = v71 - 1;
                        } while (v71 != 0);
                    }
                    v72 = ((struct s_144493960_44 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v63 << 3))));
                    while (v58 != 0) {
                        v72 = (struct s_144493960_44 *)v72->f0x10_64;
                        v58 = v58 - 1;
                    }
                    if (v72->f0x8_f32 > v69->f0x8_f32) {
                        *(uint32_u *)v65 = v63;
                        *(uint32_u *)v4 = v66;
                        v29 = (void *)a4->f0x18_64;
                        v73 = ((struct s_144493960_45 *)(*(ptr_u *)(((char *)(v29)) + v68)));
                        if (!v70) {
                            do {
                                v73 = (struct s_144493960_45 *)v73->f0x10_64;
                                v67 = v67 - 1;
                            } while (v67 != 0);
                        }
                        v74 = ((char *)(v4)) + (v62 << 2);
                        v75 = *(uint32_u *)v74;
                        v76 = ((struct s_144493960_46 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v75 << 3))));
                        if ((uint8_t)(v75 >> 16) != 0) {
                            v77 = v75 >> 16;
                            do {
                                v76 = (struct s_144493960_46 *)v76->f0x10_64;
                                v77 = v77 - 1;
                            } while (v77 != 0);
                        }
                        if (v76->f0x8_f32 > v73->f0x8_f32) {
                            *(uint32_u *)v4 = v75;
                            *(uint32_u *)v74 = v66;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v78 = ((char *)(v3)) + (v62 << 2);
                    v79 = *(uint32_u *)v78;
                    v80 = *(uint32_u *)(((char *)(v3)) - v42);
                    v81 = ((struct s_144493960_47 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v79 << 3))));
                    v82 = v79 >> 16;
                    if ((uint8_t)(v79 >> 16) != 0) {
                        v83 = v82;
                        do {
                            v81 = (struct s_144493960_47 *)v81->f0x10_64;
                            v83 = v83 - 1;
                        } while (v83 != 0);
                    }
                    v84 = ((struct s_144493960_48 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v80 << 3))));
                    if ((uint8_t)(v80 >> 16) != 0) {
                        v85 = v80 >> 16;
                        do {
                            v84 = (struct s_144493960_48 *)v84->f0x10_64;
                            v85 = v85 - 1;
                        } while (v85 != 0);
                    }
                    v86 = -(v30 << 1);
                    if (!(v84->f0x8_f32 > v81->f0x8_f32)) {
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
                    v92 = ((struct s_144493960_49 *)(*(ptr_u *)(((char *)(v29)) + v91)));
                    v93 = (uint8_t)(v89 >> 16) == 0;
                    if (!v93) {
                        v94 = v90;
                        do {
                            v92 = (struct s_144493960_49 *)v92->f0x10_64;
                            v94 = v94 - 1;
                        } while (v94 != 0);
                    }
                    v95 = ((struct s_144493960_50 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v87 << 3))));
                    while (v82 != 0) {
                        v95 = (struct s_144493960_50 *)v95->f0x10_64;
                        v82 = v82 - 1;
                    }
                    if (v95->f0x8_f32 > v92->f0x8_f32) {
                        *(uint32_u *)v3 = v87;
                        *(uint32_u *)v78 = v89;
                        v29 = (void *)a4->f0x18_64;
                        v96 = ((struct s_144493960_51 *)(*(ptr_u *)(((char *)(v29)) + v91)));
                        if (!v93) {
                            do {
                                v96 = (struct s_144493960_51 *)v96->f0x10_64;
                                v90 = v90 - 1;
                            } while (v90 != 0);
                        }
                        v97 = ((char *)(v3)) + (v86 << 2);
                        v98 = *(uint32_u *)v97;
                        v99 = ((struct s_144493960_52 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v98 << 3))));
                        if ((uint8_t)(v98 >> 16) != 0) {
                            v100 = v98 >> 16;
                            do {
                                v99 = (struct s_144493960_52 *)v99->f0x10_64;
                                v100 = v100 - 1;
                            } while (v100 != 0);
                        }
                        if (v99->f0x8_f32 > v96->f0x8_f32) {
                            *(uint32_u *)v78 = v98;
                            *(uint32_u *)v97 = v89;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v101 = *(uint32_u *)v4;
                    v102 = *(uint32_u *)v32;
                    v103 = ((struct s_144493960_53 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v101 << 3))));
                    v104 = v101 >> 16;
                    if ((uint8_t)(v101 >> 16) != 0) {
                        v105 = v104;
                        do {
                            v103 = (struct s_144493960_53 *)v103->f0x10_64;
                            v105 = v105 - 1;
                        } while (v105 != 0);
                    }
                    v106 = ((struct s_144493960_54 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v102 << 3))));
                    if ((uint8_t)(v102 >> 16) != 0) {
                        v107 = v102 >> 16;
                        do {
                            v106 = (struct s_144493960_54 *)v106->f0x10_64;
                            v107 = v107 - 1;
                        } while (v107 != 0);
                    }
                    if (!(v106->f0x8_f32 > v103->f0x8_f32)) {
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
                    v113 = ((struct s_144493960_55 *)(*(ptr_u *)(((char *)(v29)) + v112)));
                    v114 = (uint8_t)(v110 >> 16) == 0;
                    if (!v114) {
                        v115 = v111;
                        do {
                            v113 = (struct s_144493960_55 *)v113->f0x10_64;
                            v115 = v115 - 1;
                        } while (v115 != 0);
                    }
                    v116 = ((struct s_144493960_56 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v108 << 3))));
                    while (v104 != 0) {
                        v116 = (struct s_144493960_56 *)v116->f0x10_64;
                        v104 = v104 - 1;
                    }
                    if (v116->f0x8_f32 > v113->f0x8_f32) {
                        *(uint32_u *)v78 = v108;
                        *(uint32_u *)v4 = v110;
                        v117 = (void *)a4->f0x18_64;
                        v118 = ((struct s_144493960_57 *)(*(ptr_u *)(((char *)(v117)) + v112)));
                        if (!v114) {
                            do {
                                v118 = (struct s_144493960_57 *)v118->f0x10_64;
                                v111 = v111 - 1;
                            } while (v111 != 0);
                        }
                        v119 = *(uint32_u *)v32;
                        v120 = ((struct s_144493960_58 *)(*(ptr_u *)(((char *)(v117)) + ((uint64_t)(uint16_t)v119 << 3))));
                        if ((uint8_t)(v119 >> 16) != 0) {
                            v121 = v119 >> 16;
                            do {
                                v120 = (struct s_144493960_58 *)v120->f0x10_64;
                                v121 = v121 - 1;
                            } while (v121 != 0);
                        }
                        if (v120->f0x8_f32 > v118->f0x8_f32) {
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
                    v127 = ((struct s_144493960_65 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v124 << 3))));
                    v128 = (uint8_t)(v124 >> 16) == 0;
                    if (v128) {
                        v129 = v127;
                    } else {
                        v129 = v127;
                        v130 = v126;
                        do {
                            v129 = (struct s_144493960_65 *)v129->f0x10_64;
                            v130 = v130 - 1;
                        } while (v130 != 0);
                    }
                    v131 = *(uint32_u *)v122;
                    v132 = v131 >> 16;
                    v133 = ((struct s_144493960_66 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v131 << 3))));
                    if ((uint8_t)(v131 >> 16) == 0) {
                        if (v133->f0x8_f32 > v129->f0x8_f32) break;
                    } else {
                        v134 = v133;
                        v135 = v132;
                        do {
                            v134 = (struct s_144493960_66 *)v134->f0x10_64;
                            v135 = v135 - 1;
                        } while (v135 != 0);
                        if (v134->f0x8_f32 > v129->f0x8_f32) break;
                        do {
                            v133 = (struct s_144493960_66 *)v133->f0x10_64;
                            v132 = v132 - 1;
                        } while (v132 != 0);
                    }
                    if (!v128) {
                        do {
                            v127 = (struct s_144493960_65 *)v127->f0x10_64;
                            v126 = v126 - 1;
                        } while (v126 != 0);
                    }
                    if (v127->f0x8_f32 > v133->f0x8_f32) break;
                    v122 = v123;
                }
                do {
                    v4 = ((char *)(v4)) + 4;
                    if ((uint64_t)v4 >= (uint64_t)v2) break;
                    v136 = *(uint32_u *)v4;
                    v137 = (void *)a4->f0x18_64;
                    v138 = v136 >> 16;
                    v139 = ((struct s_144493960_67 *)(*(ptr_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v136 << 3))));
                    v140 = (uint8_t)(v136 >> 16) == 0;
                    if (v140) {
                        v141 = v139;
                    } else {
                        v141 = v139;
                        v142 = v138;
                        do {
                            v141 = (struct s_144493960_67 *)v141->f0x10_64;
                            v142 = v142 - 1;
                        } while (v142 != 0);
                    }
                    v143 = *(uint32_u *)v122;
                    v144 = v143 >> 16;
                    v145 = ((struct s_144493960_68 *)(*(ptr_u *)(((char *)(v137)) + ((uint64_t)(uint16_t)v143 << 3))));
                    if ((uint8_t)(v143 >> 16) == 0) {
                        if (v145->f0x8_f32 > v141->f0x8_f32) break;
                    } else {
                        v146 = v145;
                        v147 = v144;
                        do {
                            v146 = (struct s_144493960_68 *)v146->f0x10_64;
                            v147 = v147 - 1;
                        } while (v147 != 0);
                        if (v146->f0x8_f32 > v141->f0x8_f32) break;
                        do {
                            v145 = (struct s_144493960_68 *)v145->f0x10_64;
                            v144 = v144 - 1;
                        } while (v144 != 0);
                    }
                    if (!v140) {
                        do {
                            v139 = (struct s_144493960_67 *)v139->f0x10_64;
                            v138 = v138 - 1;
                        } while (v138 != 0);
                    }
                } while (!(v139->f0x8_f32 > v145->f0x8_f32));
                v148 = v4;
                v149 = v122;
                for (;;) {
                    if ((uint64_t)v4 < (uint64_t)v2) {
                        v150 = *(uint32_u *)v122;
                        v151 = (void *)a4->f0x18_64;
                        v152 = v150 >> 16;
                        v153 = ((struct s_144493960_69 *)(*(ptr_u *)(((char *)(v151)) + ((uint64_t)(uint16_t)v150 << 3))));
                        v154 = (uint8_t)(v150 >> 16) == 0;
                        if (v154) {
                            v155 = v153;
                        } else {
                            v155 = v153;
                            v156 = v152;
                            do {
                                v155 = (struct s_144493960_69 *)v155->f0x10_64;
                                v156 = v156 - 1;
                            } while (v156 != 0);
                        }
                        v157 = *(uint32_u *)v4;
                        v158 = ((struct s_144493960_70 *)(*(ptr_u *)(((char *)(v151)) + ((uint64_t)(uint16_t)v157 << 3))));
                        v159 = v157 >> 16;
                        if ((uint8_t)(v157 >> 16) == 0) {
                            if (v158->f0x8_f32 > v155->f0x8_f32) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                        } else {
                            v160 = v158;
                            v161 = v159;
                            do {
                                v160 = (struct s_144493960_70 *)v160->f0x10_64;
                                v161 = v161 - 1;
                            } while (v161 != 0);
                            if (v160->f0x8_f32 > v155->f0x8_f32) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            do {
                                v158 = (struct s_144493960_70 *)v158->f0x10_64;
                                v159 = v159 - 1;
                            } while (v159 != 0);
                        }
                        if (!v154) {
                            do {
                                v153 = (struct s_144493960_69 *)v153->f0x10_64;
                                v152 = v152 - 1;
                            } while (v152 != 0);
                        }
                        if (!(v153->f0x8_f32 > v158->f0x8_f32)) {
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
                            v166 = ((struct s_144493960_71 *)(*(ptr_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v164 << 3))));
                            v167 = v164 >> 16;
                            v168 = (uint8_t)(v164 >> 16) == 0;
                            if (v168) {
                                v169 = v166;
                            } else {
                                v169 = v166;
                                v170 = v167;
                                do {
                                    v169 = (struct s_144493960_71 *)v169->f0x10_64;
                                    v170 = v170 - 1;
                                } while (v170 != 0);
                            }
                            v171 = *(uint32_u *)v122;
                            v172 = ((struct s_144493960_72 *)(*(ptr_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v171 << 3))));
                            v173 = v171 >> 16;
                            if ((uint8_t)(v171 >> 16) == 0) {
                                if (!(v172->f0x8_f32 > v169->f0x8_f32)) goto L_b179;
                            } else {
                                v174 = v172;
                                v175 = v173;
                                do {
                                    v174 = (struct s_144493960_72 *)v174->f0x10_64;
                                    v175 = v175 - 1;
                                } while (v175 != 0);
                                if (!(v174->f0x8_f32 > v169->f0x8_f32)) {
                                    do {
                                        v172 = (struct s_144493960_72 *)v172->f0x10_64;
                                        v173 = v173 - 1;
                                    } while (v173 != 0);
                                    goto L_b179;
                                }
                            }
                            goto continue_b184;
                        L_b179:
                            if (!v168) {
                                do {
                                    v166 = (struct s_144493960_71 *)v166->f0x10_64;
                                    v167 = v167 - 1;
                                } while (v167 != 0);
                            }
                            if (v166->f0x8_f32 > v172->f0x8_f32) {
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
                    sub_144493960(v148, v2, a3, a4);
                    local_58 = (uint64_t)v122;
                    a2 = v122;
                    v2 = v122;
                } else {
                    sub_144493960(a1, v122, a3, a4);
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
                    v195 = ((struct s_144493960_73 *)(*(ptr_u *)(((char *)(v192)) + ((uint64_t)(uint16_t)v194 << 3))));
                    if ((uint8_t)(v194 >> 16) != 0) {
                        v196 = v194 >> 16;
                        do {
                            v195 = (struct s_144493960_73 *)v195->f0x10_64;
                            v196 = v196 - 1;
                        } while (v196 != 0);
                    }
                    v197 = *(uint32_u *)(((char *)(v193)) + 4);
                    v198 = ((struct s_144493960_74 *)(*(ptr_u *)(((char *)(v192)) + ((uint64_t)(uint16_t)v197 << 3))));
                    if ((uint8_t)(v197 >> 16) != 0) {
                        v199 = v197 >> 16;
                        do {
                            v198 = (struct s_144493960_74 *)v198->f0x10_64;
                            v199 = v199 - 1;
                        } while (v199 != 0);
                    }
                    v200 = v191 << 1;
                    v190 = !(v198->f0x8_f32 > v195->f0x8_f32) ? v200 + 2 : v200 + 1;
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
                    v204 = ((struct s_144493960_75 *)(*(ptr_u *)(((char *)(v201)) + ((uint64_t)(uint16_t)v203 << 3))));
                    if ((uint8_t)(v203 >> 16) != 0) {
                        v205 = v203 >> 16;
                        do {
                            v204 = (struct s_144493960_75 *)v204->f0x10_64;
                            v205 = v205 - 1;
                        } while (v205 != 0);
                    }
                    v206 = ((struct s_144493960_76 *)(*(ptr_u *)(((char *)(v201)) + ((uint64_t)(uint16_t)v189 << 3))));
                    if ((uint8_t)(v189 >> 16) != 0) {
                        v207 = v189 >> 16;
                        do {
                            v206 = (struct s_144493960_76 *)v206->f0x10_64;
                            v207 = v207 - 1;
                        } while (v207 != 0);
                    }
                    if (!(v206->f0x8_f32 > v204->f0x8_f32)) break;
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
                    v218 = ((struct s_144493960_77 *)(*(ptr_u *)(((char *)(v215)) + ((uint64_t)(uint16_t)v217 << 3))));
                    if ((uint8_t)(v217 >> 16) != 0) {
                        v219 = v217 >> 16;
                        do {
                            v218 = (struct s_144493960_77 *)v218->f0x10_64;
                            v219 = v219 - 1;
                        } while (v219 != 0);
                    }
                    v220 = *(uint32_u *)(((char *)(v216)) + 4);
                    v221 = ((struct s_144493960_78 *)(*(ptr_u *)(((char *)(v215)) + ((uint64_t)(uint16_t)v220 << 3))));
                    if ((uint8_t)(v220 >> 16) != 0) {
                        v222 = v220 >> 16;
                        do {
                            v221 = (struct s_144493960_78 *)v221->f0x10_64;
                            v222 = v222 - 1;
                        } while (v222 != 0);
                    }
                    v223 = v214 << 1;
                    v213 = !(v221->f0x8_f32 > v218->f0x8_f32) ? v223 + 2 : v223 + 1;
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
                    v228 = ((struct s_144493960_79 *)(*(ptr_u *)(((char *)(v226)) + ((uint64_t)(uint16_t)v227 << 3))));
                    if ((uint8_t)(v227 >> 16) != 0) {
                        v229 = v227 >> 16;
                        do {
                            v228 = (struct s_144493960_79 *)v228->f0x10_64;
                            v229 = v229 - 1;
                        } while (v229 != 0);
                    }
                    v230 = ((struct s_144493960_80 *)(*(ptr_u *)(((char *)(v226)) + ((uint64_t)(uint16_t)v208 << 3))));
                    if ((uint8_t)(v208 >> 16) != 0) {
                        v231 = v208 >> 16;
                        do {
                            v230 = (struct s_144493960_80 *)v230->f0x10_64;
                            v231 = v231 - 1;
                        } while (v231 != 0);
                    }
                    if (!(v230->f0x8_f32 > v228->f0x8_f32)) {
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
        v238 = ((struct s_144493960_32 *)(*(ptr_u *)(((char *)(v235)) + v237)));
        v239 = (uint8_t)(v234 >> 16) == 0;
        if (v239) {
            v240 = v238;
        } else {
            v240 = v238;
            v241 = v236;
            do {
                v240 = (struct s_144493960_32 *)v240->f0x10_64;
                v241 = v241 - 1;
            } while (v241 != 0);
        }
        v242 = *(uint32_u *)a1;
        v243 = ((struct s_144493960_33 *)(*(ptr_u *)(((char *)(v235)) + ((uint64_t)(uint16_t)v242 << 3))));
        if ((uint8_t)(v242 >> 16) != 0) {
            v244 = v242 >> 16;
            do {
                v243 = (struct s_144493960_33 *)v243->f0x10_64;
                v244 = v244 - 1;
            } while (v244 != 0);
        }
        if (!(v243->f0x8_f32 > v240->f0x8_f32)) {
            v245 = v232;
            for (;;) {
                if (!v239) {
                    v246 = v236;
                    do {
                        v238 = (struct s_144493960_32 *)v238->f0x10_64;
                        v246 = v246 - 1;
                    } while (v246 != 0);
                }
                v247 = ((char *)(v245)) - 4;
                v248 = *(uint32_u *)v247;
                v249 = ((struct s_144493960_34 *)(*(ptr_u *)(((char *)(v235)) + ((uint64_t)(uint16_t)v248 << 3))));
                if ((uint8_t)(v248 >> 16) != 0) {
                    v250 = v248 >> 16;
                    do {
                        v249 = (struct s_144493960_34 *)v249->f0x10_64;
                        v250 = v250 - 1;
                    } while (v250 != 0);
                }
                if (!(v249->f0x8_f32 > v238->f0x8_f32)) break;
                *(uint32_u *)v245 = v248;
                v235 = (void *)a4->f0x18_64;
                v238 = ((struct s_144493960_32 *)(*(ptr_u *)(((char *)(v235)) + v237)));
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

void class_146623580::sub_1444946a0(void *a2, uint64_t a3)
{
    uint32_t local_4;

    local_4 = *(uint32_u *)(((char *)(a2)) + this->f0x8_16);
    sub_1444949c0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_4);
    return;
}

void class_146623580::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint32_t v1, v4, v8, v10, v11, v14, v15, v16, v17, v18;
    struct s_1444946d0_32 *v2;
    uint64_t v3, v5, v7;
    void *v6, *v12;
    uint128_t v9, v13;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = *(uint32_u *)a2;
    *(uint16_u *)local_28 = 0;
    v2 = (struct s_1444946d0_32 *)this->f0x38_64;
    if ((uint8_t)sub_1444955c0(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), v1, ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_28))) == 0) {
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

void class_146623580::vf2(uint64_t a2)
{
    sub_144495100(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2); return;
}

void class_146623580::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_144494840_32 *v1;
    uint16_t local_2e;
    uint32_t local_2c;

    local_2e = 0;
    v1 = (struct s_144494840_32 *)this->f0x30_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_2e))) != 0) {
        local_2c = *(uint32_u *)(this->f0x28_64 + ((uint32_t)local_2e << 4) + 8);
        VCALL(a4, 9)(a4, &local_2c, a3, this->f0x8_16, a2);
        sub_144495100(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
    }
    return;
}

struct class_146623580 *class_146623580::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_146623580_vtbl *)((void *)&g_146623580));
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

void sub_1444949c0(struct s_1444949c0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1444949c0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v15;
    uint64_t v5, v9;
    void *v6, *v10, *v13, *v16;
    uint16_t v14;
    uint8_t local_3a[2];

    v1 = (struct s_1444949c0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_3a))) != 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = *(uint32_u *)a3;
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
        *(uint32_u *)(((char *)(v10)) + 8) = v3;
        v11 = a1->f0x14_32 - 1;
    } else {
        v12 = v2 - 1;
        v13 = (void *)a1->f0x18_64;
        v14 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v12 << 1));
        a1->f0x4_32 = v12;
        v15 = *(uint32_u *)a3;
        v16 = ((char *)(v13)) + ((uint32_t)v14 << 4);
        *(uint64_u *)v16 = a2;
        *(uint32_u *)(((char *)(v16)) + 8) = v15;
        v11 = v14;
    }
    if ((uint8_t)sub_144494b00(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v11) != 0) {
        sub_144490280(((struct s_14448fdc0_32 *)(a1->f0x20_64)), v11); return;
    }
    return;
}

int8_t sub_144494b00(struct s_144494b00_0 *a1, uint16_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_144494b00_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_144494b00_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_144494b00_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_144494d40(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_144494b00_32 *)a1->f0x18_64;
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
        if ((uint8_t)sub_144494d70(a1, ((struct s_144490b40_1 *)(v14)), a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_144494b00_32 *)a1->f0x18_64;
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

int8_t sub_144494d40(struct s_144494d40_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_144494f90(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_144494d70(struct s_144494d70_0 *a1, struct s_144494d70_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    uint8_t v2;
    void *v3;
    float v4;
    uint16_t v6;
    struct s_144490c60_1 *v7;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_144494ea0(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (v2 != 0) {
            v3 = *(ptr_u *)(a1->f0x10_64 + 8);
            v4 = *(float_u *)(((char *)(v3)) + ((uint32_t)a3 << 4) + 8);
            v5 = 0;
            do {
                if (!(*(float_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 12) << 4) + 8) > v4)) {
                    if ((uint32_t)((uint64_t)v2 - 1) != v5) goto continue_144494dc3;
                    v5 = v2;
                }
                v6 = *(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 2);
                local_28 = 0xffff0000;
                if (v6 == 0xffff) goto L_b11;
                v7 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v6 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v6 >> 8) << 3)));
                goto L_b12;
            continue_144494dc3:
                v5 = v5 + 1;
            } while (v2 != v5);
        }
        local_28 = 0xffff0000;
    L_b11:
        v7 = NULL;
    L_b12:
        if ((uint8_t)sub_144494d70(a1, v7, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v7, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_144494ea0(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_144494ea0(struct s_144494ea0_0 *a1, struct s_144494ea0_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_144494ea0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v8, v12, v14;
    void *v5, *v9, *v10, *v16;
    uint16_t v6, v7, v11, v13, v15;

    v1 = (struct s_144494ea0_32 *)a5;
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
        if (!(*(float_u *)(((char *)(v5)) + ((uint32_t)v6 << 4) + 8) > *(float_u *)(((char *)(v5)) + ((uint32_t)a3 << 4) + 8))) {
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
    for (;;) {
        v8 = v4 - 1;
        v9 = ((char *)((void *)a2)) + (v4 << 1);
        v10 = ((char *)(v9)) + 12;
        v11 = *(uint16_u *)v10;
        v12 = (uint64_t)a2 + ((uint64_t)(uint32_t)v8 << 1) + 12;
        v13 = *(uint16_u *)v12;
        if (!(*(float_u *)(((char *)(v5)) + ((uint32_t)v13 << 4) + 8) > *(float_u *)(((char *)(v5)) + ((uint32_t)v11 << 4) + 8))) {
            return v2 == 4;
        }
        *(uint16_u *)v10 = v13;
        *(uint16_u *)v12 = v11;
        v14 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v4 + 1) << 1) + 2;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v9)) + 2;
        *(uint16_u *)v14 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v15;
        if ((uint8_t)v8 == 0) {
            return v2 == 4;
        }
        v4 = v8;
    }
}

int8_t sub_144494f90(uint64_t a1, struct s_144494f90_1 *a2, uint16_t a3, struct s_144494f90_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v2, *v6, *v15;
    uint8_t v3, v5;
    uint64_t v4, v8, v10, v12, v16, v19, v20, v21;
    float v7, v11, v18;
    uint16_t v9, v13, v17;
    bool v14;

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
        rbp = (rbp & 0xffffffffffffff00) | v5;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        v7 = *(float_u *)(((char *)(v6)) + ((uint32_t)a3 << 4) + 8);
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v10 = (uint32_t)v9 << 4;
                v11 = *(float_u *)(((char *)(v6)) + v10 + 8);
                if (v11 > v7) {
                    v12 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v12;
                    v3 = 1;
                    goto continue_b23;
                }
                if (!(v7 > v11)) {
                    v13 = v9;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                v14 = (v3 & 1) != 0;
                v15 = (void *)(v14 ? 0 : v4);
                v16 = *(uint8_t *)v15;
                if ((uint32_t)v8 == (uint32_t)(v16 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v16) {
                    return 0;
                }
                v4 = (uint64_t)v15;
                v3 = v14 ? 0 : (uint32_t)v3;
            }
        } else {
            v10 = (uint32_t)(uint16_t)a1 >> 8;
            v8 = 0;
            for (;;) {
                v17 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v18 = *(float_u *)(((char *)(v6)) + ((uint32_t)v17 << 4) + 8);
                if (v18 > v7) {
                    v19 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v19;
                    v3 = 1;
                    goto continue_b23;
                }
                if (!(v7 > v18)) {
                    v13 = v17;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v10 << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)v4;
                    v3 = 0;
                }
                v20 = (uint8_t)rbp;
                if ((uint32_t)v8 == (uint32_t)(v20 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v20) goto continue_b23;
            }
        }
        v21 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v21;
        v3 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

void sub_144495100(struct s_144495100_0 *a1, uint64_t a2)
{
    struct s_144495100_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    void *v5;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_144495100_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22))) == 0) {
        return;
    }
    v2 = local_22;
    sub_1444914c0(v1, v2);
    sub_1444951e0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v2);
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

void sub_1444951e0(struct s_1444951e0_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444951e0_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444951e0_37 *v18;
    struct s_1444951e0_39 *v34;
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
    if ((uint8_t)sub_144495570(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0) {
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
            v11 = ((struct s_1444951e0_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144495570(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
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

int8_t sub_144495570(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint64_t v1;
    float v2, v4;
    void *v3;
    uint8_t v5;

    v1 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    v2 = *(float_u *)(((char *)(a2)) + ((uint32_t)a3 << 4) + 8);
    v3 = ((char *)(a1)) + ((uint64_t)(uint8_t)(v1 - 1) << 1) + 12;
    for (;;) {
        v4 = *(float_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)v3 << 4) + 8);
        if (!(v4 > v2)) {
            v5 = !(v2 > v4);
            break;
        }
        if ((uint8_t)v1 == 1) {
            v1 = 0;
            v5 = 0;
            break;
        }
        v3 = ((char *)(v3)) - 2;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 - 1);
    }
    *(uint8_t *)a4 = v1;
    return v5;
}

int8_t sub_1444955c0(uint64_t a1, struct s_1444955c0_1 *a2, float a3, struct s_1444955c0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7, v10, v15, v16, v17;
    uint8_t v5, v12;
    uint16_t v8, v11, v13;
    float v9, v14;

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
                v9 = *(float_u *)(((char *)(v6)) + v3 + 8);
                if (v9 > a3) {
                    v10 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v10;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b23;
                }
                if (!(a3 > v9)) {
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
                v14 = *(float_u *)(((char *)(v6)) + ((uint32_t)v13 << 4) + 8);
                if (v14 > a3) {
                    v15 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v15;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b23;
                }
                if (!(a3 > v14)) {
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
                if (v7 >= v16) goto continue_b23;
            }
        }
        v17 = v4 + ((uint64_t)(uint32_t)v7 << 1) + 4;
        a1 = *(uint16_u *)v17;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

struct class_146623520 *class_146623520::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146623520_vtbl *)((void *)&g_146623520));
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

struct class_146623550 *class_146623550::ctor(uint16_t a2)
{
    this->vt = ((struct class_146623550_vtbl *)((void *)&g_146623550));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}

void class_146623550::vf0(void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    struct s_1444957f0_32 *v5;
    struct s_1444957f0_33 *v6;
    uint64_t local_40;
    uint8_t local_38[12];

    local_40 = a3;
    v1 = this->f0x10_16 + (uint64_t)a2;
    v2 = *(uint64_u *)v1;
    *(uint64_u *)local_38 = v2;
    v3 = *(uint32_u *)(v1 + 8);
    *(uint32_u *)&local_38[8] = v3;
    v4 = this->f0x20_32;
    if (v4 != 0) {
        v5 = ((struct s_1444957f0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v4) << 3))));
        for (; v5 != NULL; v5 = ((struct s_1444957f0_32 *)(v5->f0x18_64))) {
            if (v5->f0x0_64 == a3) {
                v6 = (struct s_1444957f0_33 *)sub_144496be0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_40);
                v6->f0x0_64 = v2;
                v6->f0x8_32 = v3;
                this->f0x12_8 = 1;
                return;
            }
        }
    }
    sub_144496d80(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_40, ((struct s_14001b020_1 *)(local_38)));
    this->f0x12_8 = 1;
    return;
}

void class_146623550::vf1(struct s_14001b020_1 *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_146623550 *self = this;
    uint64_t v1, v4, v7, v8, v11, v20, v24, v25, v26, v38, v39, v41, v43, v52, v56, v57, v58, v70, v71,
        v72, v76, v81, v85, v86, v87, v88, v90, v99, v103, v104, v105, v117, v118, v119, v121, v130, v134,
        v135, v136, v148, v149, v151, v160, v164, v165, v166, v180, v181, v182, v185, v189, v190, v192,
        v197, v203, v204, v205, v210, v222, v226, v227, v228, v242, v259, v260;
    struct s_144495890_32 *v2, *v9, *v40, *v79, *v179, *v183;
    uint32_t v3, v5, v10, v15, v16, v19, v27, v29, v30, v32, v33, v34, v35, v36, v37, v42, v47, v48, v51,
        v59, v61, v62, v64, v65, v66, v67, v68, v69, v73, v77, v80, v89, v94, v95, v98, v106, v108, v109,
        v111, v112, v113, v114, v115, v116, v120, v125, v126, v129, v137, v139, v140, v142, v143, v144,
        v145, v146, v147, v150, v155, v156, v159, v167, v169, v170, v172, v173, v174, v175, v176, v177,
        v178, v184, v191, v196, v199, v206, v208, v209, v212, v213, v214, v215, v216, v217, v218, v221,
        v229, v231, v232, v234, v235, v236, v237, v238, v239, v241;
    void *v6, *v12, *v18, *v44, *v50, *v74, *v82, *v91, *v97, *v122, *v128, *v152, *v158, *v186, *v193,
        *v220, *v240, *v243, *v244, *v245, *v246, *v247, *v248, *v249, *v250, *v251, *v252, *v253, *v254,
        *v255, *v256, *v257, *v258;
    struct s_144497040_0 *v13;
    uint8_t v14, v21, v23, v53, v55, v84, v93, v100, v102, v124, v131, v133, v154, v161, v163, v188, v200,
        v202, v223, v225;
    struct s_144495890_33 *v17;
    struct s_144495890_34 *v22;
    uint128_t v28, v31, v60, v63, v107, v110, v138, v141, v168, v171, v207, v211, v230, v233;
    struct s_144497040_1 *v45;
    bool v46, v195;
    struct s_144495890_39 *v49;
    struct s_144495890_40 *v54;
    struct s_144497040_0 *v75;
    struct s_144497040_1 *v78;
    struct s_144497040_0 *v83;
    struct s_144497040_1 *v92;
    struct s_144495890_45 *v96;
    struct s_144495890_46 *v101;
    struct s_144497040_1 *v123;
    struct s_144495890_37 *v127;
    struct s_144495890_38 *v132;
    struct s_144497040_0 *v153;
    struct s_144495890_35 *v157;
    struct s_144495890_36 *v162;
    struct s_144497040_0 *v187;
    struct s_144497040_1 *v194;
    struct s_144495890_41 *v198;
    struct s_144495890_42 *v201;
    struct s_144495890_43 *v219;
    struct s_144495890_44 *v224;
    uint8_t local_140[12];
    uint8_t local_130[17];
    uint8_t local_118[48];
    uint8_t local_e8[24];
    uint8_t local_d0[24];
    uint8_t local_b8[12];
    uint8_t local_99[89];

    v1 = a5;
    *(uint64_u *)local_118 = a2->f0x0_64;
    *(uint32_u *)&local_118[8] = a2->f0x8_32;
    self->sub_144496f00();
    v2 = (struct s_144495890_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(uint64_u *)&local_e8[16] = v4;
    *(ptr_u *)&local_99[65] = (void *)sub_144497010;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    *(ptr_u *)&local_118[32] = self;
    *(uint64_u *)&local_118[40] = v1;
    *(uint128_u *)local_e8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_e8)), a4);
    if ((uint8_t)VCALL(&self->f0x8_64, 0)(((char *)((void *)self)) + 8, local_118, a3, a4, v1)   == 0) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                v7 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v8 = v3;
                    v9 = v2;
                    do {
                        v10 = *(uint32_u *)&local_118[8];
                        v11 = v8 >> 1;
                        v12 = ((char *)((void *)v9)) + (v11 << 2);
                        *(uint64_u *)local_130 = *(uint64_u *)local_118;
                        *(uint32_u *)&local_130[8] = v10;
                        *(uint32_u *)local_140 = *(uint32_u *)v12;
                        v13 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v7, local_140);
                        v14 = (uint8_t)sub_144497040(v13, ((struct s_14001b8c0_0 *)(local_130)));
                        v8 = v14 == 0 ? v11 : ~v11 + v8;
                        v9 = (struct s_144495890_32 *)(v14 != 0 ? (uint64_t)v12 + 4 : (uint64_t)v9);
                    } while ((int64_t)v8 > 0);
                    if (v2 != v9) {
                        v15 = *(uint32_u *)local_e8;
                        v16 = *(uint32_u *)&local_e8[4];
                        v17 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                        v18 = *(ptr_u *)&local_e8[8];
                        v19 = v15 - 1;
                        *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                        *(uint32_u *)&local_118[16] = v19;
                        v20 = v19;
                        do {
                            v21 = v2->f0x2_8;
                            v20 = (v20 & 0xffffffffffffff00) | v21;
                            v22 = ((struct s_144495890_34 *)(*(ptr_u *)(v17->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v21 != 0) {
                                for (;;) {
                                    v22 = (struct s_144495890_34 *)v22->f0x18_64;
                                    v23 = (uint8_t)v20 - 1;
                                    if ((uint8_t)v20 != 1) {
                                        v20 = v23;
                                    } else {
                                        v20 = v23;
                                        break;
                                    }
                                }
                            }
                            v24 = v22->f0x0_64;
                            *(uint64_u *)local_140 = v24;
                            if (v16 != 0) {
                                if (v15 == 0) goto continue_b65;
                                v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                                v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                                v27 = (v26 >> 33) ^ v26;
                                v28 = (uint8_t)v27 & 0x7f;
                                v29 = v27 >> 7;
                                for (;;) {
                                    v30 = v29 & *(uint32_u *)&local_118[16];
                                    v20 = (uint64_t)v18 + (uint64_t)v30 * 144;
                                    v31 = *(uint128_t *)v20;
                                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v32 != 0) {
                                        v33 = (uint16_t)v32;
                                        for (;;) {
                                            v34 = ctz32(v33);
                                            if (*(uint64_u *)(v20 + ((uint64_t)v34 << 3) + 16) == v24) {
                                                if ((v34 | (v30 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v35 = (v33 - 1) & v33;
                                            if (v35 == 0) break;
                                            v33 = v35;
                                        }
                                    }
                                    v36 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                    if (v36 != 0) {
                                        v20 = v36;
                                        goto continue_b65;
                                    }
                                    v29 = v30 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v20 = __clobbered_rcx;
                            } else {
                                v37 = *(uint32_u *)&local_130[12];
                                v20 = (uint64_t)(v37 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v20 + ((uint64_t)(v37 & 0xf) << 3) + 16) = v24;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v9);
                    }
                }
                break;
            case 1:
                v38 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v39 = v3;
                    v40 = v2;
                    do {
                        v41 = *(uint64_u *)local_118;
                        v42 = *(uint32_u *)&local_118[8];
                        v43 = v39 >> 1;
                        v44 = ((char *)((void *)v40)) + (v43 << 2);
                        *(uint32_u *)local_140 = *(uint32_u *)v44;
                        *(uint64_u *)local_130 = v41;
                        *(uint32_u *)&local_130[8] = v42;
                        v45 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v38, local_140);
                        v46 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_130)), v45) != 0;
                        v39 = v46 ? v43 : ~v43 + v39;
                        v40 = (struct s_144495890_32 *)(v46 ? (uint64_t)v40 : (uint64_t)v44 + 4);
                    } while ((int64_t)v39 > 0);
                    if (v2 != v40) {
                        v47 = *(uint32_u *)local_e8;
                        v48 = *(uint32_u *)&local_e8[4];
                        v49 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                        v50 = *(ptr_u *)&local_e8[8];
                        v51 = v47 - 1;
                        *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                        *(uint32_u *)&local_118[16] = v51;
                        v52 = v51;
                        do {
                            v53 = v2->f0x2_8;
                            v52 = (v52 & 0xffffffffffffff00) | v53;
                            v54 = ((struct s_144495890_40 *)(*(ptr_u *)(v49->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v53 != 0) {
                                for (;;) {
                                    v54 = (struct s_144495890_40 *)v54->f0x18_64;
                                    v55 = (uint8_t)v52 - 1;
                                    if ((uint8_t)v52 != 1) {
                                        v52 = v55;
                                    } else {
                                        v52 = v55;
                                        break;
                                    }
                                }
                            }
                            v56 = v54->f0x0_64;
                            *(uint64_u *)local_140 = v56;
                            if (v48 != 0) {
                                if (v47 == 0) goto continue_b138;
                                v57 = ((v56 >> 33) ^ v56) * 0xff51afd7ed558ccd;
                                v58 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
                                v59 = (v58 >> 33) ^ v58;
                                v60 = (uint8_t)v59 & 0x7f;
                                v61 = v59 >> 7;
                                for (;;) {
                                    v62 = v61 & *(uint32_u *)&local_118[16];
                                    v52 = (uint64_t)v50 + (uint64_t)v62 * 144;
                                    v63 = *(uint128_t *)v52;
                                    v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v64 != 0) {
                                        v65 = (uint16_t)v64;
                                        for (;;) {
                                            v66 = ctz32(v65);
                                            if (*(uint64_u *)(v52 + ((uint64_t)v66 << 3) + 16) == v56) {
                                                if ((v66 | (v62 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v67 = (v65 - 1) & v65;
                                            if (v67 == 0) break;
                                            v65 = v67;
                                        }
                                    }
                                    v68 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                    if (v68 != 0) {
                                        v52 = v68;
                                        goto continue_b138;
                                    }
                                    v61 = v62 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v52 = __clobbered_rcx;
                            } else {
                                v69 = *(uint32_u *)&local_130[12];
                                v52 = (uint64_t)(v69 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v52 + ((uint64_t)(v69 & 0xf) << 3) + 16) = v56;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v40);
                    }
                }
                break;
            case 2:
                v70 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v71 = v3;
                    v72 = v3;
                    do {
                        v73 = *(uint32_u *)&local_118[8];
                        v71 = v71 >> 1;
                        v74 = ((char *)((void *)v2)) + (v71 << 2);
                        *(uint64_u *)local_140 = *(uint64_u *)local_118;
                        *(uint32_u *)&local_140[8] = v73;
                        *(uint32_u *)local_130 = *(uint32_u *)v74;
                        v75 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v70, local_130);
                        if ((uint8_t)sub_144497040(v75, ((struct s_14001b8c0_0 *)(local_140))) == 0) {
                            v76 = *(uint64_u *)local_118;
                            v77 = *(uint32_u *)&local_118[8];
                            *(uint32_u *)local_130 = *(uint32_u *)v74;
                            *(uint64_u *)local_b8 = v76;
                            *(uint32_u *)&local_b8[8] = v77;
                            v78 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v70, local_130);
                            if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_b8)), v78) != 0) goto continue_b94;
                            if (v72 < 2) {
                                v79 = v2;
                            } else {
                                v79 = v2;
                                do {
                                    v80 = *(uint32_u *)&local_118[8];
                                    v81 = v71 >> 1;
                                    v82 = ((char *)((void *)v79)) + (v81 << 2);
                                    *(uint64_u *)local_130 = *(uint64_u *)local_118;
                                    *(uint32_u *)&local_130[8] = v80;
                                    *(uint32_u *)local_d0 = *(uint32_u *)v82;
                                    v83 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v70, local_d0);
                                    v84 = (uint8_t)sub_144497040(v83, ((struct s_14001b8c0_0 *)(local_130)));
                                    v71 = v84 == 0 ? v81 : ~v81 + v71;
                                    v79 = (struct s_144495890_32 *)(v84 != 0 ? (uint64_t)v82 + 4 : (uint64_t)v79);
                                } while ((int64_t)v71 > 0);
                            }
                            v85 = (uint64_t)v74 + 4;
                            v86 = (int64_t)((uint64_t)v2 + (v72 << 2) - v85) >> 2;
                            if ((int64_t)v86 >= 1) {
                                v87 = *(uint64_u *)&local_e8[16];
                                do {
                                    v88 = *(uint64_u *)local_118;
                                    v89 = *(uint32_u *)&local_118[8];
                                    v90 = v86 >> 1;
                                    v91 = (void *)(v85 + (v90 << 2));
                                    *(uint32_u *)local_d0 = *(uint32_u *)v91;
                                    *(uint64_u *)local_130 = v88;
                                    *(uint32_u *)&local_130[8] = v89;
                                    v92 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v87, local_d0);
                                    v93 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_130)), v92);
                                    v86 = v93 != 0 ? v90 : ~v90 + v86;
                                    v85 = v93 == 0 ? (uint64_t)v91 + 4 : v85;
                                } while ((int64_t)v86 > 0);
                            }
                            if ((uint64_t)v79 == v85) goto break_b3;
                            v94 = *(uint32_u *)local_e8;
                            v95 = *(uint32_u *)&local_e8[4];
                            v96 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                            v97 = *(ptr_u *)&local_e8[8];
                            v98 = v94 - 1;
                            *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                            *(uint32_u *)&local_118[16] = v98;
                            v99 = v98;
                            do {
                                v100 = v79->f0x2_8;
                                v99 = (v99 & 0xffffffffffffff00) | v100;
                                v101 = ((struct s_144495890_46 *)(*(ptr_u *)(v96->f0x18_64 + ((uint64_t)v79->f0x0_16 << 3))));
                                if (v100 != 0) {
                                    for (;;) {
                                        v101 = (struct s_144495890_46 *)v101->f0x18_64;
                                        v102 = (uint8_t)v99 - 1;
                                        if ((uint8_t)v99 != 1) {
                                            v99 = v102;
                                        } else {
                                            v99 = v102;
                                            break;
                                        }
                                    }
                                }
                                v103 = v101->f0x0_64;
                                *(uint64_u *)local_140 = v103;
                                if (v95 != 0) {
                                    if (v94 == 0) goto continue_b209;
                                    v104 = ((v103 >> 33) ^ v103) * 0xff51afd7ed558ccd;
                                    v105 = ((v104 >> 33) ^ v104) * 0xc4ceb9fe1a85ec53;
                                    v106 = (v105 >> 33) ^ v105;
                                    v107 = (uint8_t)v106 & 0x7f;
                                    v108 = v106 >> 7;
                                    for (;;) {
                                        v109 = v108 & *(uint32_u *)&local_118[16];
                                        v99 = (uint64_t)v97 + (uint64_t)v109 * 144;
                                        v110 = *(uint128_t *)v99;
                                        v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v111 != 0) {
                                            v112 = (uint16_t)v111;
                                            for (;;) {
                                                v113 = ctz32(v112);
                                                if (*(uint64_u *)(v99 + ((uint64_t)v113 << 3) + 16) == v103) {
                                                    if ((v113 | (v109 << 4)) == -1) goto continue_b209;
                                                    goto break_b207;
                                                }
                                                v114 = (v112 - 1) & v112;
                                                if (v114 == 0) break;
                                                v112 = v114;
                                            }
                                        }
                                        v115 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                        if (v115 != 0) {
                                            v99 = v115;
                                            goto continue_b209;
                                        }
                                        v108 = v109 + 1;
                                    }
                                }
                            break_b207:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                                if (*(uint8_t *)&local_130[16] != 1) {
                                    v99 = __clobbered_rcx;
                                } else {
                                    v116 = *(uint32_u *)&local_130[12];
                                    v99 = (uint64_t)(v116 >> 4) * 144 + *(uint64_u *)local_130;
                                    *(uint64_u *)(v99 + ((uint64_t)(v116 & 0xf) << 3) + 16) = v103;
                                }
                            continue_b209:
                                v79 = ((struct s_140143bb0_42 *)(((char *)((void *)v79)) + 4));
                            } while ((uint64_t)v79 != v85);
                            goto break_b3;
                        }
                        v71 = ~v71 + v72;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v74)) + 4));
                    continue_b94:
                        v72 = v71;
                    } while ((int64_t)v72 > 0);
                }
                break;
            case 3:
                v117 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v118 = v3;
                    do {
                        v119 = *(uint64_u *)local_118;
                        v120 = *(uint32_u *)&local_118[8];
                        v121 = v118 >> 1;
                        v122 = ((char *)((void *)v2)) + (v121 << 2);
                        *(uint32_u *)local_140 = *(uint32_u *)v122;
                        *(uint64_u *)local_130 = v119;
                        *(uint32_u *)&local_130[8] = v120;
                        v123 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v117, local_140);
                        v124 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_130)), v123);
                        v118 = v124 != 0 ? v121 : ~v121 + v118;
                        v2 = (struct s_144495890_32 *)(v124 == 0 ? (uint64_t)v122 + 4 : (uint64_t)v2);
                    } while ((int64_t)v118 > 0);
                }
                if (v2 != v6) {
                    v125 = *(uint32_u *)local_e8;
                    v126 = *(uint32_u *)&local_e8[4];
                    v127 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                    v128 = *(ptr_u *)&local_e8[8];
                    v129 = v125 - 1;
                    *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                    *(uint32_u *)&local_118[16] = v129;
                    v130 = v129;
                    do {
                        v131 = v2->f0x2_8;
                        v130 = (v130 & 0xffffffffffffff00) | v131;
                        v132 = ((struct s_144495890_38 *)(*(ptr_u *)(v127->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v131 != 0) {
                            for (;;) {
                                v132 = (struct s_144495890_38 *)v132->f0x18_64;
                                v133 = (uint8_t)v130 - 1;
                                if ((uint8_t)v130 != 1) {
                                    v130 = v133;
                                } else {
                                    v130 = v133;
                                    break;
                                }
                            }
                        }
                        v134 = v132->f0x0_64;
                        *(uint64_u *)local_140 = v134;
                        if (v126 != 0) {
                            if (v125 == 0) goto continue_b116;
                            v135 = ((v134 >> 33) ^ v134) * 0xff51afd7ed558ccd;
                            v136 = ((v135 >> 33) ^ v135) * 0xc4ceb9fe1a85ec53;
                            v137 = (v136 >> 33) ^ v136;
                            v138 = (uint8_t)v137 & 0x7f;
                            v139 = v137 >> 7;
                            for (;;) {
                                v140 = v139 & *(uint32_u *)&local_118[16];
                                v130 = (uint64_t)v128 + (uint64_t)v140 * 144;
                                v141 = *(uint128_t *)v130;
                                v142 = movemask8x16(v_eq8x16(v141, v_shuffle8x16(v138, v138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v142 != 0) {
                                    v143 = (uint16_t)v142;
                                    for (;;) {
                                        v144 = ctz32(v143);
                                        if (*(uint64_u *)(v130 + ((uint64_t)v144 << 3) + 16) == v134) {
                                            if ((v144 | (v140 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v145 = (v143 - 1) & v143;
                                        if (v145 == 0) break;
                                        v143 = v145;
                                    }
                                }
                                v146 = movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0));
                                if (v146 != 0) {
                                    v130 = v146;
                                    goto continue_b116;
                                }
                                v139 = v140 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v130 = __clobbered_rcx;
                        } else {
                            v147 = *(uint32_u *)&local_130[12];
                            v130 = (uint64_t)(v147 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v130 + ((uint64_t)(v147 & 0xf) << 3) + 16) = v134;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                v148 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v149 = v3;
                    do {
                        v150 = *(uint32_u *)&local_118[8];
                        v151 = v149 >> 1;
                        v152 = ((char *)((void *)v2)) + (v151 << 2);
                        *(uint64_u *)local_130 = *(uint64_u *)local_118;
                        *(uint32_u *)&local_130[8] = v150;
                        *(uint32_u *)local_140 = *(uint32_u *)v152;
                        v153 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v148, local_140);
                        v154 = (uint8_t)sub_144497040(v153, ((struct s_14001b8c0_0 *)(local_130)));
                        v149 = v154 == 0 ? v151 : ~v151 + v149;
                        v2 = (struct s_144495890_32 *)(v154 != 0 ? (uint64_t)v152 + 4 : (uint64_t)v2);
                    } while ((int64_t)v149 > 0);
                }
                if (v2 != v6) {
                    v155 = *(uint32_u *)local_e8;
                    v156 = *(uint32_u *)&local_e8[4];
                    v157 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                    v158 = *(ptr_u *)&local_e8[8];
                    v159 = v155 - 1;
                    *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                    *(uint32_u *)&local_118[16] = v159;
                    v160 = v159;
                    do {
                        v161 = v2->f0x2_8;
                        v160 = (v160 & 0xffffffffffffff00) | v161;
                        v162 = ((struct s_144495890_36 *)(*(ptr_u *)(v157->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v161 != 0) {
                            for (;;) {
                                v162 = (struct s_144495890_36 *)v162->f0x18_64;
                                v163 = (uint8_t)v160 - 1;
                                if ((uint8_t)v160 != 1) {
                                    v160 = v163;
                                } else {
                                    v160 = v163;
                                    break;
                                }
                            }
                        }
                        v164 = v162->f0x0_64;
                        *(uint64_u *)local_140 = v164;
                        if (v156 != 0) {
                            if (v155 == 0) goto continue_b87;
                            v165 = ((v164 >> 33) ^ v164) * 0xff51afd7ed558ccd;
                            v166 = ((v165 >> 33) ^ v165) * 0xc4ceb9fe1a85ec53;
                            v167 = (v166 >> 33) ^ v166;
                            v168 = (uint8_t)v167 & 0x7f;
                            v169 = v167 >> 7;
                            for (;;) {
                                v170 = v169 & *(uint32_u *)&local_118[16];
                                v160 = (uint64_t)v158 + (uint64_t)v170 * 144;
                                v171 = *(uint128_t *)v160;
                                v172 = movemask8x16(v_eq8x16(v171, v_shuffle8x16(v168, v168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v172 != 0) {
                                    v173 = (uint16_t)v172;
                                    for (;;) {
                                        v174 = ctz32(v173);
                                        if (*(uint64_u *)(v160 + ((uint64_t)v174 << 3) + 16) == v164) {
                                            if ((v174 | (v170 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v175 = (v173 - 1) & v173;
                                        if (v175 == 0) break;
                                        v173 = v175;
                                    }
                                }
                                v176 = movemask8x16(v_select8x16(v171, v_neg8x16(v171), v171) & v_ne8x16(v171, 0));
                                if (v176 != 0) {
                                    v160 = v176;
                                    goto continue_b87;
                                }
                                v169 = v170 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v160 = __clobbered_rcx;
                        } else {
                            v177 = *(uint32_u *)&local_130[12];
                            v160 = (uint64_t)(v177 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v160 + ((uint64_t)(v177 & 0xf) << 3) + 16) = v164;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v178 = *(uint32_u *)&local_e8[4];
                    v179 = v2;
                    v180 = 0xff51afd7ed558ccd;
                } else {
                    v181 = *(uint64_u *)&local_e8[16];
                    *(ptr_u *)&local_d0[8] = v6;
                    v182 = v3;
                    v183 = v2;
                    do {
                        v184 = *(uint32_u *)&local_118[8];
                        v185 = v182 >> 1;
                        v186 = ((char *)((void *)v183)) + (v185 << 2);
                        *(uint64_u *)local_130 = *(uint64_u *)local_118;
                        *(uint32_u *)&local_130[8] = v184;
                        *(uint32_u *)local_140 = *(uint32_u *)v186;
                        v187 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v181, local_140);
                        v188 = (uint8_t)sub_144497040(v187, ((struct s_14001b8c0_0 *)(local_130)));
                        v182 = v188 == 0 ? v185 : ~v185 + v182;
                        v183 = (struct s_144495890_32 *)(v188 != 0 ? (uint64_t)v186 + 4 : (uint64_t)v183);
                    } while ((int64_t)v182 > 0);
                    v189 = v3;
                    v179 = v2;
                    do {
                        v190 = *(uint64_u *)local_118;
                        v191 = *(uint32_u *)&local_118[8];
                        v192 = v189 >> 1;
                        v193 = ((char *)((void *)v179)) + (v192 << 2);
                        *(uint32_u *)local_140 = *(uint32_u *)v193;
                        *(uint64_u *)local_130 = v190;
                        *(uint32_u *)&local_130[8] = v191;
                        v194 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v181, local_140);
                        v195 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_130)), v194) != 0;
                        v189 = v195 ? v192 : ~v192 + v189;
                        v179 = (struct s_144495890_32 *)(v195 ? (uint64_t)v179 : (uint64_t)v193 + 4);
                    } while ((int64_t)v189 > 0);
                    v196 = *(uint32_u *)&local_e8[4];
                    if (v2 == v183) {
                        v6 = *(ptr_u *)&local_d0[8];
                        v178 = v196;
                        v180 = 0xff51afd7ed558ccd;
                    } else {
                        v197 = *(uint64_u *)&local_e8[8];
                        v198 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                        v6 = *(ptr_u *)&local_d0[8];
                        *(uint64_u *)&local_118[16] = *(uint64_u *)&local_118[40];
                        v199 = *(uint32_u *)local_e8;
                        *(uint64_u *)&local_d0[16] = v197;
                        *(uint64_u *)&local_118[24] = v199;
                        *(uint32_u *)&local_d0[4] = v199 - 1;
                        do {
                            v200 = v2->f0x2_8;
                            v197 = (v197 & 0xffffffffffffff00) | v200;
                            v201 = ((struct s_144495890_42 *)(*(ptr_u *)(v198->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v200 != 0) {
                                for (;;) {
                                    v201 = (struct s_144495890_42 *)v201->f0x18_64;
                                    v202 = (uint8_t)v197 - 1;
                                    if ((uint8_t)v197 != 1) {
                                        v197 = v202;
                                    } else {
                                        v197 = v202;
                                        break;
                                    }
                                }
                            }
                            v203 = v201->f0x0_64;
                            *(uint64_u *)local_140 = v203;
                            if (v196 != 0) {
                                if (*(uint32_u *)&local_118[24] == 0) goto continue_b162;
                                v204 = ((v203 >> 33) ^ v203) * 0xff51afd7ed558ccd;
                                v205 = ((v204 >> 33) ^ v204) * 0xc4ceb9fe1a85ec53;
                                v206 = (v205 >> 33) ^ v205;
                                v207 = (uint8_t)v206 & 0x7f;
                                v208 = v206 >> 7;
                                for (;;) {
                                    v209 = v208 & *(uint32_u *)&local_d0[4];
                                    v210 = (uint64_t)v209 * 144;
                                    v211 = *(uint128_t *)(*(uint64_u *)&local_d0[16] + v210);
                                    v212 = movemask8x16(v_eq8x16(v211, v_shuffle8x16(v207, v207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v212 != 0) {
                                        v197 = v210 + *(uint64_u *)&local_d0[16];
                                        v213 = (uint16_t)v212;
                                        for (;;) {
                                            v214 = ctz32(v213);
                                            if (*(uint64_u *)(v197 + ((uint64_t)v214 << 3) + 16) == v203) {
                                                if ((v214 | (v209 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v215 = (v213 - 1) & v213;
                                            if (v215 == 0) break;
                                            v213 = v215;
                                        }
                                    }
                                    v216 = movemask8x16(v_select8x16(v211, v_neg8x16(v211), v211) & v_ne8x16(v211, 0));
                                    if (v216 != 0) {
                                        v197 = v216;
                                        goto continue_b162;
                                    }
                                    v208 = v209 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[16])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v197 = __clobbered_rcx;
                            } else {
                                v217 = *(uint32_u *)&local_130[12];
                                v197 = (uint64_t)(v217 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v197 + ((uint64_t)(v217 & 0xf) << 3) + 16) = v203;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v183);
                        v178 = v196;
                        v180 = 0xff51afd7ed558ccd;
                    }
                }
                if (v179 != v6) {
                    v218 = *(uint32_u *)local_e8;
                    v219 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                    v220 = *(ptr_u *)&local_e8[8];
                    v221 = v218 - 1;
                    *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                    *(uint32_u *)&local_118[16] = v221;
                    v222 = v221;
                    do {
                        v223 = v179->f0x2_8;
                        v222 = (v222 & 0xffffffffffffff00) | v223;
                        v224 = ((struct s_144495890_44 *)(*(ptr_u *)(v219->f0x18_64 + ((uint64_t)v179->f0x0_16 << 3))));
                        if (v223 != 0) {
                            for (;;) {
                                v224 = (struct s_144495890_44 *)v224->f0x18_64;
                                v225 = (uint8_t)v222 - 1;
                                if ((uint8_t)v222 != 1) {
                                    v222 = v225;
                                } else {
                                    v222 = v225;
                                    break;
                                }
                            }
                        }
                        v226 = v224->f0x0_64;
                        *(uint64_u *)local_140 = v226;
                        if (v178 != 0) {
                            if (v218 == 0) goto continue_b184;
                            v227 = ((v226 >> 33) ^ v226) * v180;
                            v228 = ((v227 >> 33) ^ v227) * 0xc4ceb9fe1a85ec53;
                            v229 = (v228 >> 33) ^ v228;
                            v230 = (uint8_t)v229 & 0x7f;
                            v231 = v229 >> 7;
                            for (;;) {
                                v232 = v231 & *(uint32_u *)&local_118[16];
                                v222 = (uint64_t)v220 + (uint64_t)v232 * 144;
                                v233 = *(uint128_t *)v222;
                                v234 = movemask8x16(v_eq8x16(v233, v_shuffle8x16(v230, v230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v234 != 0) {
                                    v235 = (uint16_t)v234;
                                    for (;;) {
                                        v236 = ctz32(v235);
                                        if (*(uint64_u *)(v222 + ((uint64_t)v236 << 3) + 16) == v226) {
                                            if ((v236 | (v232 << 4)) == -1) goto continue_b184;
                                            goto break_b182;
                                        }
                                        v237 = (v235 - 1) & v235;
                                        if (v237 == 0) break;
                                        v235 = v237;
                                    }
                                }
                                v238 = movemask8x16(v_select8x16(v233, v_neg8x16(v233), v233) & v_ne8x16(v233, 0));
                                if (v238 != 0) {
                                    v222 = v238;
                                    goto continue_b184;
                                }
                                v231 = v232 + 1;
                            }
                        }
                    break_b182:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v222 = __clobbered_rcx;
                        } else {
                            v239 = *(uint32_u *)&local_130[12];
                            v222 = (uint64_t)(v239 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v222 + ((uint64_t)(v239 & 0xf) << 3) + 16) = v226;
                        }
                    continue_b184:
                        v179 = ((struct s_140143bb0_42 *)(((char *)((void *)v179)) + 4));
                    } while (v179 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v240 = *(ptr_u *)&local_e8[8];
    v241 = *(uint32_u *)local_e8;
    if (v241 != 0) {
        v242 = 0;
        do {
            v243 = ((char *)(v240)) + v242;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v243)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v245 = ((char *)(v243)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
            }
            v246 = ((char *)(v243)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
            }
            v247 = ((char *)(v243)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
            }
            v248 = ((char *)(v243)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
            }
            v249 = ((char *)(v243)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v250 = ((char *)(v243)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
            }
            v251 = ((char *)(v243)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = ((char *)(v243)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = ((char *)(v243)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v254 = ((char *)(v243)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
            }
            v255 = ((char *)(v243)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
            }
            v256 = ((char *)(v243)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                *(uint8_t *)v256 = 128;
            }
            v257 = ((char *)(v243)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
            }
            v258 = ((char *)(v243)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                *(uint8_t *)v258 = 128;
            }
            v242 = v242 + 144;
        } while (((uint64_t)v241 << 4) + ((uint64_t)v241 << 7) != v242);
    }
    v259 = *(uint64_u *)&local_e8[16];
    if (v240 != NULL) {
        sub_144d9c130(((uint64_t)(v240)));
    }
    v260 = *(uint64_u *)&local_99[81];
    if (v260 != 0) {
        ((fn_t)v260)(v259);
    }
    return;
}

void sub_144496900(struct s_144496900_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_144496900_32 *v3, *v4;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        a1->f0x12_8 = 1;
        return;
    }
    v2 = (void *)(a1->f0x18_64 + ((a2 % v1) << 3));
    v3 = ((struct s_144496900_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        a1->f0x12_8 = 1;
        return;
    }
    if (v3->f0x0_64 != a2) {
        for (;;) {
            v4 = (struct s_144496900_32 *)v3->f0x18_64;
            if (v4 == NULL) {
                a1->f0x12_8 = 1;
                return;
            }
            if (v4->f0x0_64 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 24;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x18_64;
    sub_144d9c130(((uint64_t)(v3)));
    a1->f0x28_32 = a1->f0x28_32 - 1;
    a1->f0x12_8 = 1;
    return;
}

void class_146623550::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_144496970_32 *v2;
    struct s_144496970_33 *v3;
    uint64_t local_38;
    uint8_t local_30[12];

    local_38 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_144496970_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_144496970_32 *)(v2->f0x18_64))) {
        if (v2->f0x0_64 == a2) {
            v3 = (struct s_144496970_33 *)sub_144496be0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_38);
            *(uint64_u *)local_30 = v3->f0x0_64;
            *(uint32_u *)&local_30[8] = v3->f0x8_32;
            VCALL(a4, 9)(a4, local_30, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

void class_146623550::vf4(struct s_14001b020_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_144496a10_32 *v4;
    struct s_144496a10_33 *v5;
    uint64_t local_40;
    uint8_t local_38[12];

    local_40 = a3;
    v1 = a2->f0x0_64;
    *(uint64_u *)local_38 = v1;
    v2 = a2->f0x8_32;
    *(uint32_u *)&local_38[8] = v2;
    v3 = this->f0x20_32;
    if (v3 != 0) {
        v4 = ((struct s_144496a10_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v3) << 3))));
        for (; v4 != NULL; v4 = ((struct s_144496a10_32 *)(v4->f0x18_64))) {
            if (v4->f0x0_64 == a3) {
                v5 = (struct s_144496a10_33 *)sub_144496be0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_40);
                v5->f0x0_64 = v1;
                v5->f0x8_32 = v2;
                this->f0x12_8 = 1;
                return;
            }
        }
    }
    sub_144496d80(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_40, ((struct s_14001b020_1 *)(local_38)));
    this->f0x12_8 = 1;
    return;
}

struct class_146623550 *class_146623550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_146623550::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_144496ae0_32 *v4, *v5;
    void *v7;
    struct s_144496ae0_33 *v12, *v13;

    this->vt = ((struct class_146623550_vtbl *)((void *)&g_146623550));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144496ae0_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144496ae0_32 *)v4->f0x18_64;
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
                v12 = ((struct s_144496ae0_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_144496ae0_33 *)v12->f0x18_64;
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

void *sub_144496be0(struct s_144496be0_0 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v13, v14, v18, v19, v21;
    int32_t v4, v12;
    void *v8, *v11, *v17, *v20;
    struct s_144496be0_32 *v9;
    struct s_144496be0_33 *v15, *v16;
    struct s_144496be0_34 *v22;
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
    v9 = ((struct s_144496be0_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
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
                        v15 = ((struct s_144496be0_33 *)(*(ptr_u *)(((char *)(v8)) + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_144496be0_33 *)v15->f0x18_64;
                            v17 = ((char *)(v11)) + ((v15->f0x0_64 % (uint32_t)v12) << 3);
                            v15->f0x18_64 = *(uint64_u *)v17;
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
            v22 = (struct s_144496be0_34 *)sub_144f97130(32);
            if (v22 != NULL) {
                v22->f0x0_64 = v6;
                v22->f0x8_64 = 0;
                v22->f0x10_32 = 0;
                v22->f0x18_64 = v21;
            }
            *(ptr_u *)v20 = v22;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v6 == v9->f0x0_64) break;
        v9 = (struct s_144496be0_32 *)v9->f0x18_64;
    }
    return ((char *)((void *)v9)) + 8;
}

void sub_144496d80(struct s_144496d80_0 *a1, void *a2, struct s_144496d80_2 *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_144496d80_32 *v12, *v13;
    struct s_144496d80_33 *v19;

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
                v12 = ((struct s_144496d80_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_144496d80_32 *)v12->f0x18_64;
                    v14 = ((char *)(v7)) + ((v12->f0x0_64 % (uint32_t)v8) << 3);
                    v12->f0x18_64 = *(uint64_u *)v14;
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
    v19 = (struct s_144496d80_33 *)sub_144f97130(32);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_64 = a3->f0x0_64;
        v19->f0x10_32 = a3->f0x8_32;
        v19->f0x18_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

void class_146623550::sub_144496f00()
{
    uint32_t v1, v5, v7, v15;
    uint16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_144496f00_32 *v10;
    struct s_144496f00_33 *v12;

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
            v10 = ((struct s_144496f00_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_144496f00_33 *)v10->f0x18_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_144496f00_33 *)v12->f0x18_64;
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
    sub_144497080(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void *sub_144497010(void *a1, struct s_144497010_1 *a2)
{
    uint8_t v1, v3;
    struct s_144497010_33 *v2;

    v1 = a2->f0x2_8;
    v2 = ((struct s_144497010_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 24) + ((uint64_t)a2->f0x0_16 << 3))));
    v3 = v1;
    while (v3 != 0) {
        v2 = (struct s_144497010_33 *)v2->f0x18_64;
        v3 = v3 - 1;
    }
    return ((char *)((void *)v2)) + 8;
}

int8_t sub_144497040(struct s_144497040_0 *a1, struct s_144497040_1 *a2)
{
    float v1, v2, v4, v5;
    uint8_t v3;

    v1 = a1->f0x0_f32;
    v2 = a2->f0x0_f32;
    v3 = 1;
    if (v2 > v1) {
        return v3;
    }
    if (v1 != v2) {
        return 0;
    }
    v4 = a1->f0x4_f32;
    v5 = a2->f0x4_f32;
    if (v5 > v4) {
        return v3;
    }
    if (v4 == v5) {
        if (a2->f0x8_f32 > a1->f0x8_f32) {
            return v3;
        }
    }
    return 0;
}

void sub_144497080(void *a1, void *a2, uint64_t a3, struct class_146623550 *a4)
{
    void *v1, *v10, *v12, *v21, *v33, *v35, *v45, *v50, *v51, *v53, *v54, *v58, *v59, *v61, *v73, *v84,
        *v85, *v87, *v99, *v101, *v112, *v117, *v122, *v123, *v125, *v135, *v137, *v141;
    uint64_t v2, v4, v6, v18, v28, v41, v42, v55, v56, v57, v127;
    int64_t v3, v5, v8, v9, v19, v27, v29, v30, v31, v32, v43, v52;
    uint32_t v7, v11, v15, v20, v26, v34, v38, v44, v60, v67, v72, v79, v86, v93, v98, v100, v107, v113,
        v114, v115, v116, v118, v119, v120, v121, v124, v126, v132, v138;
    struct s_144497080_43 *v13;
    uint8_t v14, v17, v23, v25, v37, v40, v47, v49, v62, v66, v69, v71, v74, v78, v81, v83, v88, v92,
        v95, v97, v102, v106, v109, v111, v131, v134, v136, v140;
    struct s_144497080_44 *v16;
    struct s_144497080_45 *v22;
    struct s_144497080_46 *v24;
    struct s_144497080_47 *v36;
    struct s_144497080_48 *v39;
    struct s_144497080_49 *v46;
    struct s_144497080_50 *v48;
    struct s_144497080_32 *v63, *v65;
    bool v64, v76, v90, v104, v129;
    struct s_144497080_33 *v68, *v70;
    struct s_144497080_34 *v75, *v77;
    struct s_144497080_35 *v80, *v82;
    struct s_144497080_36 *v89, *v91;
    struct s_144497080_37 *v94, *v96;
    struct s_144497080_38 *v103, *v105;
    struct s_144497080_39 *v108, *v110;
    struct s_144497080_40 *v128, *v130;
    struct s_144497080_41 *v133;
    struct s_144497080_42 *v139;
    uint64_t local_78;
    uint64_t local_70;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 129) {
        v1 = a2;
        do {
            local_78 = (uint64_t)a1;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (int64_t)v2 >> 3;
            if ((int64_t)a3 < 1) {
                if (v3 >= 1) {
                    v4 = (v2 >> 2) - 1;
                    v5 = v4 >> 1;
                    for (;;) {
                        v6 = v3 - 1;
                        v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                        if (v3 > v5) {
                            v8 = v6;
                        } else {
                            v9 = v6;
                            do {
                                v10 = ((char *)(a1)) + (v9 << 3);
                                v11 = *(uint32_u *)(((char *)(v10)) + 8);
                                v12 = (void *)a4->f0x18_64;
                                v13 = ((struct s_144497080_43 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3))));
                                if ((uint8_t)(v11 >> 16) != 0) {
                                    v14 = v11 >> 16;
                                    do {
                                        v13 = (struct s_144497080_43 *)v13->f0x18_64;
                                        v14 = v14 - 1;
                                    } while (v14 != 0);
                                }
                                v15 = *(uint32_u *)(((char *)(v10)) + 4);
                                v16 = ((struct s_144497080_44 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v15 << 3))));
                                if ((uint8_t)(v15 >> 16) != 0) {
                                    v17 = v15 >> 16;
                                    do {
                                        v16 = (struct s_144497080_44 *)v16->f0x18_64;
                                        v17 = v17 - 1;
                                    } while (v17 != 0);
                                }
                                v18 = v9 << 1;
                                v8 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v13)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v16)) + 8))) == 0 ? v18 + 2 : v18 + 1;
                                *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                                v9 = v8;
                            } while (v9 < v5);
                        }
                        if (((uint8_t)v2 & 4) == 0 && v8 == v5) {
                            *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v2 & 0xfffffffffffffffc) - 4);
                            v8 = v4;
                        }
                        if (v8 >= v3) {
                            do {
                                v19 = (v8 - 1) >> 1;
                                v20 = *(uint32_u *)(((char *)(a1)) + (v19 << 2));
                                v21 = (void *)a4->f0x18_64;
                                v22 = ((struct s_144497080_45 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3))));
                                if ((uint8_t)(v20 >> 16) != 0) {
                                    v23 = v20 >> 16;
                                    do {
                                        v22 = (struct s_144497080_45 *)v22->f0x18_64;
                                        v23 = v23 - 1;
                                    } while (v23 != 0);
                                }
                                v24 = ((struct s_144497080_46 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v7 << 3))));
                                if ((uint8_t)(v7 >> 16) != 0) {
                                    v25 = v7 >> 16;
                                    do {
                                        v24 = (struct s_144497080_46 *)v24->f0x18_64;
                                        v25 = v25 - 1;
                                    } while (v25 != 0);
                                }
                                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v22)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v24)) + 8))) == 0) goto L_b136;
                                *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v20;
                                v8 = v19;
                            } while (v8 >= v3);
                            goto continue_b137;
                        }
                    L_b136:
                        v19 = v8;
                    continue_b137:
                        *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = v7;
                        if (v3 > 1) {
                            v3 = v6;
                        } else {
                            break;
                        }
                    }
                }
                if ((int64_t)v2 < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v26 = *(uint32_u *)a2;
                    v27 = (uint64_t)a2 - (uint64_t)a1;
                    v28 = v27 >> 2;
                    v29 = v28 - 1;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = ((char *)(a1)) + (v32 << 3);
                            v34 = *(uint32_u *)(((char *)(v33)) + 8);
                            v35 = (void *)a4->f0x18_64;
                            v36 = ((struct s_144497080_47 *)(*(ptr_u *)(((char *)(v35)) + ((uint64_t)(uint16_t)v34 << 3))));
                            if ((uint8_t)(v34 >> 16) != 0) {
                                v37 = v34 >> 16;
                                do {
                                    v36 = (struct s_144497080_47 *)v36->f0x18_64;
                                    v37 = v37 - 1;
                                } while (v37 != 0);
                            }
                            v38 = *(uint32_u *)(((char *)(v33)) + 4);
                            v39 = ((struct s_144497080_48 *)(*(ptr_u *)(((char *)(v35)) + ((uint64_t)(uint16_t)v38 << 3))));
                            if ((uint8_t)(v38 >> 16) != 0) {
                                v40 = v38 >> 16;
                                do {
                                    v39 = (struct s_144497080_48 *)v39->f0x18_64;
                                    v40 = v40 - 1;
                                } while (v40 != 0);
                            }
                            v41 = v32 << 1;
                            v31 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v36)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v39)) + 8))) == 0 ? v41 + 2 : v41 + 1;
                            *(uint32_u *)(((char *)(a1)) + (v32 << 2)) = *(uint32_u *)(((char *)(a1)) + (v31 << 2));
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v27 & 4) == 0 && v31 == v30) {
                        *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = *(uint32_u *)(((char *)(a1)) + (v28 << 2) - 4);
                        v31 = v29;
                    }
                    if (v31 >= 1) {
                        do {
                            v42 = v31 - 1;
                            v43 = v42 >> 1;
                            v44 = *(uint32_u *)(((char *)(a1)) + (v43 << 2));
                            v45 = (void *)a4->f0x18_64;
                            v46 = ((struct s_144497080_49 *)(*(ptr_u *)(((char *)(v45)) + ((uint64_t)(uint16_t)v44 << 3))));
                            if ((uint8_t)(v44 >> 16) != 0) {
                                v47 = v44 >> 16;
                                do {
                                    v46 = (struct s_144497080_49 *)v46->f0x18_64;
                                    v47 = v47 - 1;
                                } while (v47 != 0);
                            }
                            v48 = ((struct s_144497080_50 *)(*(ptr_u *)(((char *)(v45)) + ((uint64_t)(uint16_t)v26 << 3))));
                            if ((uint8_t)(v26 >> 16) != 0) {
                                v49 = v26 >> 16;
                                do {
                                    v48 = (struct s_144497080_50 *)v48->f0x18_64;
                                    v49 = v49 - 1;
                                } while (v49 != 0);
                            }
                            if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v46)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v48)) + 8))) == 0) goto L_b163;
                            *(uint32_u *)(((char *)(a1)) + (v31 << 2)) = v44;
                            v31 = v43;
                        } while (v42 > 1);
                        goto continue_b164;
                    }
                L_b163:
                    v43 = v31;
                continue_b164:
                    *(uint32_u *)(((char *)(a1)) + (v43 << 2)) = v26;
                    if (v27 <= 4) {
                        return;
                    }
                }
            }
            v50 = ((char *)(a2)) - 4;
            v51 = ((char *)(a1)) + (v3 << 2);
            v52 = (int64_t)((uint64_t)v50 - (uint64_t)a1) >> 2;
            if (v52 < 41) {
                v53 = a1;
                v54 = v50;
            } else {
                v55 = v52 + 1;
                v56 = v55 & 0xfffffffffffffff8;
                v57 = v55 >> 3 << 2;
                v53 = ((char *)(a1)) + v57;
                sub_144497a70(a1, v53, ((char *)(a1)) + v56, a4);
                sub_144497a70(((char *)(v51)) - v57, v51, ((char *)(v51)) + v57, a4);
                v54 = ((char *)(v50)) - v57;
                sub_144497a70(((char *)(v50)) - v56, v54, v50, a4);
            }
            sub_144497a70(v53, v51, v54, a4);
            v58 = v51;
            while ((uint64_t)v58 > (uint64_t)a1) {
                v59 = ((char *)(v58)) - 4;
                v60 = *(uint32_u *)v59;
                v61 = (void *)a4->f0x18_64;
                v62 = v60 >> 16;
                v63 = ((struct s_144497080_32 *)(*(ptr_u *)(((char *)(v61)) + ((uint64_t)(uint16_t)v60 << 3))));
                v64 = (uint8_t)(v60 >> 16) == 0;
                if (v64) {
                    v65 = v63;
                } else {
                    v65 = v63;
                    v66 = v62;
                    do {
                        v65 = (struct s_144497080_32 *)v65->f0x18_64;
                        v66 = v66 - 1;
                    } while (v66 != 0);
                }
                v67 = *(uint32_u *)v58;
                v68 = ((struct s_144497080_33 *)(*(ptr_u *)(((char *)(v61)) + ((uint64_t)(uint16_t)v67 << 3))));
                v69 = v67 >> 16;
                if ((uint8_t)(v67 >> 16) == 0) {
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v65)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v68)) + 8))) != 0) break;
                } else {
                    v70 = v68;
                    v71 = v69;
                    do {
                        v70 = (struct s_144497080_33 *)v70->f0x18_64;
                        v71 = v71 - 1;
                    } while (v71 != 0);
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v65)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v70)) + 8))) != 0) break;
                    do {
                        v68 = (struct s_144497080_33 *)v68->f0x18_64;
                        v69 = v69 - 1;
                    } while (v69 != 0);
                }
                if (!v64) {
                    do {
                        v63 = (struct s_144497080_32 *)v63->f0x18_64;
                        v62 = v62 - 1;
                    } while (v62 != 0);
                }
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v68)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v63)) + 8))) != 0) break;
                v58 = v59;
            }
            do {
                v51 = ((char *)(v51)) + 4;
                local_70 = (uint64_t)v51;
                if ((uint64_t)v51 >= (uint64_t)a2) break;
                v72 = *(uint32_u *)v51;
                v73 = (void *)a4->f0x18_64;
                v74 = v72 >> 16;
                v75 = ((struct s_144497080_34 *)(*(ptr_u *)(((char *)(v73)) + ((uint64_t)(uint16_t)v72 << 3))));
                v76 = (uint8_t)(v72 >> 16) == 0;
                if (v76) {
                    v77 = v75;
                } else {
                    v77 = v75;
                    v78 = v74;
                    do {
                        v77 = (struct s_144497080_34 *)v77->f0x18_64;
                        v78 = v78 - 1;
                    } while (v78 != 0);
                }
                v79 = *(uint32_u *)v58;
                v80 = ((struct s_144497080_35 *)(*(ptr_u *)(((char *)(v73)) + ((uint64_t)(uint16_t)v79 << 3))));
                v81 = v79 >> 16;
                if ((uint8_t)(v79 >> 16) == 0) {
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v77)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v80)) + 8))) != 0) break;
                } else {
                    v82 = v80;
                    v83 = v81;
                    do {
                        v82 = (struct s_144497080_35 *)v82->f0x18_64;
                        v83 = v83 - 1;
                    } while (v83 != 0);
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v77)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v82)) + 8))) != 0) break;
                    do {
                        v80 = (struct s_144497080_35 *)v80->f0x18_64;
                        v81 = v81 - 1;
                    } while (v81 != 0);
                }
                if (!v76) {
                    do {
                        v75 = (struct s_144497080_34 *)v75->f0x18_64;
                        v74 = v74 - 1;
                    } while (v74 != 0);
                }
            } while ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v80)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v75)) + 8))) == 0);
            v84 = v58;
            v85 = v51;
            for (;;) {
                while ((uint64_t)v51 < (uint64_t)a2) {
                    v86 = *(uint32_u *)v84;
                    v87 = (void *)a4->f0x18_64;
                    v88 = v86 >> 16;
                    v89 = ((struct s_144497080_36 *)(*(ptr_u *)(((char *)(v87)) + ((uint64_t)(uint16_t)v86 << 3))));
                    v90 = (uint8_t)(v86 >> 16) == 0;
                    if (v90) {
                        v91 = v89;
                    } else {
                        v91 = v89;
                        v92 = v88;
                        do {
                            v91 = (struct s_144497080_36 *)v91->f0x18_64;
                            v92 = v92 - 1;
                        } while (v92 != 0);
                    }
                    v93 = *(uint32_u *)v51;
                    v94 = ((struct s_144497080_37 *)(*(ptr_u *)(((char *)(v87)) + ((uint64_t)(uint16_t)v93 << 3))));
                    v95 = v93 >> 16;
                    if ((uint8_t)(v93 >> 16) == 0) {
                        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v91)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v94)) + 8))) == 0) goto L_b49;
                    } else {
                        v96 = v94;
                        v97 = v95;
                        do {
                            v96 = (struct s_144497080_37 *)v96->f0x18_64;
                            v97 = v97 - 1;
                        } while (v97 != 0);
                        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v91)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v96)) + 8))) == 0) {
                            do {
                                v94 = (struct s_144497080_37 *)v94->f0x18_64;
                                v95 = v95 - 1;
                            } while (v95 != 0);
                            goto L_b49;
                        }
                    }
                    goto continue_b55;
                L_b49:
                    if (!v90) {
                        do {
                            v89 = (struct s_144497080_36 *)v89->f0x18_64;
                            v88 = v88 - 1;
                        } while (v88 != 0);
                    }
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v94)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v89)) + 8))) != 0) goto L_b58;
                    if (v85 != v51) {
                        v98 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v93;
                        *(uint32_u *)v51 = v98;
                    }
                    v85 = ((char *)(v85)) + 4;
                    local_70 = (uint64_t)v85;
                continue_b55:
                    v51 = ((char *)(v51)) + 4;
                }
            L_b58:
                if ((uint64_t)v58 <= (uint64_t)a1) {
                    v99 = v58;
                } else {
                    do {
                        v99 = ((char *)(v58)) - 4;
                        v100 = *(uint32_u *)v99;
                        v101 = (void *)a4->f0x18_64;
                        v102 = v100 >> 16;
                        v103 = ((struct s_144497080_38 *)(*(ptr_u *)(((char *)(v101)) + ((uint64_t)(uint16_t)v100 << 3))));
                        v104 = (uint8_t)(v100 >> 16) == 0;
                        if (v104) {
                            v105 = v103;
                        } else {
                            v105 = v103;
                            v106 = v102;
                            do {
                                v105 = (struct s_144497080_38 *)v105->f0x18_64;
                                v106 = v106 - 1;
                            } while (v106 != 0);
                        }
                        v107 = *(uint32_u *)v84;
                        v108 = ((struct s_144497080_39 *)(*(ptr_u *)(((char *)(v101)) + ((uint64_t)(uint16_t)v107 << 3))));
                        v109 = v107 >> 16;
                        if ((uint8_t)(v107 >> 16) == 0) {
                            if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v105)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v108)) + 8))) == 0) goto L_b70;
                        } else {
                            v110 = v108;
                            v111 = v109;
                            do {
                                v110 = (struct s_144497080_39 *)v110->f0x18_64;
                                v111 = v111 - 1;
                            } while (v111 != 0);
                            if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v105)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v110)) + 8))) == 0) {
                                do {
                                    v108 = (struct s_144497080_39 *)v108->f0x18_64;
                                    v109 = v109 - 1;
                                } while (v109 != 0);
                                goto L_b70;
                            }
                        }
                        goto continue_b75;
                    L_b70:
                        if (!v104) {
                            do {
                                v103 = (struct s_144497080_38 *)v103->f0x18_64;
                                v102 = v102 - 1;
                            } while (v102 != 0);
                        }
                        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v108)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v103)) + 8))) != 0) {
                            v99 = v58;
                            goto L_b79;
                        }
                        v112 = ((char *)(v84)) - 4;
                        if (v84 == v58) {
                            v84 = v112;
                        } else {
                            v113 = *(uint32_u *)v112;
                            *(uint32_u *)v112 = v100;
                            *(uint32_u *)v99 = v113;
                            v84 = v112;
                        }
                    continue_b75:
                        v58 = v99;
                    } while ((uint64_t)v58 > (uint64_t)a1);
                }
            L_b79:
                if (v51 == a2 && v99 == a1) break;
                if (v99 == a1) {
                    v114 = *(uint32_u *)v84;
                    if (v85 == v51) {
                        v115 = v114;
                    } else {
                        *(uint32_u *)v84 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v114;
                        v115 = *(uint32_u *)v84;
                    }
                    v116 = *(uint32_u *)v51;
                    v85 = ((char *)(v85)) + 4;
                    local_70 = (uint64_t)v85;
                    *(uint32_u *)v84 = v116;
                    *(uint32_u *)v51 = v115;
                    v58 = a1;
                    v51 = ((char *)(v51)) + 4;
                    v84 = ((char *)(v84)) + 4;
                } else {
                    v58 = ((char *)(v99)) - 4;
                    if (v51 == a2) {
                        v117 = ((char *)(v84)) - 4;
                        v118 = *(uint32_u *)v117;
                        if (v99 == v84) {
                            v119 = v118;
                        } else {
                            v120 = *(uint32_u *)v58;
                            *(uint32_u *)v58 = v118;
                            *(uint32_u *)v117 = v120;
                            v119 = v120;
                        }
                        v85 = ((char *)(v85)) - 4;
                        *(uint32_u *)v117 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v119;
                        local_70 = (uint64_t)v85;
                        v84 = v117;
                    } else {
                        v121 = *(uint32_u *)v51;
                        *(uint32_u *)v51 = *(uint32_u *)v58;
                        *(uint32_u *)v58 = v121;
                        v51 = ((char *)(v51)) + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v84 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v85)) {
                sub_144497080(v85, a2, a3, a4);
                v1 = v84;
                a2 = v84;
                v85 = a1;
            } else {
                sub_144497080(a1, v84, a3, a4);
                v1 = a2;
                a1 = v85;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 128);
        a1 = v85;
    }
    if (a1 == a2) {
        return;
    }
    v122 = ((char *)(a1)) + 4;
    if (v122 == a2) {
        return;
    }
    v123 = a1;
    do {
        v124 = *(uint32_u *)(((char *)(v123)) + 4);
        v125 = (void *)a4->f0x18_64;
        v126 = v124 >> 16;
        v127 = (uint64_t)(uint16_t)v124 << 3;
        v128 = ((struct s_144497080_40 *)(*(ptr_u *)(((char *)(v125)) + v127)));
        v129 = (uint8_t)(v124 >> 16) == 0;
        if (v129) {
            v130 = v128;
        } else {
            v130 = v128;
            v131 = v126;
            do {
                v130 = (struct s_144497080_40 *)v130->f0x18_64;
                v131 = v131 - 1;
            } while (v131 != 0);
        }
        v132 = *(uint32_u *)a1;
        v133 = ((struct s_144497080_41 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v132 << 3))));
        if ((uint8_t)(v132 >> 16) != 0) {
            v134 = v132 >> 16;
            do {
                v133 = (struct s_144497080_41 *)v133->f0x18_64;
                v134 = v134 - 1;
            } while (v134 != 0);
        }
        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v130)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v133)) + 8))) == 0) {
            v135 = v122;
            for (;;) {
                if (!v129) {
                    v136 = v126;
                    do {
                        v128 = (struct s_144497080_40 *)v128->f0x18_64;
                        v136 = v136 - 1;
                    } while (v136 != 0);
                }
                v137 = ((char *)(v135)) - 4;
                v138 = *(uint32_u *)v137;
                v139 = ((struct s_144497080_42 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v138 << 3))));
                if ((uint8_t)(v138 >> 16) != 0) {
                    v140 = v138 >> 16;
                    do {
                        v139 = (struct s_144497080_42 *)v139->f0x18_64;
                        v140 = v140 - 1;
                    } while (v140 != 0);
                }
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v128)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v139)) + 8))) == 0) break;
                *(uint32_u *)v135 = v138;
                v125 = (void *)a4->f0x18_64;
                v128 = ((struct s_144497080_40 *)(*(ptr_u *)(((char *)(v125)) + v127)));
                v135 = v137;
            }
        } else {
            sub_140301860(a1, v122, ((char *)(v123)) + 8);
            v135 = a1;
        }
        v141 = ((char *)(v122)) + 4;
        *(uint32_u *)v135 = v124;
        v123 = v122;
        v122 = v141;
    } while (v122 != a2);
    return;
}

uint64_t sub_144497a70(void *a1, void *a2, void *a3, struct class_146623550 *a4)
{
    uint32_t v1, v3, v9, v10, v11, v20;
    void *v2, *v19;
    struct s_144497a70_32 *v4;
    uint8_t v5, v6, v8, v12, v16, v23;
    struct s_144497a70_33 *v7;
    uint64_t v13, v18;
    struct s_144497a70_34 *v14;
    bool v15;
    struct s_144497a70_35 *v17;
    struct s_144497a70_36 *v21;
    struct s_144497a70_37 *v22;

    v1 = *(uint32_u *)a2;
    v2 = (void *)a4->f0x18_64;
    v3 = *(uint32_u *)a1;
    v4 = ((struct s_144497a70_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v1 << 3))));
    v5 = v1 >> 16;
    if ((uint8_t)(v1 >> 16) != 0) {
        v6 = v5;
        do {
            v4 = (struct s_144497a70_32 *)v4->f0x18_64;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = ((struct s_144497a70_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v3 << 3))));
    if ((uint8_t)(v3 >> 16) != 0) {
        v8 = v3 >> 16;
        do {
            v7 = (struct s_144497a70_33 *)v7->f0x18_64;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v4)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v7)) + 8))) == 0) {
        v9 = v1;
    } else {
        *(uint32_u *)a2 = v3;
        *(uint32_u *)a1 = v1;
        v10 = *(uint32_u *)a2;
        v2 = (void *)a4->f0x18_64;
        v9 = v10;
        v5 = v10 >> 16;
    }
    v11 = *(uint32_u *)a3;
    v12 = v11 >> 16;
    v13 = (uint64_t)(uint16_t)v11 << 3;
    v14 = ((struct s_144497a70_34 *)(*(ptr_u *)(((char *)(v2)) + v13)));
    v15 = (uint8_t)(v11 >> 16) == 0;
    if (!v15) {
        v16 = v12;
        do {
            v14 = (struct s_144497a70_34 *)v14->f0x18_64;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v17 = ((struct s_144497a70_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v9 << 3))));
    while (v5 != 0) {
        v17 = (struct s_144497a70_35 *)v17->f0x18_64;
        v5 = v5 - 1;
    }
    v18 = sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v14)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v17)) + 8)));
    if ((uint8_t)v18 == 0) {
        return v18;
    }
    *(uint32_u *)a3 = v9;
    *(uint32_u *)a2 = v11;
    v19 = (void *)a4->f0x18_64;
    v20 = *(uint32_u *)a1;
    v21 = ((struct s_144497a70_36 *)(*(ptr_u *)(((char *)(v19)) + v13)));
    if (!v15) {
        do {
            v21 = (struct s_144497a70_36 *)v21->f0x18_64;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    v22 = ((struct s_144497a70_37 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v20 << 3))));
    if ((uint8_t)(v20 >> 16) != 0) {
        v23 = v20 >> 16;
        do {
            v22 = (struct s_144497a70_37 *)v22->f0x18_64;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    v18 = sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v21)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v22)) + 8)));
    if ((uint8_t)v18 != 0) {
        *(uint32_u *)a2 = v20;
        *(uint32_u *)a1 = v11;
        v18 = (uint64_t)a1;
    }
    return v18;
}

void class_146623520::sub_144497bc0(void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_10[12];

    v1 = this->f0x8_16 + (uint64_t)a2;
    *(uint64_u *)local_10 = *(uint64_u *)v1;
    *(uint32_u *)&local_10[8] = *(uint32_u *)(v1 + 8);
    sub_144497f20(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, ((struct s_14001b020_1 *)(local_10)));
    return;
}

void class_146623520::vf1(struct s_14001b020_1 *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint32_t v1, v4, v8, v10, v11, v14, v15, v16, v17, v18;
    struct s_144497c00_32 *v2;
    uint64_t v3, v5, v7;
    void *v6, *v12;
    uint128_t v9, v13;
    uint16_t local_32;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = a2->f0x8_32;
    local_32 = 0;
    v2 = (struct s_144497c00_32 *)this->f0x38_64;
    *(uint64_u *)local_28 = a2->f0x0_64;
    *(uint32_u *)&local_28[8] = v1;
    if ((uint8_t)sub_144499740(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), ((struct s_14001b8c0_0 *)(local_28)), ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_32))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + (uint64_t)local_32 * 24);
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

void class_146623520::vf2(uint64_t a2)
{
    sub_144498e80(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2); return;
}

void class_146623520::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_144497d90_32 *v1;
    uint64_t v2;
    uint16_t local_3a;
    uint8_t local_38[12];

    local_3a = 0;
    v1 = (struct s_144497d90_32 *)this->f0x30_64;
    if ((uint8_t)sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_3a))) != 0) {
        v2 = this->f0x28_64 + (uint64_t)local_3a * 24;
        *(uint64_u *)local_38 = *(uint64_u *)(v2 + 8);
        *(uint32_u *)&local_38[8] = *(uint32_u *)(v2 + 16);
        VCALL(a4, 9)(a4, local_38, a3, this->f0x8_16, a2);
        sub_144498e80(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
    }
    return;
}

struct class_146623520 *class_146623520::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_146623520_vtbl *)((void *)&g_146623520));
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

void sub_144497f20(struct s_144497f20_0 *a1, uint64_t a2, struct s_144497f20_2 *a3)
{
    struct s_144497f20_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v14, v17, v19;
    uint64_t v3, v6, v7, v11, v16;
    void *v10, *v12, *v13, *v15, *v18, *v20;
    uint8_t local_4a[2];

    v1 = (struct s_144497f20_32 *)a1->f0x20_64;
    if ((uint8_t)sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_4a))) != 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_32;
        v5 = a1->f0x14_32;
        if (v5 != a1->f0x10_32) {
            v6 = v5;
            v7 = a1->f0x18_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
            v9 = a1->f0x14_32;
            v10 = (void *)a1->f0x18_64;
            if (v9 != 0) {
                v11 = 0;
                do {
                    v12 = (void *)(v7 + v11);
                    if (v12 != NULL) {
                        v13 = ((char *)(v10)) + v11;
                        *(uint64_u *)v12 = *(uint64_u *)v13;
                        *(uint64_u *)(((char *)(v12)) + 8) = *(uint64_u *)(((char *)(v13)) + 8);
                        *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v13)) + 16);
                    }
                    v11 = v11 + 24;
                } while (((uint64_t)v9 << 3) + ((uint64_t)v9 << 4) != v11);
            }
            if (v10 == NULL) {
                v6 = v9;
            } else {
                sub_144d9c130(((uint64_t)(v10)));
                v6 = a1->f0x14_32;
            }
            a1->f0x18_64 = v7;
            a1->f0x10_32 = v8;
        }
        v14 = v6 + 1;
        a1->f0x14_32 = v14;
        if (v7 != 0) {
            v15 = (void *)(v7 + (uint64_t)(uint32_t)v6 * 24);
            *(uint64_u *)v15 = a2;
            *(uint64_u *)(((char *)(v15)) + 8) = v3;
            *(uint32_u *)(((char *)(v15)) + 16) = v4;
        }
        v16 = v14 - 1;
    } else {
        v17 = v2 - 1;
        v18 = (void *)a1->f0x18_64;
        v16 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v17 << 1));
        a1->f0x4_32 = v17;
        v19 = a3->f0x8_32;
        v20 = ((char *)(v18)) + v16 * 24;
        *(uint64_u *)v20 = a2;
        *(uint64_u *)(((char *)(v20)) + 8) = a3->f0x0_64;
        *(uint32_u *)(((char *)(v20)) + 16) = v19;
    }
    if ((uint8_t)sub_144498200(((struct s_14448fdc0_32 *)(a1->f0x28_64)), (uint32_t)v16) != 0) {
        sub_144498440(((struct s_14448fdc0_32 *)(a1->f0x20_64)), (uint32_t)v16); return;
    }
    return;
}

int8_t sub_1444980c0(uint64_t a1, struct s_1444980c0_1 *a2, uint64_t a3, struct s_1444980c0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint8_t v3, v5, v11;
    uint64_t v4, v7, v8, v9, v10, v12, v13, v14, v15;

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
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if ((uint16_t)a1 == 0xffff) {
            v7 = 0;
            for (;;) {
                v8 = *(uint16_u *)(v4 + (v7 << 1) + 12);
                v3 = v8 * 3;
                v9 = *(uint64_u *)(((char *)(v6)) + v8 * 24);
                if (v9 > a3) {
                    v10 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v10;
                    v3 = 1;
                    goto continue_b22;
                }
                if (v9 >= a3) {
                    *(uint16_u *)v1 = v8;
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
            v11 = v5;
            for (;;) {
                v8 = *(uint16_u *)(v4 + (v7 << 1) + 12);
                v12 = *(uint64_u *)(((char *)(v6)) + v8 * 24);
                if (v12 > a3) {
                    v13 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v13;
                    v3 = 1;
                    goto continue_b22;
                }
                if (v12 >= a3) {
                    *(uint16_u *)v1 = v8;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    v11 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v14 = v11;
                if ((uint32_t)v7 == (uint32_t)(v14 - 1)) break;
                v7 = v7 + 1;
                if (v7 >= v14) goto continue_b22;
            }
        }
        v15 = v4 + ((uint64_t)(uint32_t)v7 << 1) + 4;
        a1 = *(uint16_u *)v15;
        v3 = 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int8_t sub_144498200(struct s_144498200_0 *a1, uint64_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_144498200_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_144498200_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_144498200_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_1444989f0(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_144498200_32 *)a1->f0x18_64;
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
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), (uint16_t)a2);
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
        if ((uint8_t)sub_144498a20(a1, ((struct s_144490b40_1 *)(v14)), (uint32_t)a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_144498200_32 *)a1->f0x18_64;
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

void sub_144498440(struct s_144498440_0 *a1, uint16_t a2)
{
    uint64_t rbp;
    uint16_t v1, v3, v4, v9, v15, v16, v17, v22, v26;
    struct s_144498440_32 *v2, *v14;
    uint32_t v5, v18;
    struct s_144498440_34 *v6;
    void *v7, *v11, *v12, *v13, *v20, *v24, *v25;
    uint64_t v8, v10, v21, v23, v27;
    struct s_144498440_33 *v19;
    uint8_t local_30[4];
    uint32_t local_2c;

    if ((uint8_t)sub_144498670(a1, a2) != 0) {
        return;
    }
    v1 = a1->f0x0_16;
    if (v1 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v2 = (struct s_144498440_32 *)a1->f0x18_64;
        v3 = v2->f0xe_16;
        if (v3 != 0xffff) {
            v4 = v3;
        } else {
            sub_1444904e0(v2);
            v4 = v2->f0xe_16;
        }
        v5 = (rbp & 0xffffffffffff0000) | 0xffff;
        v6 = ((struct s_144490040_33 *)(*(ptr_u *)(v2->f0x10_64 + ((uint64_t)v4 << 3))));
        v7 = (void *)v6->f0x10_64;
        if (v7 != NULL) {
            v8 = v6->f0x8_64;
            v9 = *(uint16_u *)v7;
            v10 = (uint64_t)v7 - v8;
            if (v9 == 0xffff) {
                v6->f0x10_64 = 0;
                v11 = (void *)v6->f0x18_64;
                VCALL(v11, 0)(v11, v6->f0x20_16);
            } else {
                v6->f0x10_64 = v8 + ((uint64_t)v9 << 1);
            }
            if ((uint16_t)(v10 >> 1) != 0xffff) {
                v6->f0x24_16 = v6->f0x24_16 + 1;
                v12 = (void *)v6->f0x0_64;
                if (v12 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v12)) + (uint64_t)(uint16_t)(v10 >> 1) * 20)), a2);
                }
                v5 = (uint32_t)(v10 >> 1);
            }
        }
        a1->f0x0_16 = v5 | (v6->f0x20_32 << 8);
    } else {
        local_2c = 0xffff0000;
        v13 = (void *)((uint32_t)(uint8_t)v1 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3)));
        if ((uint8_t)sub_1444986a0(a1, ((struct s_144490b40_1 *)(v13)), a2, 0xffff, ((uint64_t)(&local_2c))) == 0) {
            return;
        }
        *(uint32_u *)local_30 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v13)), ((struct s_14006eb50_1 *)(&local_2c)), ((struct s_14006eb50_1 *)(local_30)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v14 = (struct s_144498440_32 *)a1->f0x18_64;
        v15 = *(uint16_u *)local_30;
        v16 = v14->f0xe_16;
        if (v16 != 0xffff) {
            v17 = v16;
        } else {
            sub_1444904e0(v14);
            v17 = v14->f0xe_16;
        }
        v18 = (rbp & 0xffffffffffff0000) | 0xffff;
        v19 = ((struct s_144490040_33 *)(*(ptr_u *)(v14->f0x10_64 + ((uint64_t)v17 << 3))));
        v20 = (void *)v19->f0x10_64;
        if (v20 != NULL) {
            v21 = v19->f0x8_64;
            v22 = *(uint16_u *)v20;
            v23 = (uint64_t)v20 - v21;
            if (v22 == 0xffff) {
                v19->f0x10_64 = 0;
                v24 = (void *)v19->f0x18_64;
                VCALL(v24, 0)(v24, v19->f0x20_16);
            } else {
                v19->f0x10_64 = v21 + ((uint64_t)v22 << 1);
            }
            if ((uint16_t)(v23 >> 1) != 0xffff) {
                v19->f0x24_16 = v19->f0x24_16 + 1;
                v25 = (void *)v19->f0x0_64;
                if (v25 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v25)) + (uint64_t)(uint16_t)(v23 >> 1) * 20)), v15);
                }
                v18 = (uint32_t)(v23 >> 1);
            }
        }
        v26 = (v19->f0x20_32 << 8) | v18;
        v27 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v26 >> 8) << 3)) + (uint64_t)(uint8_t)v18 * 20;
        *(uint16_u *)(v27 + 2) = a1->f0x0_16;
        *(uint16_u *)(v27 + 4) = *(uint16_u *)&local_30[2];
        a1->f0x0_16 = v26;
    }
    a1->f0x8_8 = a1->f0x8_8 + 1;
    return;
}

int8_t sub_144498670(struct s_144498670_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_1444988a0(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_1444986a0(struct s_1444986a0_0 *a1, struct s_1444986a0_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    void *v3;
    uint16_t v6;
    struct s_144490c60_1 *v7;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_1444987c0(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (v2 != 0) {
            v3 = *(ptr_u *)(a1->f0x10_64 + 8);
            v4 = *(uint64_u *)(((char *)(v3)) + (uint64_t)a3 * 24);
            v5 = 0;
            do {
                if (v4 >= *(uint64_u *)(((char *)(v3)) + (uint64_t)*(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 12) * 24)) {
                    if ((uint32_t)((uint64_t)v2 - 1) != v5) goto continue_1444986ea;
                    v5 = v2;
                }
                v6 = *(uint16_u *)(((char *)((void *)a2)) + (v5 << 1) + 2);
                local_28 = 0xffff0000;
                if (v6 == 0xffff) goto L_144498755;
                v7 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v6 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v6 >> 8) << 3)));
                goto L_b12;
            continue_1444986ea:
                v5 = v5 + 1;
            } while (v2 != v5);
        }
        local_28 = 0xffff0000;
    L_144498755:
        v7 = NULL;
    L_b12:
        if ((uint8_t)sub_1444986a0(a1, v7, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v7, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_1444987c0(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1444987c0(struct s_1444987c0_0 *a1, struct s_1444987c0_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_1444987c0_32 *v1;
    uint8_t v2, v3, v4;
    void *v5, *v8, *v9, *v13;
    uint16_t v6, v7, v10, v12;
    uint64_t v11;
    uint128_t v14;

    v1 = (struct s_1444987c0_32 *)a5;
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
        if (*(uint64_u *)(((char *)(v5)) + (uint64_t)a3 * 24) >= *(uint64_u *)(((char *)(v5)) + (uint64_t)v6 * 24)) {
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
        if (*(uint64_u *)(((char *)(v5)) + (uint64_t)v10 * 24) >= *(uint64_u *)(((char *)(v5)) + (uint64_t)v12 * 24)) {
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

int8_t sub_1444988a0(uint64_t a1, struct s_1444988a0_1 *a2, uint16_t a3, struct s_1444988a0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7, v8, v9, v10, v12, v13, v14, v15;
    uint8_t v5, v11;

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
        v7 = *(uint64_u *)(((char *)(v6)) + (uint64_t)a3 * 24);
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v3 = *(uint64_u *)(((char *)(v6)) + v9 * 24);
                if (v7 < v3) {
                    v10 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v10;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v7 <= v3) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if ((uint32_t)((uint64_t)v5 - 1) == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v8 = 0;
            v11 = v5;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v12 = *(uint64_u *)(((char *)(v6)) + v9 * 24);
                if (v7 < v12) {
                    v13 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v13;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v7 <= v12) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    v11 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v14 = v11;
                if ((uint32_t)v8 == (uint32_t)(v14 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v14) goto continue_b22;
            }
        }
        v15 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v15;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int8_t sub_1444989f0(struct s_1444989f0_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_144498c90(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_144498a20(struct s_144498a20_0 *a1, struct s_144498a20_1 *a2, uint32_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    void *v3;
    uint16_t v6;
    struct s_144490c60_1 *v7;
    uint16_t local_4a;
    uint32_t local_48;
    uint8_t local_44[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_144498b80(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, (uint16_t)a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        local_4a = a4;
        if (v2 != 0) {
            v3 = *(ptr_u *)(a1->f0x10_64 + 8);
            v4 = 0;
            do {
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)(v3)) + (uint64_t)(uint16_t)a3 * 24 + 8)), ((struct s_14001b8c0_0 *)(((char *)(v3)) + (uint64_t)*(uint16_u *)(((char *)((void *)a2)) + (v4 << 1) + 12) * 24 + 8))) == 0) {
                    if ((uint32_t)((uint64_t)v2 - 1) != v4) goto continue_144498a8a;
                    v4 = v2;
                }
                v5 = local_4a;
                v6 = *(uint16_u *)(((char *)((void *)a2)) + (v4 << 1) + 2);
                local_48 = 0xffff0000;
                if (v6 == 0xffff) goto L_b11;
                v7 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v6 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v6 >> 8) << 3)));
                goto L_b12;
            continue_144498a8a:
                v4 = v4 + 1;
            } while (v2 != v4);
        }
        v5 = local_4a;
        local_48 = 0xffff0000;
    L_b11:
        v7 = NULL;
    L_b12:
        if ((uint8_t)sub_144498a20(a1, v7, a3, v5, ((uint64_t)(&local_48)))   != 0) {
            *(uint32_u *)local_44 = 0xffff0000;
            sub_144490c60(a1, v7, ((struct s_14006eb50_1 *)(&local_48)), ((struct s_14006eb50_1 *)(local_44)));
            return sub_144498b80(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, *(uint16_u *)local_44, *(uint16_u *)&local_44[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_144498b80(struct s_144498b80_0 *a1, struct s_144498b80_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_144498b80_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v8, v12, v14;
    void *v5, *v9, *v10, *v16;
    uint16_t v6, v7, v11, v13, v15;

    v1 = (struct s_144498b80_32 *)a5;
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
        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)(v5)) + (uint64_t)a3 * 24 + 8)), ((struct s_14001b8c0_0 *)(((char *)(v5)) + (uint64_t)v6 * 24 + 8))) == 0) {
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
        v8 = v4 - 1;
        v9 = ((char *)((void *)a2)) + (v4 << 1);
        v10 = ((char *)(v9)) + 12;
        v11 = *(uint16_u *)v10;
        v12 = (uint64_t)a2 + ((uint64_t)(uint32_t)v8 << 1) + 12;
        v13 = *(uint16_u *)v12;
        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)(v5)) + (uint64_t)v11 * 24 + 8)), ((struct s_14001b8c0_0 *)(((char *)(v5)) + (uint64_t)v13 * 24 + 8))) == 0) {
            return v2 == 4;
        }
        *(uint16_u *)v10 = v13;
        *(uint16_u *)v12 = v11;
        v14 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v4 + 1) << 1) + 2;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v9)) + 2;
        *(uint16_u *)v14 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v15;
        v4 = v8;
    } while ((uint8_t)v4 != 0);
    return v2 == 4;
}

int8_t sub_144498c90(uint64_t a1, struct s_144498c90_1 *a2, uint16_t a3, struct s_144498c90_3 *a4, uint64_t a5)
{
    struct s_144497040_0 *rdi;
    void *v1, *v2, *v6, *v7, *v11, *v16;
    uint8_t v3, v5;
    uint64_t v4, v8, v9, v12, v13, v14, v15, v17, v18, v19;
    bool v10;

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
        rdi = (struct s_144497040_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | v5);
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        v7 = ((char *)(v6)) + (uint64_t)a3 * 24 + 8;
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                rdi = ((struct s_14001b8c0_0 *)(((char *)(v6)) + v9 * 24 + 8));
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v7)), rdi) != 0) break;
                if ((uint8_t)sub_144497040(rdi, ((struct s_14001b8c0_0 *)(v7))) == 0) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                v10 = (v3 & 1) != 0;
                v11 = (void *)(v10 ? 0 : v4);
                v12 = *(uint8_t *)v11;
                if ((uint32_t)v8 != (uint32_t)(v12 - 1)) goto continue_144498e17;
                v13 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
                a1 = *(uint16_u *)v13;
                v3 = 1;
                goto continue_b25;
            continue_144498e17:
                v8 = v8 + 1;
                if (v8 >= v12) {
                    return 0;
                }
                v4 = (uint64_t)v11;
                v3 = v10 ? 0 : (uint32_t)v3;
            }
            v14 = v4 + (v8 << 1) + 2;
            a1 = *(uint16_u *)v14;
            v3 = 1;
        } else {
            v15 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v15 << 1) + 12);
                v16 = ((char *)(v6)) + v9 * 24 + 8;
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v7)), ((struct s_14001b8c0_0 *)(v16))) != 0) break;
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v16)), ((struct s_14001b8c0_0 *)(v7))) == 0) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    rdi = (struct s_144497040_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | *(uint8_t *)v4);
                    v3 = 0;
                }
                v17 = (uint8_t)(uint64_t)rdi;
                if ((uint32_t)v15 != (uint32_t)(v17 - 1)) goto continue_144498db8;
                v18 = v4 + ((uint64_t)(uint32_t)v15 << 1) + 4;
                a1 = *(uint16_u *)v18;
                v3 = 1;
                goto continue_b25;
            continue_144498db8:
                v15 = v15 + 1;
                if (v15 >= v17) {
                    a1 = (uint32_t)a1;
                    goto continue_b25;
                }
            }
            v19 = v4 + (v15 << 1) + 2;
            a1 = *(uint16_u *)v19;
            v3 = 1;
        }
    continue_b25:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

void sub_144498e80(struct s_144498e80_0 *a1, uint64_t a2)
{
    struct s_144498e80_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    void *v5;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_144498e80_32 *)a1->f0x20_64;
    if ((uint8_t)sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22))) == 0) {
        return;
    }
    v2 = local_22;
    sub_144498f60(v1, v2);
    sub_1444992f0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v2);
    *(uint64_u *)(a1->f0x18_64 + (uint64_t)v2 * 24) = 0;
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

void sub_144498f60(struct s_144498f60_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_144498f60_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_144498f60_37 *v18;
    struct s_144498f60_39 *v34;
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
    if ((uint8_t)sub_144499700(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0) {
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
            v11 = ((struct s_144498f60_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144499700(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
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

void sub_1444992f0(struct s_1444992f0_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444992f0_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444992f0_37 *v18;
    struct s_1444992f0_39 *v34;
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
    if ((uint8_t)sub_144499680(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0) {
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
            v11 = ((struct s_1444992f0_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144499680(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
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

int8_t sub_144499680(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r15;
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    uint8_t v6;

    v1 = (r15 & 0xffffffffffffff00) | *(uint8_t *)a1;
    v2 = ((char *)(a2)) + (uint64_t)a3 * 24 + 8;
    v3 = ((char *)(a1)) + ((uint64_t)(uint8_t)(v1 - 1) << 1) + 12;
    for (;;) {
        v4 = ((char *)(a2)) + (uint64_t)*(uint16_u *)v3 * 24 + 8;
        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v2)), ((struct s_14001b8c0_0 *)(v4))) == 0) {
            v5 = sub_144497040(((struct s_14001b8c0_0 *)(v4)), ((struct s_14001b8c0_0 *)(v2)));
            *(uint8_t *)a4 = v1;
            v6 = (uint8_t)v5 ^ 1;
            break;
        }
        if ((uint8_t)v1 == 1) {
            *(uint8_t *)a4 = 0;
            v6 = 0;
            break;
        }
        v3 = ((char *)(v3)) - 2;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 - 1);
    }
    return v6;
}

int8_t sub_144499700(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;

    v1 = *(uint64_u *)(((char *)(a2)) + (uint64_t)a3 * 24);
    v2 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(uint64_u *)(((char *)(a2)) + (uint64_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v3 << 1) + 12) * 24);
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

int8_t sub_144499740(uint64_t a1, struct s_144499740_1 *a2, struct s_144497040_0 *a3, struct s_144499740_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6, *v9, *v12;
    uint8_t v3, v5, v11;
    uint64_t v4, v7, v8, v10, v13, v14, v15;
    uint32_t local_64;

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
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if ((uint16_t)a1 == 0xffff) {
            v7 = 0;
            for (;;) {
                v8 = *(uint16_u *)(v4 + (v7 << 1) + 12);
                v9 = ((char *)(v6)) + v8 * 24 + 8;
                if ((uint8_t)sub_144497040(a3, ((struct s_14001b8c0_0 *)(v9))) != 0) {
                    v10 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v10;
                    v3 = 1;
                    goto continue_b23;
                }
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v9)), a3) == 0) {
                    *(uint16_u *)v1 = v8;
                    return 1;
                }
                if ((uint32_t)((uint64_t)v5 - 1) == (uint32_t)v7) break;
                v7 = v7 + 1;
                if (v7 == v5) {
                    return 0;
                }
            }
        } else {
            local_64 = a1;
            v7 = 0;
            v11 = v5;
            for (;;) {
                v8 = *(uint16_u *)(v4 + (v7 << 1) + 12);
                v12 = ((char *)(v6)) + v8 * 24 + 8;
                if ((uint8_t)sub_144497040(a3, ((struct s_14001b8c0_0 *)(v12))) != 0) {
                    v13 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v13;
                    v3 = 1;
                    goto continue_b23;
                }
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v12)), a3) == 0) {
                    *(uint16_u *)v1 = v8;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    v11 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v14 = v11;
                if ((uint32_t)v7 == (uint32_t)(v14 - 1)) break;
                v7 = v7 + 1;
                if (v7 >= v14) {
                    a1 = (uint32_t)a1;
                    goto continue_b23;
                }
            }
        }
        v15 = v4 + ((uint64_t)(uint32_t)v7 << 1) + 4;
        a1 = *(uint16_u *)v15;
        v3 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

struct class_1466234c0 *class_1466234c0::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466234c0_vtbl *)((void *)&g_1466234c0));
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

void class_1466234f0::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_1466234f0 *self = this;
    uint64_t v1, v4, v7, v8, v10, v19, v23, v24, v25, v37, v38, v41, v50, v54, v55, v56, v68, v69, v70,
        v76, v80, v81, v83, v84, v93, v97, v98, v99, v111, v112, v114, v123, v127, v128, v129, v141, v142,
        v143, v152, v156, v157, v158, v172, v173, v174, v176, v180, v182, v187, v193, v194, v195, v200,
        v212, v216, v217, v218, v232, v249, v250;
    struct s_1444999a0_32 *v2, *v9, *v39, *v75, *v171, *v175;
    uint32_t v3, v5, v14, v15, v18, v26, v28, v29, v31, v32, v33, v34, v35, v36, v45, v46, v49, v57, v59,
        v60, v62, v63, v64, v65, v66, v67, v88, v89, v92, v100, v102, v103, v105, v106, v107, v108, v109,
        v110, v118, v119, v122, v130, v132, v133, v135, v136, v137, v138, v139, v140, v147, v148, v151,
        v159, v161, v162, v164, v165, v166, v167, v168, v169, v170, v186, v189, v196, v198, v199, v202,
        v203, v204, v205, v206, v207, v208, v211, v219, v221, v222, v224, v225, v226, v227, v228, v229,
        v231;
    void *v6, *v11, *v17, *v42, *v48, *v71, *v77, *v85, *v91, *v115, *v121, *v144, *v150, *v177, *v183,
        *v210, *v230, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v241, *v242, *v243, *v244,
        *v245, *v246, *v247, *v248;
    struct s_140cef630_0 *v12;
    uint8_t v13, v20, v22, v51, v53, v79, v87, v94, v96, v117, v124, v126, v146, v153, v155, v179, v190,
        v192, v213, v215;
    struct s_1444999a0_33 *v16;
    struct s_1444999a0_34 *v21;
    uint128_t v27, v30, v40, v58, v61, v73, v82, v101, v104, v113, v131, v134, v160, v163, v181, v197,
        v201, v220, v223;
    struct s_140cef630_1 *v43;
    bool v44, v185;
    struct s_1444999a0_39 *v47;
    struct s_1444999a0_40 *v52;
    struct s_140cef630_0 *v72;
    struct s_140cef630_1 *v74;
    struct s_140cef630_0 *v78;
    struct s_140cef630_1 *v86;
    struct s_1444999a0_43 *v90;
    struct s_1444999a0_44 *v95;
    struct s_140cef630_1 *v116;
    struct s_1444999a0_37 *v120;
    struct s_1444999a0_38 *v125;
    struct s_140cef630_0 *v145;
    struct s_1444999a0_35 *v149;
    struct s_1444999a0_36 *v154;
    struct s_140cef630_0 *v178;
    struct s_140cef630_1 *v184;
    struct s_1444999a0_41 *v188;
    struct s_1444999a0_42 *v191;
    struct s_1444999a0_45 *v209;
    struct s_1444999a0_46 *v214;
    uint8_t local_158[17];
    uint8_t local_138[48];
    uint8_t local_108[24];
    uint32_t local_ec;
    uint8_t local_e8[40];
    uint8_t local_b1[89];
    uint128_t local_58;

    v1 = a5;
    *(uint128_t *)local_e8 = *(uint128_u *)a2;
    self->sub_14449ad50();
    v2 = (struct s_1444999a0_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(uint64_u *)&local_108[16] = v4;
    *(ptr_u *)&local_b1[65] = (void *)sub_144497010;
    *(ptr_u *)&local_b1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    *(ptr_u *)&local_138[32] = self;
    *(uint64_u *)&local_138[40] = v1;
    *(uint128_u *)local_108 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_108)), a4);
    if ((uint8_t)VCALL(&self->f0x8_64, 0)(((char *)((void *)self)) + 8, local_e8, a3, a4, v1)   == 0) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                v7 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v8 = v3;
                    v9 = v2;
                    do {
                        v10 = v8 >> 1;
                        v11 = ((char *)((void *)v9)) + (v10 << 2);
                        *(uint128_t *)local_158 = *(uint128_t *)local_e8;
                        *(uint32_u *)local_138 = *(uint32_u *)v11;
                        v12 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v7, local_138);
                        v13 = (uint8_t)sub_140cef630(v12, ((struct s_140007b80_0 *)(local_158)));
                        v8 = v13 == 0 ? v10 : ~v10 + v8;
                        v9 = (struct s_1444999a0_32 *)(v13 != 0 ? (uint64_t)v11 + 4 : (uint64_t)v9);
                    } while ((int64_t)v8 > 0);
                    if (v2 != v9) {
                        v14 = *(uint32_u *)local_108;
                        v15 = *(uint32_u *)&local_108[4];
                        v16 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                        v17 = *(ptr_u *)&local_108[8];
                        v18 = v14 - 1;
                        *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                        *(uint32_u *)&local_138[16] = v18;
                        v19 = v18;
                        do {
                            v20 = v2->f0x2_8;
                            v19 = (v19 & 0xffffffffffffff00) | v20;
                            v21 = ((struct s_1444999a0_34 *)(*(ptr_u *)(v16->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v20 != 0) {
                                for (;;) {
                                    v21 = (struct s_1444999a0_34 *)v21->f0x18_64;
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
                            *(uint64_u *)local_138 = v23;
                            if (v15 != 0) {
                                if (v14 == 0) goto continue_b65;
                                v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                                v26 = (v25 >> 33) ^ v25;
                                v27 = (uint8_t)v26 & 0x7f;
                                v28 = v26 >> 7;
                                for (;;) {
                                    v29 = v28 & *(uint32_u *)&local_138[16];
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
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                            if (*(uint8_t *)&local_158[16] != 1) {
                                v19 = __clobbered_rcx;
                            } else {
                                v36 = *(uint32_u *)&local_158[12];
                                v19 = (uint64_t)(v36 >> 4) * 144 + *(uint64_u *)local_158;
                                *(uint64_u *)(v19 + ((uint64_t)(v36 & 0xf) << 3) + 16) = v23;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v9);
                    }
                }
                break;
            case 1:
                v37 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v38 = v3;
                    v39 = v2;
                    do {
                        v40 = *(uint128_t *)local_e8;
                        v41 = v38 >> 1;
                        v42 = ((char *)((void *)v39)) + (v41 << 2);
                        *(uint32_u *)local_138 = *(uint32_u *)v42;
                        *(uint128_t *)local_158 = v40;
                        v43 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v37, local_138);
                        v44 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(local_158)), v43) != 0;
                        v38 = v44 ? v41 : ~v41 + v38;
                        v39 = (struct s_1444999a0_32 *)(v44 ? (uint64_t)v39 : (uint64_t)v42 + 4);
                    } while ((int64_t)v38 > 0);
                    if (v2 != v39) {
                        v45 = *(uint32_u *)local_108;
                        v46 = *(uint32_u *)&local_108[4];
                        v47 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                        v48 = *(ptr_u *)&local_108[8];
                        v49 = v45 - 1;
                        *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                        *(uint32_u *)&local_138[16] = v49;
                        v50 = v49;
                        do {
                            v51 = v2->f0x2_8;
                            v50 = (v50 & 0xffffffffffffff00) | v51;
                            v52 = ((struct s_1444999a0_40 *)(*(ptr_u *)(v47->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v51 != 0) {
                                for (;;) {
                                    v52 = (struct s_1444999a0_40 *)v52->f0x18_64;
                                    v53 = (uint8_t)v50 - 1;
                                    if ((uint8_t)v50 != 1) {
                                        v50 = v53;
                                    } else {
                                        v50 = v53;
                                        break;
                                    }
                                }
                            }
                            v54 = v52->f0x0_64;
                            *(uint64_u *)local_138 = v54;
                            if (v46 != 0) {
                                if (v45 == 0) goto continue_b139;
                                v55 = ((v54 >> 33) ^ v54) * 0xff51afd7ed558ccd;
                                v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                                v57 = (v56 >> 33) ^ v56;
                                v58 = (uint8_t)v57 & 0x7f;
                                v59 = v57 >> 7;
                                for (;;) {
                                    v60 = v59 & *(uint32_u *)&local_138[16];
                                    v50 = (uint64_t)v48 + (uint64_t)v60 * 144;
                                    v61 = *(uint128_t *)v50;
                                    v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v62 != 0) {
                                        v63 = (uint16_t)v62;
                                        for (;;) {
                                            v64 = ctz32(v63);
                                            if (*(uint64_u *)(v50 + ((uint64_t)v64 << 3) + 16) == v54) {
                                                if ((v64 | (v60 << 4)) == -1) goto continue_b139;
                                                goto break_b137;
                                            }
                                            v65 = (v63 - 1) & v63;
                                            if (v65 == 0) break;
                                            v63 = v65;
                                        }
                                    }
                                    v66 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                    if (v66 != 0) {
                                        v50 = v66;
                                        goto continue_b139;
                                    }
                                    v59 = v60 + 1;
                                }
                            }
                        break_b137:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                            if (*(uint8_t *)&local_158[16] != 1) {
                                v50 = __clobbered_rcx;
                            } else {
                                v67 = *(uint32_u *)&local_158[12];
                                v50 = (uint64_t)(v67 >> 4) * 144 + *(uint64_u *)local_158;
                                *(uint64_u *)(v50 + ((uint64_t)(v67 & 0xf) << 3) + 16) = v54;
                            }
                        continue_b139:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v39);
                    }
                }
                break;
            case 2:
                v68 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v69 = v3;
                    v70 = v3;
                    do {
                        v69 = v69 >> 1;
                        v71 = ((char *)((void *)v2)) + (v69 << 2);
                        *(uint128_t *)local_138 = *(uint128_t *)local_e8;
                        *(uint32_u *)local_158 = *(uint32_u *)v71;
                        v72 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v68, local_158);
                        if ((uint8_t)sub_140cef630(v72, ((struct s_140007b80_0 *)(local_138))) == 0) {
                            v73 = *(uint128_t *)local_e8;
                            *(uint32_u *)local_158 = *(uint32_u *)v71;
                            local_58 = v73;
                            v74 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v68, local_158);
                            if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(&local_58)), v74) != 0) goto continue_b95;
                            if (v70 < 2) {
                                v75 = v2;
                            } else {
                                v75 = v2;
                                do {
                                    v76 = v69 >> 1;
                                    v77 = ((char *)((void *)v75)) + (v76 << 2);
                                    *(uint128_t *)local_158 = *(uint128_t *)local_e8;
                                    local_ec = *(uint32_u *)v77;
                                    v78 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v68, &local_ec);
                                    v79 = (uint8_t)sub_140cef630(v78, ((struct s_140007b80_0 *)(local_158)));
                                    v69 = v79 == 0 ? v76 : ~v76 + v69;
                                    v75 = (struct s_1444999a0_32 *)(v79 != 0 ? (uint64_t)v77 + 4 : (uint64_t)v75);
                                } while ((int64_t)v69 > 0);
                            }
                            v80 = (uint64_t)v71 + 4;
                            v81 = (int64_t)((uint64_t)v2 + (v70 << 2) - v80) >> 2;
                            if ((int64_t)v81 >= 1) {
                                do {
                                    v82 = *(uint128_t *)local_e8;
                                    v83 = *(uint64_u *)&local_108[16];
                                    v84 = v81 >> 1;
                                    v85 = (void *)(v80 + (v84 << 2));
                                    local_ec = *(uint32_u *)v85;
                                    *(uint128_t *)local_158 = v82;
                                    v86 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v83, &local_ec);
                                    v87 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(local_158)), v86);
                                    v81 = v87 != 0 ? v84 : ~v84 + v81;
                                    v80 = v87 == 0 ? (uint64_t)v85 + 4 : v80;
                                } while ((int64_t)v81 > 0);
                            }
                            if ((uint64_t)v75 == v80) goto break_b3;
                            v88 = *(uint32_u *)local_108;
                            v89 = *(uint32_u *)&local_108[4];
                            v90 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                            v91 = *(ptr_u *)&local_108[8];
                            v92 = v88 - 1;
                            *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                            *(uint32_u *)&local_138[16] = v92;
                            v93 = v92;
                            do {
                                v94 = v75->f0x2_8;
                                v93 = (v93 & 0xffffffffffffff00) | v94;
                                v95 = ((struct s_1444999a0_44 *)(*(ptr_u *)(v90->f0x18_64 + ((uint64_t)v75->f0x0_16 << 3))));
                                if (v94 != 0) {
                                    for (;;) {
                                        v95 = (struct s_1444999a0_44 *)v95->f0x18_64;
                                        v96 = (uint8_t)v93 - 1;
                                        if ((uint8_t)v93 != 1) {
                                            v93 = v96;
                                        } else {
                                            v93 = v96;
                                            break;
                                        }
                                    }
                                }
                                v97 = v95->f0x0_64;
                                *(uint64_u *)local_138 = v97;
                                if (v89 != 0) {
                                    if (v88 == 0) goto continue_b187;
                                    v98 = ((v97 >> 33) ^ v97) * 0xff51afd7ed558ccd;
                                    v99 = ((v98 >> 33) ^ v98) * 0xc4ceb9fe1a85ec53;
                                    v100 = (v99 >> 33) ^ v99;
                                    v101 = (uint8_t)v100 & 0x7f;
                                    v102 = v100 >> 7;
                                    for (;;) {
                                        v103 = v102 & *(uint32_u *)&local_138[16];
                                        v93 = (uint64_t)v91 + (uint64_t)v103 * 144;
                                        v104 = *(uint128_t *)v93;
                                        v105 = movemask8x16(v_eq8x16(v104, v_shuffle8x16(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v105 != 0) {
                                            v106 = (uint16_t)v105;
                                            for (;;) {
                                                v107 = ctz32(v106);
                                                if (*(uint64_u *)(v93 + ((uint64_t)v107 << 3) + 16) == v97) {
                                                    if ((v107 | (v103 << 4)) == -1) goto continue_b187;
                                                    goto break_b185;
                                                }
                                                v108 = (v106 - 1) & v106;
                                                if (v108 == 0) break;
                                                v106 = v108;
                                            }
                                        }
                                        v109 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                        if (v109 != 0) {
                                            v93 = v109;
                                            goto continue_b187;
                                        }
                                        v102 = v103 + 1;
                                    }
                                }
                            break_b185:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                                if (*(uint8_t *)&local_158[16] != 1) {
                                    v93 = __clobbered_rcx;
                                } else {
                                    v110 = *(uint32_u *)&local_158[12];
                                    v93 = (uint64_t)(v110 >> 4) * 144 + *(uint64_u *)local_158;
                                    *(uint64_u *)(v93 + ((uint64_t)(v110 & 0xf) << 3) + 16) = v97;
                                }
                            continue_b187:
                                v75 = ((struct s_140143bb0_42 *)(((char *)((void *)v75)) + 4));
                            } while ((uint64_t)v75 != v80);
                            goto break_b3;
                        }
                        v69 = ~v69 + v70;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v71)) + 4));
                    continue_b95:
                        v70 = v69;
                    } while ((int64_t)v70 > 0);
                }
                break;
            case 3:
                v111 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v112 = v3;
                    do {
                        v113 = *(uint128_t *)local_e8;
                        v114 = v112 >> 1;
                        v115 = ((char *)((void *)v2)) + (v114 << 2);
                        *(uint32_u *)local_138 = *(uint32_u *)v115;
                        *(uint128_t *)local_158 = v113;
                        v116 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v111, local_138);
                        v117 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(local_158)), v116);
                        v112 = v117 != 0 ? v114 : ~v114 + v112;
                        v2 = (struct s_1444999a0_32 *)(v117 == 0 ? (uint64_t)v115 + 4 : (uint64_t)v2);
                    } while ((int64_t)v112 > 0);
                }
                if (v2 != v6) {
                    v118 = *(uint32_u *)local_108;
                    v119 = *(uint32_u *)&local_108[4];
                    v120 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                    v121 = *(ptr_u *)&local_108[8];
                    v122 = v118 - 1;
                    *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                    *(uint32_u *)&local_138[16] = v122;
                    v123 = v122;
                    do {
                        v124 = v2->f0x2_8;
                        v123 = (v123 & 0xffffffffffffff00) | v124;
                        v125 = ((struct s_1444999a0_38 *)(*(ptr_u *)(v120->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v124 != 0) {
                            for (;;) {
                                v125 = (struct s_1444999a0_38 *)v125->f0x18_64;
                                v126 = (uint8_t)v123 - 1;
                                if ((uint8_t)v123 != 1) {
                                    v123 = v126;
                                } else {
                                    v123 = v126;
                                    break;
                                }
                            }
                        }
                        v127 = v125->f0x0_64;
                        *(uint64_u *)local_138 = v127;
                        if (v119 != 0) {
                            if (v118 == 0) goto continue_b117;
                            v128 = ((v127 >> 33) ^ v127) * 0xff51afd7ed558ccd;
                            v129 = ((v128 >> 33) ^ v128) * 0xc4ceb9fe1a85ec53;
                            v130 = (v129 >> 33) ^ v129;
                            v131 = (uint8_t)v130 & 0x7f;
                            v132 = v130 >> 7;
                            for (;;) {
                                v133 = v132 & *(uint32_u *)&local_138[16];
                                v123 = (uint64_t)v121 + (uint64_t)v133 * 144;
                                v134 = *(uint128_t *)v123;
                                v135 = movemask8x16(v_eq8x16(v134, v_shuffle8x16(v131, v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v135 != 0) {
                                    v136 = (uint16_t)v135;
                                    for (;;) {
                                        v137 = ctz32(v136);
                                        if (*(uint64_u *)(v123 + ((uint64_t)v137 << 3) + 16) == v127) {
                                            if ((v137 | (v133 << 4)) == -1) goto continue_b117;
                                            goto break_b115;
                                        }
                                        v138 = (v136 - 1) & v136;
                                        if (v138 == 0) break;
                                        v136 = v138;
                                    }
                                }
                                v139 = movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0));
                                if (v139 != 0) {
                                    v123 = v139;
                                    goto continue_b117;
                                }
                                v132 = v133 + 1;
                            }
                        }
                    break_b115:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                        if (*(uint8_t *)&local_158[16] != 1) {
                            v123 = __clobbered_rcx;
                        } else {
                            v140 = *(uint32_u *)&local_158[12];
                            v123 = (uint64_t)(v140 >> 4) * 144 + *(uint64_u *)local_158;
                            *(uint64_u *)(v123 + ((uint64_t)(v140 & 0xf) << 3) + 16) = v127;
                        }
                    continue_b117:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                v141 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v142 = v3;
                    do {
                        v143 = v142 >> 1;
                        v144 = ((char *)((void *)v2)) + (v143 << 2);
                        *(uint128_t *)local_158 = *(uint128_t *)local_e8;
                        *(uint32_u *)local_138 = *(uint32_u *)v144;
                        v145 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v141, local_138);
                        v146 = (uint8_t)sub_140cef630(v145, ((struct s_140007b80_0 *)(local_158)));
                        v142 = v146 == 0 ? v143 : ~v143 + v142;
                        v2 = (struct s_1444999a0_32 *)(v146 != 0 ? (uint64_t)v144 + 4 : (uint64_t)v2);
                    } while ((int64_t)v142 > 0);
                }
                if (v2 != v6) {
                    v147 = *(uint32_u *)local_108;
                    v148 = *(uint32_u *)&local_108[4];
                    v149 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                    v150 = *(ptr_u *)&local_108[8];
                    v151 = v147 - 1;
                    *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                    *(uint32_u *)&local_138[16] = v151;
                    v152 = v151;
                    do {
                        v153 = v2->f0x2_8;
                        v152 = (v152 & 0xffffffffffffff00) | v153;
                        v154 = ((struct s_1444999a0_36 *)(*(ptr_u *)(v149->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v153 != 0) {
                            for (;;) {
                                v154 = (struct s_1444999a0_36 *)v154->f0x18_64;
                                v155 = (uint8_t)v152 - 1;
                                if ((uint8_t)v152 != 1) {
                                    v152 = v155;
                                } else {
                                    v152 = v155;
                                    break;
                                }
                            }
                        }
                        v156 = v154->f0x0_64;
                        *(uint64_u *)local_138 = v156;
                        if (v148 != 0) {
                            if (v147 == 0) goto continue_b87;
                            v157 = ((v156 >> 33) ^ v156) * 0xff51afd7ed558ccd;
                            v158 = ((v157 >> 33) ^ v157) * 0xc4ceb9fe1a85ec53;
                            v159 = (v158 >> 33) ^ v158;
                            v160 = (uint8_t)v159 & 0x7f;
                            v161 = v159 >> 7;
                            for (;;) {
                                v162 = v161 & *(uint32_u *)&local_138[16];
                                v152 = (uint64_t)v150 + (uint64_t)v162 * 144;
                                v163 = *(uint128_t *)v152;
                                v164 = movemask8x16(v_eq8x16(v163, v_shuffle8x16(v160, v160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v164 != 0) {
                                    v165 = (uint16_t)v164;
                                    for (;;) {
                                        v166 = ctz32(v165);
                                        if (*(uint64_u *)(v152 + ((uint64_t)v166 << 3) + 16) == v156) {
                                            if ((v166 | (v162 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v167 = (v165 - 1) & v165;
                                        if (v167 == 0) break;
                                        v165 = v167;
                                    }
                                }
                                v168 = movemask8x16(v_select8x16(v163, v_neg8x16(v163), v163) & v_ne8x16(v163, 0));
                                if (v168 != 0) {
                                    v152 = v168;
                                    goto continue_b87;
                                }
                                v161 = v162 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                        if (*(uint8_t *)&local_158[16] != 1) {
                            v152 = __clobbered_rcx;
                        } else {
                            v169 = *(uint32_u *)&local_158[12];
                            v152 = (uint64_t)(v169 >> 4) * 144 + *(uint64_u *)local_158;
                            *(uint64_u *)(v152 + ((uint64_t)(v169 & 0xf) << 3) + 16) = v156;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v170 = *(uint32_u *)&local_108[4];
                    v171 = v2;
                    v172 = 0xff51afd7ed558ccd;
                } else {
                    v173 = *(uint64_u *)&local_108[16];
                    *(ptr_u *)&local_e8[24] = v6;
                    v174 = v3;
                    v175 = v2;
                    do {
                        v176 = v174 >> 1;
                        v177 = ((char *)((void *)v175)) + (v176 << 2);
                        *(uint128_t *)local_158 = *(uint128_t *)local_e8;
                        *(uint32_u *)local_138 = *(uint32_u *)v177;
                        v178 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v173, local_138);
                        v179 = (uint8_t)sub_140cef630(v178, ((struct s_140007b80_0 *)(local_158)));
                        v174 = v179 == 0 ? v176 : ~v176 + v174;
                        v175 = (struct s_1444999a0_32 *)(v179 != 0 ? (uint64_t)v177 + 4 : (uint64_t)v175);
                    } while ((int64_t)v174 > 0);
                    v180 = v3;
                    v171 = v2;
                    do {
                        v181 = *(uint128_t *)local_e8;
                        v182 = v180 >> 1;
                        v183 = ((char *)((void *)v171)) + (v182 << 2);
                        *(uint32_u *)local_138 = *(uint32_u *)v183;
                        *(uint128_t *)local_158 = v181;
                        v184 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v173, local_138);
                        v185 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(local_158)), v184) != 0;
                        v180 = v185 ? v182 : ~v182 + v180;
                        v171 = (struct s_1444999a0_32 *)(v185 ? (uint64_t)v171 : (uint64_t)v183 + 4);
                    } while ((int64_t)v180 > 0);
                    v186 = *(uint32_u *)&local_108[4];
                    if (v2 == v175) {
                        v6 = *(ptr_u *)&local_e8[24];
                        v170 = v186;
                        v172 = 0xff51afd7ed558ccd;
                    } else {
                        v187 = *(uint64_u *)&local_108[8];
                        v188 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                        v6 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_138[16] = *(uint64_u *)&local_138[40];
                        v189 = *(uint32_u *)local_108;
                        *(uint64_u *)&local_e8[32] = v187;
                        *(uint64_u *)&local_138[24] = v189;
                        *(uint32_u *)&local_e8[20] = v189 - 1;
                        do {
                            v190 = v2->f0x2_8;
                            v187 = (v187 & 0xffffffffffffff00) | v190;
                            v191 = ((struct s_1444999a0_42 *)(*(ptr_u *)(v188->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v190 != 0) {
                                for (;;) {
                                    v191 = (struct s_1444999a0_42 *)v191->f0x18_64;
                                    v192 = (uint8_t)v187 - 1;
                                    if ((uint8_t)v187 != 1) {
                                        v187 = v192;
                                    } else {
                                        v187 = v192;
                                        break;
                                    }
                                }
                            }
                            v193 = v191->f0x0_64;
                            *(uint64_u *)local_138 = v193;
                            if (v186 != 0) {
                                if (*(uint32_u *)&local_138[24] == 0) goto continue_b163;
                                v194 = ((v193 >> 33) ^ v193) * 0xff51afd7ed558ccd;
                                v195 = ((v194 >> 33) ^ v194) * 0xc4ceb9fe1a85ec53;
                                v196 = (v195 >> 33) ^ v195;
                                v197 = (uint8_t)v196 & 0x7f;
                                v198 = v196 >> 7;
                                for (;;) {
                                    v199 = v198 & *(uint32_u *)&local_e8[20];
                                    v200 = (uint64_t)v199 * 144;
                                    v201 = *(uint128_t *)(*(uint64_u *)&local_e8[32] + v200);
                                    v202 = movemask8x16(v_eq8x16(v201, v_shuffle8x16(v197, v197, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v202 != 0) {
                                        v187 = v200 + *(uint64_u *)&local_e8[32];
                                        v203 = (uint16_t)v202;
                                        for (;;) {
                                            v204 = ctz32(v203);
                                            if (*(uint64_u *)(v187 + ((uint64_t)v204 << 3) + 16) == v193) {
                                                if ((v204 | (v199 << 4)) == -1) goto continue_b163;
                                                goto break_b161;
                                            }
                                            v205 = (v203 - 1) & v203;
                                            if (v205 == 0) break;
                                            v203 = v205;
                                        }
                                    }
                                    v206 = movemask8x16(v_select8x16(v201, v_neg8x16(v201), v201) & v_ne8x16(v201, 0));
                                    if (v206 != 0) {
                                        v187 = v206;
                                        goto continue_b163;
                                    }
                                    v198 = v199 + 1;
                                }
                            }
                        break_b161:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[16])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                            if (*(uint8_t *)&local_158[16] != 1) {
                                v187 = __clobbered_rcx;
                            } else {
                                v207 = *(uint32_u *)&local_158[12];
                                v187 = (uint64_t)(v207 >> 4) * 144 + *(uint64_u *)local_158;
                                *(uint64_u *)(v187 + ((uint64_t)(v207 & 0xf) << 3) + 16) = v193;
                            }
                        continue_b163:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v175);
                        v170 = v186;
                        v172 = 0xff51afd7ed558ccd;
                    }
                }
                if (v171 != v6) {
                    v208 = *(uint32_u *)local_108;
                    v209 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                    v210 = *(ptr_u *)&local_108[8];
                    v211 = v208 - 1;
                    *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                    *(uint32_u *)&local_138[16] = v211;
                    v212 = v211;
                    do {
                        v213 = v171->f0x2_8;
                        v212 = (v212 & 0xffffffffffffff00) | v213;
                        v214 = ((struct s_1444999a0_46 *)(*(ptr_u *)(v209->f0x18_64 + ((uint64_t)v171->f0x0_16 << 3))));
                        if (v213 != 0) {
                            for (;;) {
                                v214 = (struct s_1444999a0_46 *)v214->f0x18_64;
                                v215 = (uint8_t)v212 - 1;
                                if ((uint8_t)v212 != 1) {
                                    v212 = v215;
                                } else {
                                    v212 = v215;
                                    break;
                                }
                            }
                        }
                        v216 = v214->f0x0_64;
                        *(uint64_u *)local_138 = v216;
                        if (v170 != 0) {
                            if (v208 == 0) goto continue_b209;
                            v217 = ((v216 >> 33) ^ v216) * v172;
                            v218 = ((v217 >> 33) ^ v217) * 0xc4ceb9fe1a85ec53;
                            v219 = (v218 >> 33) ^ v218;
                            v220 = (uint8_t)v219 & 0x7f;
                            v221 = v219 >> 7;
                            for (;;) {
                                v222 = v221 & *(uint32_u *)&local_138[16];
                                v212 = (uint64_t)v210 + (uint64_t)v222 * 144;
                                v223 = *(uint128_t *)v212;
                                v224 = movemask8x16(v_eq8x16(v223, v_shuffle8x16(v220, v220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v224 != 0) {
                                    v225 = (uint16_t)v224;
                                    for (;;) {
                                        v226 = ctz32(v225);
                                        if (*(uint64_u *)(v212 + ((uint64_t)v226 << 3) + 16) == v216) {
                                            if ((v226 | (v222 << 4)) == -1) goto continue_b209;
                                            goto break_b207;
                                        }
                                        v227 = (v225 - 1) & v225;
                                        if (v227 == 0) break;
                                        v225 = v227;
                                    }
                                }
                                v228 = movemask8x16(v_select8x16(v223, v_neg8x16(v223), v223) & v_ne8x16(v223, 0));
                                if (v228 != 0) {
                                    v212 = v228;
                                    goto continue_b209;
                                }
                                v221 = v222 + 1;
                            }
                        }
                    break_b207:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                        if (*(uint8_t *)&local_158[16] != 1) {
                            v212 = __clobbered_rcx;
                        } else {
                            v229 = *(uint32_u *)&local_158[12];
                            v212 = (uint64_t)(v229 >> 4) * 144 + *(uint64_u *)local_158;
                            *(uint64_u *)(v212 + ((uint64_t)(v229 & 0xf) << 3) + 16) = v216;
                        }
                    continue_b209:
                        v171 = ((struct s_140143bb0_42 *)(((char *)((void *)v171)) + 4));
                    } while (v171 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v230 = *(ptr_u *)&local_108[8];
    v231 = *(uint32_u *)local_108;
    if (v231 != 0) {
        v232 = 0;
        do {
            v233 = ((char *)(v230)) + v232;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v233)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v233)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v233)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v233)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v233)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v233)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v233)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v233)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = ((char *)(v233)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v233)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v233)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v245 = ((char *)(v233)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
            }
            v246 = ((char *)(v233)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
            }
            v247 = ((char *)(v233)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
            }
            v248 = ((char *)(v233)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
            }
            v232 = v232 + 144;
        } while (((uint64_t)v231 << 4) + ((uint64_t)v231 << 7) != v232);
    }
    v249 = *(uint64_u *)&local_108[16];
    if (v230 != NULL) {
        sub_144d9c130(((uint64_t)(v230)));
    }
    v250 = *(uint64_u *)&local_b1[81];
    if (v250 != 0) {
        ((fn_t)v250)(v249);
    }
    return;
}

void class_1466234f0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_14449a9b0_32 *v2;
    uint64_t local_40;
    uint128_t local_38;

    local_40 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14449a9b0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_14449a9b0_32 *)(v2->f0x18_64))) {
        if (v2->f0x0_64 == a2) {
            local_38 = *(uint128_u *)sub_14449ac80(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)), &local_40);
            VCALL(a4, 9)(a4, &local_38, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

void class_1466234f0::vf4(void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5;
    struct s_14449aa40_32 *v3;
    uint64_t v4, v6, v7, v8;
    struct s_14449aa40_33 *v9;
    uint128_t v10;
    uint8_t local_40[24];

    *(uint64_u *)local_40 = a3;
    *(uint128_t *)&local_40[8] = *(uint128_u *)a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)));
        v2 = this->f0x20_32;
    } else {
        v3 = ((struct s_14449aa40_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14449aa40_32 *)(v3->f0x18_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = ((uint64_t)(sub_14449ac80(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)), local_40)));
                *(uint128_u *)v4 = *(uint128_t *)&local_40[8];
                this->f0x12_8 = 1;
                return;
            }
        }
        v2 = v1;
    }
    v5 = this->f0x28_32 + 1;
    this->f0x28_32 = v5;
    if (v5 == v2 && this->f0x2f_8 != 0) {
        v6 = sub_1400f6200(v2);
        sub_14110b7e0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)), (uint32_t)v6);
        v2 = this->f0x20_32;
    }
    v7 = this->f0x18_64 + ((a3 % v2) << 3);
    v8 = *(uint64_u *)v7;
    v9 = (struct s_14449aa40_33 *)sub_144f97130(32);
    if (v9 != NULL) {
        v10 = *(uint128_t *)&local_40[8];
        v9->f0x0_64 = a3;
        *(uint128_u *)(((char *)((void *)v9)) + 8) = v10;
        v9->f0x18_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    this->f0x12_8 = 1;
    return;
}

struct class_1466234f0 *class_1466234f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1466234f0::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_14449ab60_33 *v4, *v5;
    void *v7;
    struct s_14449ab60_32 *v12, *v13;

    this->vt = ((struct class_1466234f0_vtbl *)((void *)&g_1466234f0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14449ab60_33 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_14449ab60_33 *)v4->f0x18_64;
                    sub_144d9c130(((uint64_t)(v4)));
                    v4 = v5;
                } while (v4 != NULL);
                v3 = this->f0x20_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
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
            for (;;) {
                v12 = ((struct s_14449ab60_32 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 != NULL) {
                    do {
                        v13 = (struct s_14449ab60_32 *)v12->f0x18_64;
                        sub_144d9c130(((uint64_t)(v12)));
                        v12 = v13;
                    } while (v12 != NULL);
                    v11 = this->f0x20_32;
                }
                v10 = v10 + 1;
                if (v10 >= v11) break;
            }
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

void *sub_14449ac80(struct s_14449ac80_0 *a1, void *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v8, v9, v11;
    void *v5, *v10;
    struct s_14449ac80_32 *v6;
    struct s_14449ac80_33 *v12;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint64_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = ((struct s_14449ac80_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    for (;;) {
        if (v6 == NULL) {
            v7 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v7;
            if (v7 == (uint32_t)v2 && a1->f0x17_8 != 0) {
                v8 = sub_1400f6200(v2);
                sub_14110b7e0(a1, (uint32_t)v8);
                v3 = *(uint64_u *)a2;
                v4 = v3 % a1->f0x8_32;
                v5 = (void *)a1->f0x0_64;
            }
            v9 = (uint64_t)(uint32_t)v4 << 3;
            v10 = ((char *)(v5)) + v9;
            v11 = *(uint64_u *)v10;
            v12 = (struct s_14449ac80_33 *)sub_144f97130(32);
            if (v12 != NULL) {
                v12->f0x0_64 = v3;
                *(uint128_u *)(((char *)((void *)v12)) + 8) = 0;
                v12->f0x18_64 = v11;
            }
            *(ptr_u *)v10 = v12;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v9) + 8);
        }
        if (v3 == v6->f0x0_64) break;
        v6 = (struct s_14449ac80_32 *)v6->f0x18_64;
    }
    return ((char *)((void *)v6)) + 8;
}

void class_1466234f0::sub_14449ad50()
{
    uint32_t v1, v4, v12;
    uint16_t v2, v3;
    uint64_t v5, v6, v8, v10, v11;
    struct s_14449ad50_32 *v7;
    struct s_14449ad50_33 *v9;
    void *v13;
    int64_t v14;

    if (this->f0x12_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    v2 = this->f0x20_16;
    v3 = this->f0x28_16;
    if ((uint16_t)v1 != v3) {
        if (v1 < v3) {
            if (this->f0x30_32 < v3) {
                sub_1457fab00(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v3);
            }
        }
        this->f0x34_32 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    if (v2 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((struct s_14449ad50_32 *)(*(ptr_u *)(this->f0x18_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b14;
            v8 = this->f0x38_64 + ((uint64_t)(uint16_t)v6 << 2);
            *(uint16_u *)v8 = v5;
            *(uint8_t *)(v8 + 2) = 0;
            v9 = (struct s_14449ad50_33 *)v7->f0x18_64;
            if (v9 == NULL) {
                v6 = (uint32_t)v6 + 1;
            } else {
                v10 = ((uint64_t)v7 & 0xffffffffffff0000) | 1;
                do {
                    v11 = this->f0x38_64 + ((uint64_t)(uint16_t)(v6 + v10) << 2);
                    *(uint16_u *)v11 = v5;
                    *(uint8_t *)(v11 + 2) = v10;
                    v12 = (uint32_t)v10 + 1;
                    v9 = (struct s_14449ad50_33 *)v9->f0x18_64;
                    v10 = v12;
                } while (v9 != NULL);
                v6 = (uint32_t)v6 + v12;
            }
        continue_b14:
            v5 = v5 + 1;
        } while (v5 != v2);
        v4 = this->f0x34_32;
    }
    v13 = (void *)this->f0x38_64;
    v14 = v4;
    sub_140ceee60(v13, ((char *)(v13)) + (v14 << 2), v14, this);
    this->f0x12_8 = 0;
    return;
}

void sub_14449ae30(void *a1, void *a2, struct class_1466234f0 *a3)
{
    uint64_t v1, v3, v6, v17;
    int64_t v2, v4, v7, v8, v19;
    uint32_t v5, v11, v14, v20;
    void *v9, *v10, *v18;
    struct s_14449ae30_32 *v12;
    uint8_t v13, v16, v22, v24;
    struct s_14449ae30_33 *v15;
    struct s_14449ae30_34 *v21;
    struct s_14449ae30_35 *v23;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (int64_t)v1 >> 3;
    if (v2 < 1) {
        return;
    }
    v3 = (v1 >> 2) - 1;
    v4 = v3 >> 1;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) - 4);
        v6 = v2 - 1;
        if (v2 > v4) {
            v7 = v6;
        } else {
            v8 = v6;
            do {
                v9 = (void *)a3->f0x18_64;
                v10 = ((char *)(a1)) + (v8 << 3);
                v11 = *(uint32_u *)(((char *)(v10)) + 8);
                v12 = ((struct s_14449ae30_32 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v11 << 3))));
                if ((uint8_t)(v11 >> 16) != 0) {
                    v13 = v11 >> 16;
                    do {
                        v12 = (struct s_14449ae30_32 *)v12->f0x18_64;
                        v13 = v13 - 1;
                    } while (v13 != 0);
                }
                v14 = *(uint32_u *)(((char *)(v10)) + 4);
                v15 = ((struct s_14449ae30_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v14 << 3))));
                if ((uint8_t)(v14 >> 16) != 0) {
                    v16 = v14 >> 16;
                    do {
                        v15 = (struct s_14449ae30_33 *)v15->f0x18_64;
                        v16 = v16 - 1;
                    } while (v16 != 0);
                }
                v17 = v8 << 1;
                v7 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)((void *)v12)) + 8)), ((struct s_140007b80_0 *)(((char *)((void *)v15)) + 8))) == 0 ? v17 + 2 : v17 + 1;
                *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
                v8 = v7;
            } while (v8 < v4);
        }
        if (((uint8_t)v1 & 4) == 0 && v7 == v4) {
            *(uint32_u *)(((char *)(a1)) + (v4 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
            v7 = v3;
        }
        if (v7 >= v2) {
            for (;;) {
                v18 = (void *)a3->f0x18_64;
                v19 = (v7 - 1) >> 1;
                v20 = *(uint32_u *)(((char *)(a1)) + (v19 << 2));
                v21 = ((struct s_14449ae30_34 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v20 << 3))));
                if ((uint8_t)(v20 >> 16) != 0) {
                    v22 = v20 >> 16;
                    do {
                        v21 = (struct s_14449ae30_34 *)v21->f0x18_64;
                        v22 = v22 - 1;
                    } while (v22 != 0);
                }
                v23 = ((struct s_14449ae30_35 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v5 << 3))));
                if ((uint8_t)(v5 >> 16) != 0) {
                    v24 = v5 >> 16;
                    do {
                        v23 = (struct s_14449ae30_35 *)v23->f0x18_64;
                        v24 = v24 - 1;
                    } while (v24 != 0);
                }
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)((void *)v21)) + 8)), ((struct s_140007b80_0 *)(((char *)((void *)v23)) + 8))) == 0) break;
                *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v20;
                if (v19 < v2) {
                    v7 = v19;
                    break;
                }
                v7 = v19;
            }
        }
        *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v5;
        if (v2 > 1) {
            v2 = v6;
        } else {
            break;
        }
    }
    return;
}

void sub_14449afd0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct class_1466234f0 *v1;
    int64_t v2, v4, v5, v6, v7, v17;
    uint64_t v3, v16, v18;
    void *v8, *v9, *v19;
    uint32_t v10, v13, v20, v23;
    struct s_14449afd0_32 *v11;
    uint8_t v12, v15, v22, v25;
    struct s_14449afd0_33 *v14;
    struct s_14449afd0_34 *v21;
    struct s_14449afd0_35 *v24;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct class_1466234f0 *)a5;
    v2 = (uint64_t)a2 - (uint64_t)a1;
    v3 = v2 >> 2;
    v4 = v3 - 1;
    *(uint32_u *)a3 = *(uint32_u *)a1;
    local_48 = v3;
    local_50 = v4;
    v5 = v4 >> 1;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = (void *)v1->f0x18_64;
            v9 = ((char *)(a1)) + (v7 << 3);
            v10 = *(uint32_u *)(((char *)(v9)) + 8);
            v11 = ((struct s_14449afd0_32 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v10 << 3))));
            if ((uint8_t)(v10 >> 16) != 0) {
                v12 = v10 >> 16;
                do {
                    v11 = (struct s_14449afd0_32 *)v11->f0x18_64;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
            v13 = *(uint32_u *)(((char *)(v9)) + 4);
            v14 = ((struct s_14449afd0_33 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v13 << 3))));
            if ((uint8_t)(v13 >> 16) != 0) {
                v15 = v13 >> 16;
                do {
                    v14 = (struct s_14449afd0_33 *)v14->f0x18_64;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            v16 = v7 << 1;
            v6 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)((void *)v11)) + 8)), ((struct s_140007b80_0 *)(((char *)((void *)v14)) + 8))) == 0 ? v16 + 2 : v16 + 1;
            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = *(uint32_u *)(((char *)(a1)) + (v6 << 2));
            v7 = v6;
        } while (v7 < v5);
    }
    if (((uint8_t)v2 & 4) == 0 && v6 == v5) {
        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
        v6 = v4;
    }
    if (v6 < 1) {
        v17 = v6;
        *(uint32_u *)(((char *)(a1)) + (v17 << 2)) = *(uint32_u *)a4;
        return;
    }
    do {
        v18 = v6 - 1;
        v19 = (void *)v1->f0x18_64;
        v17 = v18 >> 1;
        v20 = *(uint32_u *)(((char *)(a1)) + (v17 << 2));
        v21 = ((struct s_14449afd0_34 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v20 << 3))));
        if ((uint8_t)(v20 >> 16) != 0) {
            v22 = v20 >> 16;
            do {
                v21 = (struct s_14449afd0_34 *)v21->f0x18_64;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        v23 = *(uint32_u *)a4;
        v24 = ((struct s_14449afd0_35 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v23 << 3))));
        if ((uint8_t)(v23 >> 16) != 0) {
            v25 = v23 >> 16;
            do {
                v24 = (struct s_14449afd0_35 *)v24->f0x18_64;
                v25 = v25 - 1;
            } while (v25 != 0);
        }
        if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)((void *)v21)) + 8)), ((struct s_140007b80_0 *)(((char *)((void *)v24)) + 8))) == 0) {
            v17 = v6;
            *(uint32_u *)(((char *)(a1)) + (v17 << 2)) = *(uint32_u *)a4;
            return;
        }
        *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = v20;
        v6 = v17;
    } while (v18 > 1);
    *(uint32_u *)(((char *)(a1)) + (v17 << 2)) = *(uint32_u *)a4;
    return;
}

void class_1466234c0::sub_14449b140(void *a2, uint64_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)(a2)) + this->f0x8_16);
    sub_14449b470(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_18);
    return;
}

void class_1466234c0::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint128_t v1, v9, v13;
    struct s_14449b170_32 *v2;
    uint64_t v3, v5, v7;
    uint32_t v4, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v6, *v12;
    uint16_t local_32;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = *(uint128_u *)a2;
    local_32 = 0;
    *(uint128_t *)local_28 = v1;
    v2 = (struct s_14449b170_32 *)this->f0x38_64;
    if ((uint8_t)sub_14449c180(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), ((struct s_140007b80_0 *)(local_28)), ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_32))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + (uint64_t)local_32 * 24);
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

void class_1466234c0::vf2(uint64_t a2)
{
    sub_14449bc90(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2); return;
}

void class_1466234c0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_14449b2f0_32 *v1;
    uint16_t local_3a;
    uint128_t local_38;

    local_3a = 0;
    v1 = (struct s_14449b2f0_32 *)this->f0x30_64;
    if ((uint8_t)sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_3a))) != 0) {
        local_38 = *(uint128_u *)(this->f0x28_64 + (uint64_t)local_3a * 24 + 8);
        VCALL(a4, 9)(a4, &local_38, a3, this->f0x8_16, a2);
        sub_14449bc90(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
    }
    return;
}

struct class_1466234c0 *class_1466234c0::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_1466234c0_vtbl *)((void *)&g_1466234c0));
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

void sub_14449b470(struct s_14449b470_0 *a1, uint64_t a2, void *a3)
{
    struct s_14449b470_32 *v1;
    uint32_t v2, v3, v6, v7, v11;
    uint64_t v4, v8, v10, v12;
    void *v5, *v9;
    uint8_t local_3a[18];

    v1 = (struct s_14449b470_32 *)a1->f0x20_64;
    if ((uint8_t)sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_3a))) != 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        *(uint128_t *)&local_3a[2] = *(uint128_u *)a3;
        v3 = a1->f0x14_32;
        if (v3 != a1->f0x10_32) {
            v4 = v3;
            v5 = (void *)a1->f0x18_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a1->f0x18_64)), ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v5;
            a1->f0x10_32 = v6;
            v4 = a1->f0x14_32;
        }
        a1->f0x14_32 = v4 + 1;
        v9 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 24;
        *(uint64_u *)v9 = a2;
        *(uint128_u *)(((char *)(v9)) + 8) = *(uint128_t *)&local_3a[2];
        v10 = a1->f0x14_32 - 1;
    } else {
        v11 = v2 - 1;
        v10 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v11 << 1));
        a1->f0x4_32 = v11;
        *(uint128_t *)&local_3a[2] = *(uint128_u *)a3;
        v12 = a1->f0x18_64 + v10 * 24;
        *(uint64_u *)v12 = a2;
        *(uint128_u *)(v12 + 8) = *(uint128_t *)&local_3a[2];
    }
    if ((uint8_t)sub_14449b5c0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), (uint32_t)v10) != 0) {
        sub_144498440(((struct s_14448fdc0_32 *)(a1->f0x20_64)), (uint32_t)v10); return;
    }
    return;
}

int8_t sub_14449b5c0(struct s_14449b5c0_0 *a1, uint64_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_14449b5c0_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_14449b5c0_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_14449b5c0_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_14449b800(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_14449b5c0_32 *)a1->f0x18_64;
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
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), (uint16_t)a2);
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
        if ((uint8_t)sub_14449b830(a1, ((struct s_144490b40_1 *)(v14)), (uint32_t)a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_14449b5c0_32 *)a1->f0x18_64;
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

int8_t sub_14449b800(struct s_14449b800_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_14449baa0(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_14449b830(struct s_14449b830_0 *a1, struct s_14449b830_1 *a2, uint32_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    void *v3;
    uint16_t v6;
    struct s_144490c60_1 *v7;
    uint16_t local_4a;
    uint32_t local_48;
    uint8_t local_44[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_14449b990(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, (uint16_t)a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        local_4a = a4;
        if (v2 != 0) {
            v3 = *(ptr_u *)(a1->f0x10_64 + 8);
            v4 = 0;
            do {
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)(v3)) + (uint64_t)(uint16_t)a3 * 24 + 8)), ((struct s_140007b80_0 *)(((char *)(v3)) + (uint64_t)*(uint16_u *)(((char *)((void *)a2)) + (v4 << 1) + 12) * 24 + 8))) == 0) {
                    if ((uint32_t)((uint64_t)v2 - 1) != v4) goto continue_14449b89a;
                    v4 = v2;
                }
                v5 = local_4a;
                v6 = *(uint16_u *)(((char *)((void *)a2)) + (v4 << 1) + 2);
                local_48 = 0xffff0000;
                if (v6 == 0xffff) goto L_b11;
                v7 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v6 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v6 >> 8) << 3)));
                goto L_b12;
            continue_14449b89a:
                v4 = v4 + 1;
            } while (v2 != v4);
        }
        v5 = local_4a;
        local_48 = 0xffff0000;
    L_b11:
        v7 = NULL;
    L_b12:
        if ((uint8_t)sub_14449b830(a1, v7, a3, v5, ((uint64_t)(&local_48)))   != 0) {
            *(uint32_u *)local_44 = 0xffff0000;
            sub_144490c60(a1, v7, ((struct s_14006eb50_1 *)(&local_48)), ((struct s_14006eb50_1 *)(local_44)));
            return sub_14449b990(((struct s_140003ab0_36 *)(a1->f0x10_64)), a2, *(uint16_u *)local_44, *(uint16_u *)&local_44[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_14449b990(struct s_14449b990_0 *a1, struct s_14449b990_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_14449b990_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v8, v12, v14;
    void *v5, *v9, *v10, *v16;
    uint16_t v6, v7, v11, v13, v15;

    v1 = (struct s_14449b990_32 *)a5;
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
        if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)(v5)) + (uint64_t)a3 * 24 + 8)), ((struct s_140007b80_0 *)(((char *)(v5)) + (uint64_t)v6 * 24 + 8))) == 0) {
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
        v8 = v4 - 1;
        v9 = ((char *)((void *)a2)) + (v4 << 1);
        v10 = ((char *)(v9)) + 12;
        v11 = *(uint16_u *)v10;
        v12 = (uint64_t)a2 + ((uint64_t)(uint32_t)v8 << 1) + 12;
        v13 = *(uint16_u *)v12;
        if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)(v5)) + (uint64_t)v11 * 24 + 8)), ((struct s_140007b80_0 *)(((char *)(v5)) + (uint64_t)v13 * 24 + 8))) == 0) {
            return v2 == 4;
        }
        *(uint16_u *)v10 = v13;
        *(uint16_u *)v12 = v11;
        v14 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v4 + 1) << 1) + 2;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v9)) + 2;
        *(uint16_u *)v14 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v15;
        v4 = v8;
    } while ((uint8_t)v4 != 0);
    return v2 == 4;
}

int8_t sub_14449baa0(uint64_t a1, struct s_14449baa0_1 *a2, uint16_t a3, struct s_14449baa0_3 *a4, uint64_t a5)
{
    struct s_140cef630_0 *rdi;
    void *v1, *v2, *v6, *v7, *v11, *v16;
    uint8_t v3, v5;
    uint64_t v4, v8, v9, v12, v13, v14, v15, v17, v18, v19;
    bool v10;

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
        rdi = (struct s_140cef630_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | v5);
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        v7 = ((char *)(v6)) + (uint64_t)a3 * 24 + 8;
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                rdi = ((struct s_140007b80_0 *)(((char *)(v6)) + v9 * 24 + 8));
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v7)), rdi) != 0) break;
                if ((uint8_t)sub_140cef630(rdi, ((struct s_140007b80_0 *)(v7))) == 0) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                v10 = (v3 & 1) != 0;
                v11 = (void *)(v10 ? 0 : v4);
                v12 = *(uint8_t *)v11;
                if ((uint32_t)v8 != (uint32_t)(v12 - 1)) goto continue_14449bc27;
                v13 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
                a1 = *(uint16_u *)v13;
                v3 = 1;
                goto continue_b25;
            continue_14449bc27:
                v8 = v8 + 1;
                if (v8 >= v12) {
                    return 0;
                }
                v4 = (uint64_t)v11;
                v3 = v10 ? 0 : (uint32_t)v3;
            }
            v14 = v4 + (v8 << 1) + 2;
            a1 = *(uint16_u *)v14;
            v3 = 1;
        } else {
            v15 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v15 << 1) + 12);
                v16 = ((char *)(v6)) + v9 * 24 + 8;
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v7)), ((struct s_140007b80_0 *)(v16))) != 0) break;
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v16)), ((struct s_140007b80_0 *)(v7))) == 0) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    rdi = (struct s_140cef630_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | *(uint8_t *)v4);
                    v3 = 0;
                }
                v17 = (uint8_t)(uint64_t)rdi;
                if ((uint32_t)v15 != (uint32_t)(v17 - 1)) goto continue_14449bbc8;
                v18 = v4 + ((uint64_t)(uint32_t)v15 << 1) + 4;
                a1 = *(uint16_u *)v18;
                v3 = 1;
                goto continue_b25;
            continue_14449bbc8:
                v15 = v15 + 1;
                if (v15 >= v17) {
                    a1 = (uint32_t)a1;
                    goto continue_b25;
                }
            }
            v19 = v4 + (v15 << 1) + 2;
            a1 = *(uint16_u *)v19;
            v3 = 1;
        }
    continue_b25:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

void sub_14449bc90(struct s_14449bc90_0 *a1, uint64_t a2)
{
    struct s_14449bc90_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    void *v5;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_14449bc90_32 *)a1->f0x20_64;
    if ((uint8_t)sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140003ab0_36 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22))) == 0) {
        return;
    }
    v2 = local_22;
    sub_144498f60(v1, v2);
    sub_14449bd70(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v2);
    *(uint64_u *)(a1->f0x18_64 + (uint64_t)v2 * 24) = 0;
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

void sub_14449bd70(struct s_14449bd70_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_14449bd70_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_14449bd70_37 *v18;
    struct s_14449bd70_39 *v34;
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
    if ((uint8_t)sub_14449c100(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0) {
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
            v11 = ((struct s_14449bd70_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_14449c100(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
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

int8_t sub_14449c100(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r15;
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    uint8_t v6;

    v1 = (r15 & 0xffffffffffffff00) | *(uint8_t *)a1;
    v2 = ((char *)(a2)) + (uint64_t)a3 * 24 + 8;
    v3 = ((char *)(a1)) + ((uint64_t)(uint8_t)(v1 - 1) << 1) + 12;
    for (;;) {
        v4 = ((char *)(a2)) + (uint64_t)*(uint16_u *)v3 * 24 + 8;
        if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v2)), ((struct s_140007b80_0 *)(v4))) == 0) {
            v5 = sub_140cef630(((struct s_140007b80_0 *)(v4)), ((struct s_140007b80_0 *)(v2)));
            *(uint8_t *)a4 = v1;
            v6 = (uint8_t)v5 ^ 1;
            break;
        }
        if ((uint8_t)v1 == 1) {
            *(uint8_t *)a4 = 0;
            v6 = 0;
            break;
        }
        v3 = ((char *)(v3)) - 2;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 - 1);
    }
    return v6;
}

int8_t sub_14449c180(uint64_t a1, struct s_14449c180_1 *a2, struct s_140cef630_0 *a3, struct s_14449c180_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6, *v9, *v12;
    uint8_t v3, v5, v11;
    uint64_t v4, v7, v8, v10, v13, v14, v15;
    uint32_t local_64;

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
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if ((uint16_t)a1 == 0xffff) {
            v7 = 0;
            for (;;) {
                v8 = *(uint16_u *)(v4 + (v7 << 1) + 12);
                v9 = ((char *)(v6)) + v8 * 24 + 8;
                if ((uint8_t)sub_140cef630(a3, ((struct s_140007b80_0 *)(v9))) != 0) {
                    v10 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v10;
                    v3 = 1;
                    goto continue_b22;
                }
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v9)), a3) == 0) {
                    *(uint16_u *)v1 = v8;
                    return 1;
                }
                if ((uint32_t)((uint64_t)v5 - 1) == (uint32_t)v7) break;
                v7 = v7 + 1;
                if (v7 == v5) {
                    return 0;
                }
            }
        } else {
            local_64 = a1;
            v7 = 0;
            v11 = v5;
            for (;;) {
                v8 = *(uint16_u *)(v4 + (v7 << 1) + 12);
                v12 = ((char *)(v6)) + v8 * 24 + 8;
                if ((uint8_t)sub_140cef630(a3, ((struct s_140007b80_0 *)(v12))) != 0) {
                    v13 = v4 + (v7 << 1) + 2;
                    a1 = *(uint16_u *)v13;
                    v3 = 1;
                    goto continue_b22;
                }
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v12)), a3) == 0) {
                    *(uint16_u *)v1 = v8;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3)) + (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
                    v11 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v14 = v11;
                if ((uint32_t)v7 == (uint32_t)(v14 - 1)) break;
                v7 = v7 + 1;
                if (v7 >= v14) {
                    a1 = (uint32_t)a1;
                    goto continue_b22;
                }
            }
        }
        v15 = v4 + ((uint64_t)(uint32_t)v7 << 1) + 4;
        a1 = *(uint16_u *)v15;
        v3 = 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}
