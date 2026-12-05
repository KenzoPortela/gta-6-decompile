#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce39f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/142aaa9a0.h"
#include "unsorted/142ce3970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bf5fe0.h"

struct class_146673230 *class_14634dea0::vf20(struct s_142ce39f0_1 *a2)
{
    struct class_14634dea0 *self = this;
    struct s_142ce39f0_34 *v1;
    struct s_142ce39f0_35 *v2;
    uint64_t v3, v4, v5, v7, v27, v28, v30, v31, v42, v52, v54, v60, v64, v65, v67, v68, v78, v94, v95,
        v97, v98, v109, v118, v120, v126, v130, v131, v133, v134, v144, v161, v162, v164, v165, v176,
        v185, v192, v196, v197, v199, v200, v210, v212, v215, v225, v226, v227, v228;
    bool v6;
    void *v8, *v24, *v32, *v41, *v46, *v53, *v55, *v61, *v69, *v77, *v91, *v99, *v108, *v112, *v119, *v121,
        *v127, *v135, *v143, *v151, *v152, *v158, *v166, *v175, *v179, *v186, *v187, *v193, *v201, *v209,
        *v216, *v219, *v221, *v223;
    struct class_146673230 *v9;
    uint32_t v10, v13, v17, v82, v88, v148, v213;
    uint8_t v11, v19, v85, v153;
    struct s_142ce39f0_36 *v12;
    v256_t v14, v16, v18, v20, v21, v25, v26, v29, v33, v34, v35, v36, v37, v39, v43, v44, v47, v48, v49,
        v50, v62, v63, v66, v70, v71, v72, v73, v74, v76, v79, v80, v81, v83, v84, v86, v87, v92, v93,
        v96, v100, v101, v102, v103, v104, v106, v110, v113, v114, v115, v116, v128, v129, v132, v136,
        v137, v138, v139, v140, v142, v145, v146, v147, v149, v150, v154, v155, v159, v160, v163, v167,
        v168, v169, v170, v171, v173, v177, v180, v181, v182, v183, v194, v195, v198, v202, v203, v204,
        v205, v206, v208, v211;
    uint128_t v15, v38, v75, v105, v141, v172, v207;
    int32_t v22, v51, v89, v117, v156, v184, v214;
    uint16_t v23, v40, v56, v57, v58, v59, v90, v107, v122, v123, v124, v125, v157, v174, v188, v189,
        v190, v191, v217, v220, v222, v224;
    int8_t v45, v111, v178;
    struct s_1403c9020_0 *v218;
    uint8_t local_838[96];
    uint8_t local_7d8[136];
    uint8_t local_750[60];
    uint8_t local_714[32];
    uint8_t local_6f0[56];
    uint8_t local_6b8[16];
    uint8_t local_6a8[160];
    uint8_t local_608[196];
    uint8_t local_544[20];
    uint8_t local_530[72];
    uint128_t local_4e8;
    uint32_t local_4d8;
    uint8_t local_438[196];
    uint8_t local_374[20];
    uint8_t local_360[72];
    uint128_t local_318;
    uint32_t local_308;
    uint8_t local_268[196];
    uint8_t local_1a4[20];
    uint8_t local_190[72];
    uint128_t local_148;
    uint32_t local_138;

