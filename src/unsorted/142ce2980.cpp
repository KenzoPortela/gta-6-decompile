#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce2980.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/142ce2910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bf5fe0.h"

struct class_146673230 *class_14634df80::vf20(struct s_142ce2980_1 *a2)
{
    struct s_142ce2980_34 *v1;
    struct s_142ce2980_35 *v2;
    uint64_t v3, v4, v5, v7, v10, v11, v30, v31, v33, v34, v45, v56, v62, v66, v67, v69, v70, v80, v90,
        v100, v101, v103, v104, v114, v125, v131, v135, v136, v138, v139, v149, v151, v152, v153;
    bool v6;
    void *v8, *v27, *v35, *v44, *v50, *v63, *v71, *v79, *v97, *v105, *v113, *v115, *v119, *v132, *v140,
        *v148;
    struct class_146673230 *v9;
    uint16_t v12, v26, v43, v57, v58, v59, v60, v96, v126, v127, v128, v129;
    uint32_t v13, v16, v20, v85, v94;
    uint8_t v14, v22, v87, v88, v91;
    struct s_142ce2980_36 *v15;
    v256_t v17, v19, v21, v23, v24, v28, v29, v32, v36, v37, v38, v39, v40, v42, v46, v47, v51, v52, v53,
        v54, v64, v65, v68, v72, v73, v74, v75, v76, v78, v81, v82, v83, v84, v86, v92, v93, v98, v99,
        v102, v106, v107, v108, v109, v110, v112, v117, v120, v121, v122, v123, v133, v134, v137, v141,
        v142, v143, v144, v145, v147, v150;
    uint128_t v18, v41, v77, v111, v146;
    int32_t v25, v55, v95, v124;
    int8_t v48, v116;
    struct class_146673230 *v49, *v61;
    struct s_142ce2980_40 *v89;
    struct class_146673230 *v118, *v130;
    uint8_t local_658[80];
    uint8_t local_608[196];
    uint8_t local_544[92];
    uint8_t local_4e8[16];
    uint8_t local_4d8[160];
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

    v1 = (struct s_142ce2980_34 *)sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104));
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
            v10 = v2->f0x18_64;
            *(ptr_u *)&local_658[40] = v9;
            if (v10 != 0) {
                sub_14004c030(v2, v9);
                v9 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
            }
            ((struct class_146673230 *)(v9))->ctor(v1, ((struct s_145bf6240_1 *)(this->f0x20_64)));
            v11 = *(uint64_u *)&local_658[40] + 352;
            v12 = *(uint16_u *)v11;
            if (((uint8_t)~(uint32_t)v12 & 0x14) != 0) {
                *(uint16_u *)v11 = v12 | 0x14;
            }
            if (((uint8_t)v12 & 2) == 0 && this->f0x34_8 != 0) {
                *(uint16_u *)v11 = v12 | 0x16;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_608)));
            if (v1 == NULL) {
                v13 = 0x1ffff;
            } else {
                v14 = v1->f0x30_8;
                v15 = ((struct s_142ce2980_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                v16 = (uint32_t)(((uint64_t)v1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_608[56] = v13;
            v17 = *(v256_u *)local_608;
            v18 = *(uint128_u *)&local_608[32];
            v19 = *(v256_u *)&local_608[80];
            *(uint64_u *)&local_268[64] = *(uint64_u *)&local_608[64];
            *(uint64_u *)&local_268[48] = *(uint64_u *)&local_608[48];
            v20 = *(uint32_u *)&local_608[56];
            *(v256_u *)local_268 = v17;
            v21 = *(v256_u *)&local_608[96];
            *(uint128_u *)&local_268[32] = v18;
            *(uint32_u *)&local_268[56] = v20;
            *(uint32_u *)&local_268[60] = *(uint32_u *)&local_608[60];
            *(uint32_u *)&local_268[72] = *(uint32_u *)&local_608[72];
            *(v256_u *)&local_268[80] = v19;
            *(v256_u *)&local_268[96] = v21;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v22 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_268[128] = *(uint8_t *)&local_608[128];
                if (v22 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)&local_268[128] = *(uint8_t *)&local_608[128];
            }
            v23 = *(v256_u *)&local_608[136];
            v24 = *(v256_u *)&local_608[164];
            v25 = *(uint32_u *)&local_544[16];
            *(uint32_u *)&local_268[132] = *(uint32_u *)&local_608[132];
            *(v256_u *)&local_268[136] = v23;
            *(v256_u *)&local_268[164] = v24;
            *(uint32_u *)&local_1a4[16] = v25;
            if (v25 != 0) {
                memcpy(local_1a4, local_544, (int64_t)v25 << 2);
            }
            *(ptr_u *)&local_658[48] = local_544;
            v26 = *(uint16_u *)&local_544[28];
            *(uint64_u *)local_190 = 0;
            *(uint32_u *)&local_190[8] = 0;
            if (v26 != 0) {
                *(uint16_u *)&local_190[8] = v26;
                *(uint16_u *)&local_190[10] = v26;
                v27 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v29 = v_eq32x8(v28, v28);
                v30 = (uint64_t)v26 + 0x3fffffffffffffff;
                v31 = v30 & 0x3fffffffffffffff;
                v32 = or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v33 = 0;
                v34 = 0;
                do {
                    v35 = ((char *)(v27)) + v33;
                    v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                    v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 24), (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)((uint64_t)v35 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v29);
                    v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                    v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v29);
                    v41 = (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                    v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v27,   v34,   0,   trunc128_256(v42),   0,   extract128_256(v42, 128));
                    v34 = v34 + 8;
                    v33 = v33 + 32;
                } while (v31 - ((uint32_t)v30 & 7) + 8 != v34);
                *(ptr_u *)local_190 = v27;
                v43 = *(uint16_u *)&local_190[8];
                if (v43 != 0) {
                    v44 = *(ptr_u *)&local_544[20];
                    v45 = 0;
                    do {
                        *(uint32_u *)(((char *)(v27)) + v45) = *(uint32_u *)(((char *)(v44)) + v45);
                        v45 = v45 + 4;
                    } while ((uint32_t)v43 << 2 != v45);
                }
            }
            v46 = *(v256_u *)&local_544[60];
            v47 = *(v256_u *)&local_544[36];
            v48 = *(uint8_t *)&local_4e8[15];
            *(ptr_u *)&local_658[64] = local_4e8;
            *(v256_u *)&local_190[40] = v46;
            *(v256_u *)&local_190[16] = v47;
            if (v48 < 0) {
                local_148 = *(uint128_t *)local_4e8;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_148)), ((void *)(*(uint64_u *)local_4e8)), *(uint16_u *)&local_4e8[8]);
            }
            *(ptr_u *)&local_658[56] = &local_138;
            *(ptr_u *)&local_658[72] = local_4d8;
            memcpy(&local_138, local_4d8, 157);
            v49 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
            local_138 = this->f0x28_32;
            *(uint32_u *)&local_268[140] = 1;
            v50 = ((char *)((void *)v49)) + 528;
            v51 = *(v256_u *)&local_268[32];
            v52 = *(v256_u *)&local_268[64];
            v53 = *(v256_u *)&local_268[96];
            *(v256_u *)v50 = *(v256_u *)local_268;
            *(v256_u *)(((char *)((void *)v49)) + 560) = v51;
            *(v256_u *)(((char *)((void *)v49)) + 592) = v52;
            *(v256_u *)(((char *)((void *)v49)) + 624) = v53;
            v49->f0x290_8 = *(uint8_t *)&local_268[128];
            v49->f0x294_32 = *(uint32_u *)&local_268[132];
            v54 = *(v256_u *)&local_268[136];
            *(v256_u *)(((char *)((void *)v49)) + 692) = *(v256_u *)&local_268[164];
            *(v256_u *)(((char *)((void *)v49)) + 664) = v54;
            if ((void *)v50 != local_268) {
                v55 = *(uint32_u *)&local_1a4[16];
                v49->f0x2e4_32 = v55;
                if (v55 != 0) {
                    v56 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v49)) + v56 + 724) = *(uint32_u *)(local_658 + v56 + 1204);
                        v56 = v56 + 4;
                    } while ((uint64_t)((int64_t)v55 << 2) != v56);
                }
            }
            if ((void *)&v49->f0x2e8_64 != local_190) {
                v57 = v49->f0x2f0_16;
                v58 = *(uint16_u *)&local_190[8];
                if (v57 == v58 || v49->f0x2f2_16 == 0) {
                    v59 = v57;
                    v60 = v58;
                    v61 = v49;
                } else {
                    v62 = v49->f0x2e8_64;
                    if (v62 == 0) {
                        v59 = v57;
                        v60 = v58;
                        v61 = v49;
                    } else {
                        sub_144d9c130(v62);
                        v61 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
                        v59 = v61->f0x2f0_16;
                        v60 = *(uint16_u *)&local_190[8];
                    }
                }
                if (v59 != v60) {
                    v61->f0x2f0_16 = v60;
                    v61->f0x2f2_16 = v60;
                    if (v60 == 0) {
                        v49->f0x2e8_64 = 0;
                        v49 = v61;
                        goto L_b50;
                    }
                    v63 = (void *)sub_144d9c140(4, (uint32_t)v60 << 2);
                    v64 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v65 = v_eq32x8(v64, v64);
                    v66 = (uint64_t)v60 + 0x3fffffffffffffff;
                    v67 = v66 & 0x3fffffffffffffff;
                    v68 = or256(v_shuffle64x4(zext256_64(v67), zext256_64(v67), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v69 = 0;
                    v70 = 0;
                    do {
                        v71 = ((char *)(v63)) + v69;
                        v72 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
                        v73 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v71 + 24), (uint128_t)((uint64_t)v71 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v71 + 16), (uint128_t)((uint64_t)v71 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v71 + 8), (uint128_t)((uint64_t)v71 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v71, (uint128_t)((uint64_t)v71 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v74 = xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), v65);
                        v75 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v72, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v72, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)));
                        v76 = xor256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), v65);
                        v77 = (((uint128_t)v_truncsats32to16x4(extract128_256(v76, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v76))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74)));
                        v78 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v77, v77, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v63,   v70,   0,   trunc128_256(v78),   0,   extract128_256(v78, 128));
                        v70 = v70 + 8;
                        v69 = v69 + 32;
                    } while (v67 - ((uint32_t)v66 & 7) + 8 != v70);
                    v61 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
                    v61->f0x2e8_64 = (uint64_t)v63;
                    v60 = v61->f0x2f0_16;
                } else {
                    v63 = (void *)v49->f0x2e8_64;
                }
                if (v60 == 0) {
                    v49 = v61;
                } else {
                    v79 = *(ptr_u *)local_190;
                    v80 = 0;
                    do {
                        *(uint32_u *)(((char *)(v63)) + v80) = *(uint32_u *)(((char *)(v79)) + v80);
                        v80 = v80 + 4;
                    } while ((uint32_t)v60 << 2 != v80);
                    v49 = v61;
                }
            }
        L_b50:
            v81 = *(v256_u *)&local_190[16];
            *(v256_u *)(((char *)((void *)v49)) + 784) = *(v256_u *)&local_190[40];
            *(v256_u *)(((char *)((void *)v49)) + 760) = v81;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v49)) + 816)), ((struct s_140008d40_0 *)(&local_148)));
            memcpy(((char *)((void *)v49)) + 832, ((void *)(*(uint64_u *)&local_658[56])), 157);
            v82 = *(v256_u *)&local_608[32];
            v83 = *(v256_u *)local_608;
            v84 = *(v256_u *)&local_608[80];
            *(uint64_u *)&local_438[64] = *(uint64_u *)&local_608[64];
            v85 = *(uint32_u *)&local_608[72];
            *(v256_u *)&local_438[32] = v82;
            v86 = *(v256_u *)&local_608[96];
            *(v256_u *)local_438 = v83;
            *(uint32_u *)&local_438[72] = v85;
            *(v256_u *)&local_438[80] = v84;
            *(v256_u *)&local_438[96] = v86;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v87 = *(uint8_t *)&local_608[128];
                v88 = v87;
                v89 = ((struct s_142ce2980_40 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint8_t *)&local_438[128] = v87;
                if (v89->f0x8_8 != 0) {
                    v90 = 232;
                } else {
                    sub_1455db994();
                    v90 = 232;
                }
            } else {
                v91 = *(uint8_t *)&local_608[128];
                *(uint8_t *)&local_438[128] = v91;
                v90 = 232;
                v88 = v91;
            }
            v92 = *(v256_u *)&local_608[136];
            v93 = *(v256_u *)&local_608[164];
            v94 = *(uint32_u *)&local_608[132];
            v95 = *(uint32_u *)&local_544[16];
            *(ptr_u *)&local_658[56] = &local_148;
            *(uint32_u *)&local_438[132] = v94;
            *(v256_u *)&local_438[136] = v92;
            *(v256_u *)&local_438[164] = v93;
            *(uint32_u *)&local_374[16] = v95;
            if (v95 != 0) {
                memcpy(local_374, ((void *)(*(uint64_u *)&local_658[48])), (int64_t)v95 << 2);
            }
            *(uint64_u *)local_360 = 0;
            *(uint32_u *)&local_360[8] = 0;
            *(ptr_u *)&local_658[48] = ((char *)((void *)local_608)) + v90;
            v96 = *(uint16_u *)&local_544[28];
            if (v96 != 0) {
                *(uint16_u *)&local_360[8] = v96;
                *(uint16_u *)&local_360[10] = v96;
                v97 = (void *)sub_144d9c140(4, (uint64_t)v96 << 2);
                v98 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v99 = v_eq32x8(v98, v98);
                v100 = (uint64_t)v96 + 0x3fffffffffffffff;
                v101 = v100 & 0x3fffffffffffffff;
                v102 = or256(v_shuffle64x4(zext256_64(v101), zext256_64(v101), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v103 = 0;
                v104 = 0;
                do {
                    v105 = ((char *)(v97)) + v103;
                    v106 = v_shuffle64x4(zext256_64(v104), zext256_64(v104), 0, 0, 0, 0);
                    v107 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v105 + 24), (uint128_t)((uint64_t)v105 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v105 + 16), (uint128_t)((uint64_t)v105 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v105 + 8), (uint128_t)((uint64_t)v105 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v105, (uint128_t)((uint64_t)v105 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v108 = xor256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), v99);
                    v109 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v106, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v102)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v106, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v102)));
                    v110 = xor256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), v99);
                    v111 = (((uint128_t)v_truncsats32to16x4(extract128_256(v110, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v110))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v108, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v108)));
                    v112 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v111, v111, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v97,   v104,   0,   trunc128_256(v112),   0,   extract128_256(v112, 128));
                    v104 = v104 + 8;
                    v103 = v103 + 32;
                } while (v101 - ((uint32_t)v100 & 7) + 8 != v104);
                v113 = *(ptr_u *)&local_544[20];
                *(ptr_u *)local_360 = v97;
                v114 = 0;
                do {
                    *(uint32_u *)(((char *)(v97)) + v114) = *(uint32_u *)(((char *)(v113)) + v114);
                    v114 = v114 + 4;
                } while ((uint32_t)v96 << 2 != v114);
            }
            v115 = *(ptr_u *)&local_658[48];
            v116 = *(uint8_t *)&local_4e8[15];
            v117 = *(v256_u *)v115;
            *(v256_u *)&local_360[40] = *(v256_u *)(((char *)(v115)) + 24);
            *(v256_u *)&local_360[16] = v117;
            if (v116 < 0) {
                local_318 = *(uint128_t *)*(uint64_u *)&local_658[64];
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_318)), ((void *)(*(uint64_u *)local_4e8)), *(uint16_u *)&local_4e8[8]);
                v88 = *(uint8_t *)&local_438[128];
            }
            memcpy(&local_308, ((void *)(*(uint64_u *)&local_658[72])), 157);
            v118 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
            local_308 = this->f0x2c_32;
            v119 = ((char *)((void *)v118)) + 992;
            v120 = *(v256_u *)local_438;
            v121 = *(v256_u *)&local_438[32];
            v122 = *(v256_u *)&local_438[64];
            *(v256_u *)(((char *)((void *)v118)) + 1088) = *(v256_u *)&local_438[96];
            *(v256_u *)(((char *)((void *)v118)) + 1056) = v122;
            *(v256_u *)(((char *)((void *)v118)) + 1024) = v121;
            *(v256_u *)v119 = v120;
            v118->f0x460_8 = v88;
            v118->f0x464_32 = *(uint32_u *)&local_438[132];
            v123 = *(v256_u *)&local_438[136];
            *(v256_u *)(((char *)((void *)v118)) + 1156) = *(v256_u *)&local_438[164];
            *(v256_u *)(((char *)((void *)v118)) + 1128) = v123;
            if ((void *)v119 != local_438) {
                v124 = *(uint32_u *)&local_374[16];
                v118->f0x4b4_32 = v124;
                if (v124 != 0) {
                    v125 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v118)) + v125 + 1188) = *(uint32_u *)(local_658 + v125 + 740);
                        v125 = v125 + 4;
                    } while ((uint64_t)((int64_t)v124 << 2) != v125);
                }
            }
            if ((void *)&v118->f0x4b8_64 != local_360) {
                v126 = v118->f0x4c0_16;
                v127 = *(uint16_u *)&local_360[8];
                if (v126 == v127 || v118->f0x4c2_16 == 0) {
                    v128 = v126;
                    v129 = v127;
                    v130 = v118;
                } else {
                    v131 = v118->f0x4b8_64;
                    if (v131 == 0) {
                        v128 = v126;
                        v129 = v127;
                        v130 = v118;
                    } else {
                        sub_144d9c130(v131);
                        v130 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
                        v128 = v130->f0x4c0_16;
                        v129 = *(uint16_u *)&local_360[8];
                    }
                }
                if (v128 != v129) {
                    v130->f0x4c0_16 = v129;
                    v130->f0x4c2_16 = v129;
                    if (v129 == 0) {
                        v118->f0x4b8_64 = 0;
                        v118 = v130;
                        goto L_b84;
                    }
                    v132 = (void *)sub_144d9c140(4, (uint32_t)v129 << 2);
                    v133 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v134 = v_eq32x8(v133, v133);
                    v135 = (uint64_t)v129 + 0x3fffffffffffffff;
                    v136 = v135 & 0x3fffffffffffffff;
                    v137 = or256(v_shuffle64x4(zext256_64(v136), zext256_64(v136), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v138 = 0;
                    v139 = 0;
                    do {
                        v140 = ((char *)(v132)) + v138;
                        v141 = v_shuffle64x4(zext256_64(v139), zext256_64(v139), 0, 0, 0, 0);
                        v142 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v140 + 24), (uint128_t)((uint64_t)v140 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v140 + 16), (uint128_t)((uint64_t)v140 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v140 + 8), (uint128_t)((uint64_t)v140 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v140, (uint128_t)((uint64_t)v140 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v143 = xor256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), v134);
                        v144 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v141, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v137)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v141, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v137)));
                        v145 = xor256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), v134);
                        v146 = (((uint128_t)v_truncsats32to16x4(extract128_256(v145, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v145))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v143, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v143)));
                        v147 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v146, v146, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v132,   v139,   0,   trunc128_256(v147),   0,   extract128_256(v147, 128));
                        v139 = v139 + 8;
                        v138 = v138 + 32;
                    } while (v136 - ((uint32_t)v135 & 7) + 8 != v139);
                    v130 = ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
                    v130->f0x4b8_64 = (uint64_t)v132;
                    v129 = v130->f0x4c0_16;
                } else {
                    v132 = (void *)v118->f0x4b8_64;
                }
                if (v129 == 0) {
                    v118 = v130;
                } else {
                    v148 = *(ptr_u *)local_360;
                    v149 = 0;
                    do {
                        *(uint32_u *)(((char *)(v132)) + v149) = *(uint32_u *)(((char *)(v148)) + v149);
                        v149 = v149 + 4;
                    } while ((uint32_t)v129 << 2 != v149);
                    v118 = v130;
                }
            }
        L_b84:
            v150 = *(v256_u *)&local_360[16];
            *(v256_u *)(((char *)((void *)v118)) + 1248) = *(v256_u *)&local_360[40];
            *(v256_u *)(((char *)((void *)v118)) + 1224) = v150;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v118)) + 1280)), ((struct s_140008d40_0 *)(&local_318)));
            memcpy(((char *)((void *)v118)) + 1296, &local_308, 157);
            sub_1403c9020(((struct s_140008d40_0 *)(&local_318)));
            if (*(uint16_u *)&local_360[10] != 0) {
                v151 = *(uint64_u *)local_360;
                if (v151 != 0) {
                    sub_144d9c130(v151);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(*(uint64_u *)&local_658[56])));
            if (*(uint16_u *)&local_190[10] != 0) {
                v152 = *(uint64_u *)local_190;
                if (v152 != 0) {
                    sub_144d9c130(v152);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(*(uint64_u *)&local_658[64])));
            if (*(uint16_u *)&local_544[30] != 0) {
                v153 = *(uint64_u *)&local_544[20];
                if (v153 != 0) {
                    sub_144d9c130(v153);
                }
            }
            return ((struct class_146673230 *)(*(ptr_u *)&local_658[40]));
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