    v1 = (struct s_142ce39f0_34 *)sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_146673230 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_146673230 *)(v9))->ctor(v1, ((struct s_145bf6240_1 *)(self->f0x20_64)));
            sub_1407d1e30(((struct class_1466e56c0 *)(local_7d8)));
            if (v1 == NULL) {
                v10 = 0x1ffff;
            } else {
                v11 = v1->f0x30_8;
                v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                v13 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_7d8[56] = v10;
            v14 = *(v256_u *)local_7d8;
            v15 = *(uint128_u *)&local_7d8[32];
            v16 = *(v256_u *)&local_7d8[80];
            *(uint64_u *)&local_268[64] = *(uint64_u *)&local_7d8[64];
            *(uint64_u *)&local_268[48] = *(uint64_u *)&local_7d8[48];
            v17 = *(uint32_u *)&local_7d8[56];
            *(v256_u *)local_268 = v14;
            v18 = *(v256_u *)&local_7d8[96];
            *(uint128_u *)&local_268[32] = v15;
            *(uint32_u *)&local_268[56] = v17;
            *(uint32_u *)&local_268[60] = *(uint32_u *)&local_7d8[60];
            *(uint32_u *)&local_268[72] = *(uint32_u *)&local_7d8[72];
            *(v256_u *)&local_268[80] = v16;
            *(v256_u *)&local_268[96] = v18;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_268[128] = *(uint8_t *)&local_7d8[128];
                if (v19 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)&local_268[128] = *(uint8_t *)&local_7d8[128];
            }
            v20 = *(v256_u *)local_750;
            v21 = *(v256_u *)&local_750[28];
            v22 = *(uint32_u *)&local_714[16];
            *(uint32_u *)&local_268[132] = *(uint32_u *)&local_7d8[132];
            *(v256_u *)&local_268[136] = v20;
            *(v256_u *)&local_268[164] = v21;
            *(uint32_u *)&local_1a4[16] = v22;
            if (v22 != 0) {
                memcpy(local_1a4, local_714, (int64_t)v22 << 2);
            }
            *(ptr_u *)&local_838[56] = local_714;
            v23 = *(uint16_u *)&local_714[28];
            *(uint64_u *)local_190 = 0;
            *(uint32_u *)&local_190[8] = 0;
            *(ptr_u *)&local_838[40] = self;
            if (v23 != 0) {
                *(uint16_u *)&local_190[8] = v23;
                *(uint16_u *)&local_190[10] = v23;
                v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                v25 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v26 = v_eq32x8(v25, v25);
                v27 = (uint64_t)v23 + 0x3fffffffffffffff;
                v28 = v27 & 0x3fffffffffffffff;
                v29 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v30 = 0;
                v31 = 0;
                do {
                    v32 = ((char *)(v24)) + v30;
                    v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                    v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 24), (uint128_t)((uint64_t)v32 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 16), (uint128_t)((uint64_t)v32 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 8), (uint128_t)((uint64_t)v32 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v26);
                    v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                    v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v26);
                    v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
                    v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v24,   v31,   0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
                    v31 = v31 + 8;
                    v30 = v30 + 32;
                } while (v28 - ((uint32_t)v27 & 7) + 8 != v31);
                *(ptr_u *)local_190 = v24;
                self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                v40 = *(uint16_u *)&local_190[8];
                if (v40 != 0) {
                    v41 = *(ptr_u *)&local_714[20];
                    v42 = 0;
                    do {
                        *(uint32_u *)(((char *)(v24)) + v42) = *(uint32_u *)(((char *)(v41)) + v42);
                        v42 = v42 + 4;
                    } while ((uint32_t)v40 << 2 != v42);
                }
            }
            v43 = *(v256_u *)&local_6f0[24];
            v44 = *(v256_u *)local_6f0;
            v45 = *(uint8_t *)&local_6b8[15];
            *(ptr_u *)&local_838[64] = local_6b8;
            *(v256_u *)&local_190[40] = v43;
            *(v256_u *)&local_190[16] = v44;
            if (v45 < 0) {
                local_148 = *(uint128_t *)local_6b8;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_148)), ((void *)(*(uint64_u *)local_6b8)), *(uint16_u *)&local_6b8[8]);
            }
            *(ptr_u *)&local_838[48] = &local_138;
            *(ptr_u *)&local_838[80] = local_6a8;
            memcpy(&local_138, local_6a8, 157);
            if (self->f0x3f_8 == 1) {
                sub_142aaa9a0(((struct s_142aaa9a0_0 *)(local_268)));
            }
            local_138 = self->f0x28_32;
            v46 = ((char *)((void *)v9)) + 528;
            v47 = *(v256_u *)local_268;
            v48 = *(v256_u *)&local_268[32];
            v49 = *(v256_u *)&local_268[64];
            *(v256_u *)(((char *)((void *)v9)) + 624) = *(v256_u *)&local_268[96];
            *(v256_u *)(((char *)((void *)v9)) + 592) = v49;
            *(v256_u *)(((char *)((void *)v9)) + 560) = v48;
            *(v256_u *)v46 = v47;
            *(uint8_t *)(((char *)((void *)v9)) + 656) = *(uint8_t *)&local_268[128];
            *(uint32_u *)(((char *)((void *)v9)) + 660) = *(uint32_u *)&local_268[132];
            v50 = *(v256_u *)&local_268[164];
            *(v256_u *)(((char *)((void *)v9)) + 664) = *(v256_u *)&local_268[136];
            *(v256_u *)(((char *)((void *)v9)) + 692) = v50;
            if ((void *)v46 != local_268) {
                v51 = *(uint32_u *)&local_1a4[16];
                *(uint32_u *)(((char *)((void *)v9)) + 740) = v51;
                if (v51 != 0) {
                    v52 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v9)) + v52 + 724) = *(uint32_u *)(local_838 + v52 + 1684);
                        v52 = v52 + 4;
                    } while ((uint64_t)((int64_t)v51 << 2) != v52);
                }
            }
            v53 = ((char *)((void *)v9)) + 744;
            *(ptr_u *)&local_838[72] = &local_148;
            if ((void *)v53 == local_190) {
                v54 = (uint64_t)&local_148;
            } else {
                v55 = ((char *)((void *)v9)) + 752;
                v56 = *(uint16_u *)v55;
                v57 = *(uint16_u *)&local_190[8];
                if (v56 == v57 || *(uint16_u *)(((char *)((void *)v9)) + 754) == 0) {
                    v58 = v56;
                    v59 = v57;
                } else {
                    v60 = *(uint64_u *)v53;
                    if (v60 == 0) {
                        v58 = v56;
                        v59 = v57;
                    } else {
                        sub_144d9c130(v60);
                        v58 = *(uint16_u *)v55;
                        v59 = *(uint16_u *)&local_190[8];
                    }
                }
                if (v58 != v59) {
                    *(uint16_u *)v55 = v59;
                    *(uint16_u *)(((char *)((void *)v9)) + 754) = v59;
                    if (v59 == 0) {
                        *(uint64_u *)v53 = 0;
                        v54 = (uint64_t)&local_148;
                        goto L_b48;
                    }
                    v61 = (void *)sub_144d9c140(4, (uint32_t)v59 << 2);
                    v62 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v63 = v_eq32x8(v62, v62);
                    v64 = (uint64_t)v59 + 0x3fffffffffffffff;
                    v65 = v64 & 0x3fffffffffffffff;
                    v66 = or256(v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v67 = 0;
                    v68 = 0;
                    do {
                        v69 = ((char *)(v61)) + v67;
                        v70 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
                        v71 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 24), (uint128_t)((uint64_t)v69 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v69 + 16), (uint128_t)((uint64_t)v69 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 8), (uint128_t)((uint64_t)v69 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v69, (uint128_t)((uint64_t)v69 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v72 = xor256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), v63);
                        v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)));
                        v74 = xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), v63);
                        v75 = (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72)));
                        v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v75, v75, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v61,   v68,   0,   trunc128_256(v76),   0,   extract128_256(v76, 128));
                        v68 = v68 + 8;
                        v67 = v67 + 32;
                    } while (v65 - ((uint32_t)v64 & 7) + 8 != v68);
                    *(ptr_u *)v53 = v61;
                    v59 = *(uint16_u *)v55;
                    v54 = *(uint64_u *)&local_838[72];
                    self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                } else {
                    v61 = *(ptr_u *)v53;
                    v54 = (uint64_t)&local_148;
                }
                if (v59 != 0) {
                    v77 = *(ptr_u *)local_190;
                    v78 = 0;
                    do {
                        *(uint32_u *)(((char *)(v61)) + v78) = *(uint32_u *)(((char *)(v77)) + v78);
                        v78 = v78 + 4;
                    } while ((uint32_t)v59 << 2 != v78);
                }
            }
        L_b48:
            v79 = *(v256_u *)&local_190[16];
            *(v256_u *)(((char *)((void *)v9)) + 784) = *(v256_u *)&local_190[40];
            *(v256_u *)(((char *)((void *)v9)) + 760) = v79;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 816)), ((struct s_140008d40_0 *)(v54)));
            memcpy(((char *)((void *)v9)) + 832, ((void *)(*(uint64_u *)&local_838[48])), 157);
            v80 = *(v256_u *)local_7d8;
            v81 = *(v256_u *)&local_7d8[32];
            v82 = *(uint32_u *)&local_7d8[72];
            *(uint64_u *)&local_608[64] = *(uint64_u *)&local_7d8[64];
            *(v256_u *)&local_608[32] = v81;
            *(v256_u *)local_608 = v80;
            v83 = *(v256_u *)&local_7d8[80];
            v84 = *(v256_u *)&local_7d8[96];
            *(uint32_u *)&local_608[72] = v82;
            *(v256_u *)&local_608[80] = v83;
            *(v256_u *)&local_608[96] = v84;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v85 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_608[128] = *(uint8_t *)&local_7d8[128];
                if (v85 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)&local_608[128] = *(uint8_t *)&local_7d8[128];
            }
            v86 = *(v256_u *)local_750;
            v87 = *(v256_u *)&local_750[28];
            v88 = *(uint32_u *)&local_7d8[132];
            v89 = *(uint32_u *)&local_714[16];
            *(ptr_u *)&local_838[48] = local_750;
            *(uint32_u *)&local_608[132] = v88;
            *(v256_u *)&local_608[136] = v86;
            *(v256_u *)&local_608[164] = v87;
            *(uint32_u *)&local_544[16] = v89;
            if (v89 != 0) {
                memcpy(local_544, ((void *)(*(uint64_u *)&local_838[56])), (int64_t)v89 << 2);
            }
            v90 = *(uint16_u *)&local_714[28];
            *(uint64_u *)local_530 = 0;
            *(uint32_u *)&local_530[8] = 0;
            if (v90 != 0) {
                *(uint16_u *)&local_530[8] = v90;
                *(uint16_u *)&local_530[10] = v90;
                v91 = (void *)sub_144d9c140(4, (uint64_t)v90 << 2);
                v92 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v93 = v_eq32x8(v92, v92);
                v94 = (uint64_t)v90 + 0x3fffffffffffffff;
                v95 = v94 & 0x3fffffffffffffff;
                v96 = or256(v_shuffle64x4(zext256_64(v95), zext256_64(v95), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v97 = 0;
                v98 = 0;
                do {
                    v99 = ((char *)(v91)) + v97;
                    v100 = v_shuffle64x4(zext256_64(v98), zext256_64(v98), 0, 0, 0, 0);
                    v101 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v99 + 24), (uint128_t)((uint64_t)v99 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v99 + 16), (uint128_t)((uint64_t)v99 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v99 + 8), (uint128_t)((uint64_t)v99 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v99, (uint128_t)((uint64_t)v99 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v102 = xor256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), v93);
                    v103 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)));
                    v104 = xor256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), v93);
                    v105 = (((uint128_t)v_truncsats32to16x4(extract128_256(v104, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v104))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v102, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v102)));
                    v106 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v105, v105, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v91,   v98,   0,   trunc128_256(v106),   0,   extract128_256(v106, 128));
                    v98 = v98 + 8;
                    v97 = v97 + 32;
                } while (v95 - ((uint32_t)v94 & 7) + 8 != v98);
                *(ptr_u *)local_530 = v91;
                self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                v107 = *(uint16_u *)&local_530[8];
                if (v107 != 0) {
                    v108 = *(ptr_u *)&local_714[20];
                    v109 = 0;
                    do {
                        *(uint32_u *)(((char *)(v91)) + v109) = *(uint32_u *)(((char *)(v108)) + v109);
                        v109 = v109 + 4;
                    } while ((uint32_t)v107 << 2 != v109);
                }
            }
            v110 = *(v256_u *)local_6f0;
            v111 = *(uint8_t *)&local_6b8[15];
            *(v256_u *)&local_530[40] = *(v256_u *)&local_6f0[24];
            *(v256_u *)&local_530[16] = v110;
            if (v111 < 0) {
                local_4e8 = *(uint128_t *)*(uint64_u *)&local_838[64];
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_4e8)), ((void *)(*(uint64_u *)local_6b8)), *(uint16_u *)&local_6b8[8]);
            }
            memcpy(&local_4d8, ((void *)(*(uint64_u *)&local_838[80])), 157);
            local_4d8 = self->f0x2c_32;
            v112 = ((char *)((void *)v9)) + 992;
            v113 = *(v256_u *)local_608;
            v114 = *(v256_u *)&local_608[32];
            v115 = *(v256_u *)&local_608[64];
            *(v256_u *)(((char *)((void *)v9)) + 1088) = *(v256_u *)&local_608[96];
            *(v256_u *)(((char *)((void *)v9)) + 1056) = v115;
            *(v256_u *)(((char *)((void *)v9)) + 1024) = v114;
            *(v256_u *)v112 = v113;
            *(uint8_t *)(((char *)((void *)v9)) + 1120) = *(uint8_t *)&local_608[128];
            *(uint32_u *)(((char *)((void *)v9)) + 1124) = *(uint32_u *)&local_608[132];
            v116 = *(v256_u *)&local_608[136];
            *(v256_u *)(((char *)((void *)v9)) + 1156) = *(v256_u *)&local_608[164];
            *(v256_u *)(((char *)((void *)v9)) + 1128) = v116;
            if ((void *)v112 != local_608) {
                v117 = *(uint32_u *)&local_544[16];
                *(uint32_u *)(((char *)((void *)v9)) + 1204) = v117;
                if (v117 != 0) {
                    v118 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v9)) + v118 + 1188) = *(uint32_u *)(local_838 + v118 + 756);
                        v118 = v118 + 4;
                    } while ((uint64_t)((int64_t)v117 << 2) != v118);
                }
            }
            v119 = ((char *)((void *)v9)) + 1208;
            if ((void *)v119 == local_530) {
                v120 = (uint64_t)local_6f0;
            } else {
                v121 = ((char *)((void *)v9)) + 1216;
                v122 = *(uint16_u *)v121;
                v123 = *(uint16_u *)&local_530[8];
                if (v122 == v123 || *(uint16_u *)(((char *)((void *)v9)) + 1218) == 0) {
                    v124 = v122;
                    v125 = v123;
                } else {
                    v126 = *(uint64_u *)v119;
                    if (v126 == 0) {
                        v124 = v122;
                        v125 = v123;
                    } else {
                        sub_144d9c130(v126);
                        v124 = *(uint16_u *)v121;
                        v125 = *(uint16_u *)&local_530[8];
                    }
                }
                if (v124 != v125) {
                    *(uint16_u *)v121 = v125;
                    *(uint16_u *)(((char *)((void *)v9)) + 1218) = v125;
                    if (v125 == 0) {
                        *(uint64_u *)v119 = 0;
                        v120 = (uint64_t)local_6f0;
                        goto L_b83;
                    }
                    *(ptr_u *)&local_838[88] = local_6f0;
                    v127 = (void *)sub_144d9c140(4, (uint32_t)v125 << 2);
                    v128 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v129 = v_eq32x8(v128, v128);
                    v130 = (uint64_t)v125 + 0x3fffffffffffffff;
                    v131 = v130 & 0x3fffffffffffffff;
                    v132 = or256(v_shuffle64x4(zext256_64(v131), zext256_64(v131), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v133 = 0;
                    v134 = 0;
                    do {
                        v135 = ((char *)(v127)) + v133;
                        v136 = v_shuffle64x4(zext256_64(v134), zext256_64(v134), 0, 0, 0, 0);
                        v137 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v135 + 24), (uint128_t)((uint64_t)v135 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v135 + 16), (uint128_t)((uint64_t)v135 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v135 + 8), (uint128_t)((uint64_t)v135 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v135, (uint128_t)((uint64_t)v135 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v138 = xor256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), v129);
                        v139 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v136, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v136, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132)));
                        v140 = xor256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), v129);
                        v141 = (((uint128_t)v_truncsats32to16x4(extract128_256(v140, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v140))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v138, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v138)));
                        v142 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v141, v141, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v127,   v134,   0,   trunc128_256(v142),   0,   extract128_256(v142, 128));
                        v134 = v134 + 8;
                        v133 = v133 + 32;
                    } while (v131 - ((uint32_t)v130 & 7) + 8 != v134);
                    *(ptr_u *)v119 = v127;
                    v125 = *(uint16_u *)v121;
                    v120 = *(uint64_u *)&local_838[88];
                    self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                } else {
                    v127 = *(ptr_u *)v119;
                    v120 = (uint64_t)local_6f0;
                }
                if (v125 != 0) {
                    v143 = *(ptr_u *)local_530;
                    v144 = 0;
                    do {
                        *(uint32_u *)(((char *)(v127)) + v144) = *(uint32_u *)(((char *)(v143)) + v144);
                        v144 = v144 + 4;
                    } while ((uint32_t)v125 << 2 != v144);
                }
            }
        L_b83:
            v145 = *(v256_u *)&local_530[16];
            *(v256_u *)(((char *)((void *)v9)) + 1248) = *(v256_u *)&local_530[40];
            *(v256_u *)(((char *)((void *)v9)) + 1224) = v145;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 1280)), ((struct s_140008d40_0 *)(&local_4e8)));
            memcpy(((char *)((void *)v9)) + 1296, &local_4d8, 157);
            v146 = *(v256_u *)local_7d8;
            v147 = *(v256_u *)&local_7d8[32];
            v148 = *(uint32_u *)&local_7d8[72];
            *(uint64_u *)&local_438[64] = *(uint64_u *)&local_7d8[64];
            *(v256_u *)&local_438[32] = v147;
            *(v256_u *)local_438 = v146;
            v149 = *(v256_u *)&local_7d8[80];
            v150 = *(v256_u *)&local_7d8[96];
            *(uint32_u *)&local_438[72] = v148;
            *(v256_u *)&local_438[80] = v149;
            *(v256_u *)&local_438[96] = v150;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v151 = *(ptr_u *)&local_838[56];
                v152 = *(ptr_u *)&local_838[48];
                v153 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_438[128] = *(uint8_t *)&local_7d8[128];
                if (v153 == 0) {
                    sub_1455db994();
                }
            } else {
                v151 = *(ptr_u *)&local_838[56];
                v152 = *(ptr_u *)&local_838[48];
                *(uint8_t *)&local_438[128] = *(uint8_t *)&local_7d8[128];
            }
            v154 = *(v256_u *)v152;
            v155 = *(v256_u *)(((char *)(v152)) + 28);
            v156 = *(uint32_u *)&local_714[16];
            *(uint32_u *)&local_438[132] = *(uint32_u *)&local_7d8[132];
            *(v256_u *)&local_438[136] = v154;
            *(v256_u *)&local_438[164] = v155;
            *(uint32_u *)&local_374[16] = v156;
            if (v156 != 0) {
                memcpy(local_374, v151, (int64_t)v156 << 2);
            }
            v157 = *(uint16_u *)&local_714[28];
            *(uint64_u *)local_360 = 0;
            *(uint32_u *)&local_360[8] = 0;
            if (v157 != 0) {
                *(uint16_u *)&local_360[8] = v157;
                *(uint16_u *)&local_360[10] = v157;
                v158 = (void *)sub_144d9c140(4, (uint64_t)v157 << 2);
                v159 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v160 = v_eq32x8(v159, v159);
                v161 = (uint64_t)v157 + 0x3fffffffffffffff;
                v162 = v161 & 0x3fffffffffffffff;
                v163 = or256(v_shuffle64x4(zext256_64(v162), zext256_64(v162), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v164 = 0;
                v165 = 0;
                do {
                    v166 = ((char *)(v158)) + v164;
                    v167 = v_shuffle64x4(zext256_64(v165), zext256_64(v165), 0, 0, 0, 0);
                    v168 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v166 + 24), (uint128_t)((uint64_t)v166 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v166 + 16), (uint128_t)((uint64_t)v166 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v166 + 8), (uint128_t)((uint64_t)v166 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v166, (uint128_t)((uint64_t)v166 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v169 = xor256(v_shuffle64x4(v168, v168, 0, 2, 1, 3), v160);
                    v170 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v167, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v167, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)));
                    v171 = xor256(v_shuffle64x4(v170, v170, 0, 2, 1, 3), v160);
                    v172 = (((uint128_t)v_truncsats32to16x4(extract128_256(v171, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v171))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v169, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v169)));
                    v173 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v172, v172, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v158,   v165,   0,   trunc128_256(v173),   0,   extract128_256(v173, 128));
                    v165 = v165 + 8;
                    v164 = v164 + 32;
                } while (v162 - ((uint32_t)v161 & 7) + 8 != v165);
                *(ptr_u *)local_360 = v158;
                self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                v174 = *(uint16_u *)&local_360[8];
                if (v174 != 0) {
                    v175 = *(ptr_u *)&local_714[20];
                    v176 = 0;
                    do {
                        *(uint32_u *)(((char *)(v158)) + v176) = *(uint32_u *)(((char *)(v175)) + v176);
                        v176 = v176 + 4;
                    } while ((uint32_t)v174 << 2 != v176);
                }
            }
            v177 = *(v256_u *)v120;
            v178 = *(uint8_t *)&local_6b8[15];
            *(v256_u *)&local_360[40] = *(v256_u *)(v120 + 24);
            *(v256_u *)&local_360[16] = v177;
            if (v178 < 0) {
                local_318 = *(uint128_t *)*(uint64_u *)&local_838[64];
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_318)), ((void *)(*(uint64_u *)local_6b8)), *(uint16_u *)&local_6b8[8]);
            }
            memcpy(&local_308, ((void *)(*(uint64_u *)&local_838[80])), 157);
            local_308 = self->f0x30_32;
            v179 = ((char *)((void *)v9)) + 1456;
            v180 = *(v256_u *)local_438;
            v181 = *(v256_u *)&local_438[32];
            v182 = *(v256_u *)&local_438[64];
            *(v256_u *)(((char *)((void *)v9)) + 1552) = *(v256_u *)&local_438[96];
            *(v256_u *)(((char *)((void *)v9)) + 1520) = v182;
            *(v256_u *)(((char *)((void *)v9)) + 1488) = v181;
            *(v256_u *)v179 = v180;
            *(uint8_t *)(((char *)((void *)v9)) + 1584) = *(uint8_t *)&local_438[128];
            *(uint32_u *)(((char *)((void *)v9)) + 1588) = *(uint32_u *)&local_438[132];
            v183 = *(v256_u *)&local_438[136];
            *(v256_u *)(((char *)((void *)v9)) + 1620) = *(v256_u *)&local_438[164];
            *(v256_u *)(((char *)((void *)v9)) + 1592) = v183;
            if ((void *)v179 != local_438) {
                v184 = *(uint32_u *)&local_374[16];
                *(uint32_u *)(((char *)((void *)v9)) + 1668) = v184;
                if (v184 != 0) {
                    v185 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v9)) + v185 + 1652) = *(uint32_u *)(local_838 + v185 + 1220);
                        v185 = v185 + 4;
                    } while ((uint64_t)((int64_t)v184 << 2) != v185);
                }
            }
            v186 = ((char *)((void *)v9)) + 1672;
            if ((void *)v186 != local_360) {
                v187 = ((char *)((void *)v9)) + 1680;
                v188 = *(uint16_u *)v187;
                v189 = *(uint16_u *)&local_360[8];
                if (v188 == v189 || *(uint16_u *)(((char *)((void *)v9)) + 1682) == 0) {
                    v190 = v188;
                    v191 = v189;
                } else {
                    v192 = *(uint64_u *)v186;
                    if (v192 == 0) {
                        v190 = v188;
                        v191 = v189;
                    } else {
                        sub_144d9c130(v192);
                        v190 = *(uint16_u *)v187;
                        v191 = *(uint16_u *)&local_360[8];
                    }
                }
                if (v190 != v191) {
                    *(uint16_u *)v187 = v191;
                    *(uint16_u *)(((char *)((void *)v9)) + 1682) = v191;
                    if (v191 == 0) {
                        *(uint64_u *)v186 = 0;
                        goto L_b118;
                    }
                    v193 = (void *)sub_144d9c140(4, (uint32_t)v191 << 2);
                    v194 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v195 = v_eq32x8(v194, v194);
                    v196 = (uint64_t)v191 + 0x3fffffffffffffff;
                    v197 = v196 & 0x3fffffffffffffff;
                    v198 = or256(v_shuffle64x4(zext256_64(v197), zext256_64(v197), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v199 = 0;
                    v200 = 0;
                    do {
                        v201 = ((char *)(v193)) + v199;
                        v202 = v_shuffle64x4(zext256_64(v200), zext256_64(v200), 0, 0, 0, 0);
                        v203 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v201 + 24), (uint128_t)((uint64_t)v201 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v201 + 16), (uint128_t)((uint64_t)v201 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v201 + 8), (uint128_t)((uint64_t)v201 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v201, (uint128_t)((uint64_t)v201 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v204 = xor256(v_shuffle64x4(v203, v203, 0, 2, 1, 3), v195);
                        v205 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v202, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v198)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v202, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v198)));
                        v206 = xor256(v_shuffle64x4(v205, v205, 0, 2, 1, 3), v195);
                        v207 = (((uint128_t)v_truncsats32to16x4(extract128_256(v206, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v206))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v204, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v204)));
                        v208 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v207, v207, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v193,   v200,   0,   trunc128_256(v208),   0,   extract128_256(v208, 128));
                        v200 = v200 + 8;
                        v199 = v199 + 32;
                    } while (v197 - ((uint32_t)v196 & 7) + 8 != v200);
                    *(ptr_u *)v186 = v193;
                    v191 = *(uint16_u *)v187;
                    self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                } else {
                    v193 = *(ptr_u *)v186;
                }
                if (v191 != 0) {
                    v209 = *(ptr_u *)local_360;
                    v210 = 0;
                    do {
                        *(uint32_u *)(((char *)(v193)) + v210) = *(uint32_u *)(((char *)(v209)) + v210);
                        v210 = v210 + 4;
                    } while ((uint32_t)v191 << 2 != v210);
                }
            }
        L_b118:
            v211 = *(v256_u *)&local_360[16];
            *(v256_u *)(((char *)((void *)v9)) + 1712) = *(v256_u *)&local_360[40];
            *(v256_u *)(((char *)((void *)v9)) + 1688) = v211;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 1744)), ((struct s_140008d40_0 *)(&local_318)));
            memcpy(((char *)((void *)v9)) + 1760, &local_308, 157);
            v212 = *(uint64_u *)&g_146df5b88;
            v213 = self->f0x34_32;
            v214 = self->f0x38_32 - v213;
            v215 = (uint64_t)(uint32_t)v212 * 0x5cdcfaa7 + (v212 >> 32);
            *(uint64_u *)&g_146df5b88 = v215;
            *(uint32_u *)(((char *)((void *)v9)) + 1924) = f32_to_i32_trunc((float)v214 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v215 & 0x7fff)) + v213;
            if (self->f0x3c_8 == 1) {
                v216 = ((char *)((void *)v9)) + 352;
                v217 = *(uint16_u *)v216;
                if (((uint8_t)v217 & 1) == 0) {
                    *(uint16_u *)v216 = v217 | 1;
                }
            }
            v218 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_838[72]));
            if (self->f0x3d_8 == 1) {
                v219 = ((char *)((void *)v9)) + 352;
                v220 = *(uint16_u *)v219;
                if (((uint8_t)v220 & 2) == 0) {
                    *(uint16_u *)v219 = v220 | 2;
                }
            }
            if (self->f0x3e_8 == 1) {
                v221 = ((char *)((void *)v9)) + 352;
                v222 = *(uint16_u *)v221;
                if (((uint8_t)v222 & 4) == 0) {
                    *(uint16_u *)v221 = v222 | 4;
                }
            }
            if ((uint8_t)self->vt->vf12(self)   != 0) {
                v223 = ((char *)((void *)v9)) + 352;
                v224 = *(uint16_u *)v223;
                if (!((v224 >> 9) & 1)) {
                    *(uint16_u *)v223 = v224 | 0x200;
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(&local_318)));
            if (*(uint16_u *)&local_360[10] != 0) {
                v225 = *(uint64_u *)local_360;
                if (v225 != 0) {
                    sub_144d9c130(v225);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(&local_4e8)));
            if (*(uint16_u *)&local_530[10] != 0) {
                v226 = *(uint64_u *)local_530;
                if (v226 != 0) {
                    sub_144d9c130(v226);
                }
            }
            sub_1403c9020(v218);
            if (*(uint16_u *)&local_190[10] != 0) {
                v227 = *(uint64_u *)local_190;
                if (v227 != 0) {
                    sub_144d9c130(v227);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(*(uint64_u *)&local_838[64])));
            if (*(uint16_u *)&local_714[30] != 0) {
                v228 = *(uint64_u *)&local_714[20];
                if (v228 != 0) {
                    sub_144d9c130(v228);
                }
            }
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
