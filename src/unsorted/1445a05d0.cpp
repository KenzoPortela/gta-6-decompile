#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445a05d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002e160.h"
#include "unsorted/140040870.h"
#include "unsorted/140092750.h"
#include "unsorted/140095400.h"
#include "unsorted/14010feb0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ef610.h"
#include "unsorted/140283e20.h"
#include "unsorted/140341270.h"
#include "unsorted/140343780.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1406aef90.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140773210.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140a07930.h"
#include "unsorted/140a079f0.h"
#include "unsorted/140a07a60.h"
#include "unsorted/140a17250.h"
#include "unsorted/140b5ca40.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141722dd0.h"
#include "unsorted/141906550.h"
#include "unsorted/1419065c0.h"
#include "unsorted/1419938e0.h"
#include "unsorted/141cf7840.h"
#include "unsorted/141d920f0.h"
#include "unsorted/1420ff5c0.h"
#include "unsorted/144596970.h"
#include "unsorted/14503d800.h"
#include "unsorted/1451f78a0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1453bf950.h"
#include "unsorted/1453d60d0.h"
#include "unsorted/14544b360.h"
#include "unsorted/14547bc00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456d5d80.h"
#include "unsorted/145980af0.h"
#include "unsorted/145a11bd0.h"
#include "unsorted/145e571c0.h"

struct class_146635c70 *class_146635c70::ctor()
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146635c70_vtbl *)((void *)&g_146638570));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_146635c70_vtbl *)((void *)&g_146635c70));
    v1 = ((char *)((void *)this)) + 56;
    *(uint128_u *)v1 = 0;
    this->f0x48_64 = 0;
    this->f0x58_32 = 1;
    this->f0x50_64 = (uint64_t)&g_1466386c0;
    sub_140092750(((char *)((void *)this)) + 96, ((uint64_t)(v1)));
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0;
    return this;
}

void class_146635af0::sub_1445a0660(struct s_1419065c0_1 *a2, uint32_t a3)
{
    void *v1, *v4, *v5, *v6, *v19;
    struct s_1406aef90_0 *v2;
    int32_t v3, v7, v8, v9, v10, v15;
    uint64_t v11, v12, v13, v14;
    uint32_t v16;
    float v17;
    uint128_t v18;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct s_1406aef90_0 *)a2->f0x418_64;
    local_40 = 2;
    v3 = a3 - 2;
    v4 = (void *)VCALL(v1, 10)(v1, 4096, &local_40);
    if (this->f0x48_64 < (uint64_t)v3) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, this->f0x38_64);
        this->f0x48_64 = v3;
        v6 = *(ptr_u *)&g_14abcc310;
        local_3c = 261;
        this->f0x38_64 = VCALL(v6, 14)(v6, ((char *)((void *)this)) + 56, (int64_t)v3, &local_3c);
    }
    this->f0x40_64 = 0;
    v7 = 0;
    do {
        v8 = v3 - v7;
        v9 = v8 > 4095 ? 4096 : v8;
        v10 = (uint32_t)sub_1406aef90(((struct s_140341270_0 *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)a2 + 80)), v4, (uint32_t)v9);
        if (v10 >= 1) {
            v11 = 0;
            do {
                v12 = this->f0x40_64;
                v13 = this->f0x38_64;
                this->f0x40_64 = v12 + 1;
                v14 = v11 + 1;
                *(uint8_t *)(v13 + v12) = *(uint8_t *)(((char *)(v4)) + v11);
                v11 = v14;
            } while ((uint32_t)v10 != v11);
        }
        if (v10 != v9) break;
        v15 = v7 + v10;
        v7 = v15;
    } while (v7 < v3);
    sub_1445ac300(((struct s_1445ac300_0 *)(((char *)((void *)this)) + 80)));
    v16 = this->f0x94_32;
    if (v16 == 0) {
        this->f0x18_32 = 0;
        this->f0x10_64 = 0x4280000044700000;
    } else {
        v17 = 1024.0f / (float)(int64_t)(uint64_t)v16;
        this->f0x18_f32 = v17 * this->f0xa0_f32;
        v18 = this->f0x98_64;
        this->f0x10_64 = v_fmul32x4(v18, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0));
        this->vt->vf1(this, v18);
        this->f0x1c_32 = this->f0x90_32;
    }
    if (v4 != NULL) {
        v19 = *(ptr_u *)&g_14abcc310;
        VCALL(v19, 12)(v19, v4);
    }
    return;
}

struct class_146635bb0 *class_146635bb0::ctor()
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146635bb0_vtbl *)((void *)&g_146638570));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_146635bb0_vtbl *)((void *)&g_146635bb0));
    v1 = ((char *)((void *)this)) + 56;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x58_64 = 0;
    this->f0x68_32 = 1;
    this->f0x60_64 = (uint64_t)&g_1466386c0;
    sub_140092750(((char *)((void *)this)) + 112, ((uint64_t)(v1)));
    this->f0xb8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_64 = 0;
    return this;
}

void sub_1445a0890(struct s_1445a0890_0 *a1, struct s_1445a0890_1 *a2, void *a3)
{
    uint64_t r15;
    struct s_1445a0890_32 *v1, *v2;
    uint32_t v3, v6, v9, v10, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28, v33, v34, v35, v37, v41,
        v42, v46, v55, v58, v59, v60, v63, v64, v70, v80, v83, v86, v88, v90, v92, v94, v97, v102, v104,
        v106, v111, v113, v116, v117, v122, v123, v125, v127, v129, v130, v131, v133, v134, v135, v139,
        v140, v145, v147, v150, v151, v153, v155, v158, v159, v160, v161, v166, v169, v172, v173, v174,
        v176, v177, v182, v183, v184, v190;
    struct s_1445a0890_35 *v4;
    uint8_t v5, v45, v47, v67, v68, v69, v71, v87, v168, v170;
    uint64_t v7, v8, v11, v12, v13, v14, v19, v22, v29, v30, v32, v36, v39, v40, v43, v48, v49, v50, v51,
        v54, v56, v61, v62, v65, v72, v73, v74, v75, v78, v79, v81, v84, v85, v99, v100, v101, v107, v108,
        v112, v114, v118, v120, v126, v132, v137, v146, v148, v154, v156, v165, v171, v175, v178, v181,
        v186;
    int32_t v15, v31, v89, v119, v142, v163, v164, v179, v180, v185;
    void *v21, *v38, *v44, *v52, *v53, *v57, *v66, *v76, *v77, *v82, *v93, *v95, *v103, *v110, *v115,
        *v121, *v128, *v149, *v157, *v167, *v187, *v188, *v189, *v191;
    uint16_t v91, v143, v144, v152;
    struct s_1456d6230_0 *v96;
    float v98, v124, v136, v138, v141;
    struct s_1420ff5c0_1 *v105;
    struct s_145980dd0_0 *v109;
    bool v162;
    uint8_t local_265;
    uint32_t local_264;
    uint64_t local_260;
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint8_t local_248[16];
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[16];
    uint8_t local_208[48];
    uint8_t local_1d8[64];
    uint8_t local_198[25];
    uint8_t local_174[12];
    uint8_t local_168[216];

    v1 = (struct s_1445a0890_32 *)a2->f0x418_64;
    *(ptr_u *)&local_208[40] = a3;
    v2 = (struct s_1445a0890_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    v3 = *(uint32_u *)a3;
    if (v3 != 75 && v3 != 48) {
        return;
    }
    v4 = ((struct s_140592830_32 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x18_64 + 16) + 64)));
    v5 = v4->f0x1c_8;
    local_264 = v4->f0x18_32;
    local_265 = v5;
    ((struct class_146635aa0 *)((struct class_146635aa0 *)local_168))->ctor(((char *)((void *)a1)) + 56);
    v6 = (uint32_t)sub_1453d60d0(v2, 1);
    a1->f0x1c_32 = ((uint32_t)(v6 != 0) << 13) | (a1->f0x1c_32 & 0xffffdfff);
    v7 = sub_1453d60d0(v2, 1);
    sub_1453d60d0(v2, 1);
    v8 = sub_1453d60d0(v2, 1);
    if ((uint32_t)v7 == 0) {
        v9 = a1->f0x1c_32 & 0xfffffcff;
        v10 = (uint32_t)v8 == 0 ? v9 : v9 + 256;
    } else {
        v10 = (a1->f0x1c_32 & 0xfffffcff) | 0x200;
    }
    a1->f0x1c_32 = v10;
    v11 = sub_1453d60d0(v2, 1);
    v12 = sub_1453d60d0(v2, 1);
    a1->f0x1c_32 = ((uint32_t)((uint32_t)v12 != 0) << 14) | (a1->f0x1c_32 & 0xffffbfff);
    v13 = sub_1453d60d0(v2, 1);
    a1->f0x1c_32 = ((uint32_t)v13 != 0) | (a1->f0x1c_32 & 0xfffffffe);
    v14 = sub_1453d60d0(v2, 1);
    a1->f0x1c_32 = (a1->f0x1c_32 & 0xfffffffd) + ((uint64_t)((uint32_t)v14 != 0) << 1);
    v2->f0x29_8 = 0;
    v15 = v2->f0x4c_32;
    if ((int32_t)v2->f0x50_32 > v15) {
        v16 = v15;
    } else {
        sub_1407d5f90(v2);
        v16 = v2->f0x4c_32;
    }
    v2->f0x4c_32 = v16 + 1;
    sub_140ebb920(local_218);
    sub_141906550(v2, ((struct s_140094bc0_1 *)(local_218)));
    v2->f0x29_8 = 0;
    v17 = v2->f0x50_32;
    v18 = v2->f0x4c_32;
    if ((int32_t)(v17 - v18) > 1) {
        v19 = v18;
        v20 = v17;
    } else {
        sub_1407d6ce0(v2, 2);
        v19 = v2->f0x4c_32;
        v20 = v2->f0x50_32;
    }
    v21 = (void *)v2->f0x60_64;
    v22 = (r15 & 0xffffffffffffff00) | 1;
    *(uint64_u *)local_250 = v19;
    v23 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v19);
    v24 = *(uint8_t *)(((char *)(v21)) + (uint32_t)(v19 + 1));
    v25 = v19 + 2;
    v2->f0x4c_32 = v25;
    v26 = (v24 << 8) | v23;
    a1->f0xb8_32 = v26;
    v27 = v2->f0x54_32;
    *(uint128_t *)local_248 = 0;
    local_238 = 0;
    *(uint64_u *)local_258 = v27 - v20;
    if (v26 == 0) {
        v28 = 0;
        v29 = 0;
        v30 = 0;
    } else {
        v31 = v20 - v25;
        v2->f0x29_8 = 0;
        if ((uint32_t)v11 == 0) {
            if (v31 > 1) {
                v32 = v25;
            } else {
                sub_1407d6ce0(v2, 2);
                v32 = v2->f0x4c_32;
                v21 = (void *)v2->f0x60_64;
            }
            v33 = (uint32_t)*(uint8_t *)(((char *)(v21)) + (uint32_t)(v32 + 1)) << 8;
            v34 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v32);
            v35 = (uint32_t)v32 + 2;
        } else {
            if (v31 > 3) {
                v36 = v25;
            } else {
                sub_1407d6ce0(v2, 4);
                v36 = v2->f0x4c_32;
                v21 = (void *)v2->f0x60_64;
            }
            v33 = (uint32_t)*(uint8_t *)(((char *)(v21)) + (uint32_t)(v36 + 3)) << 24;
            v34 = ((uint32_t)*(uint8_t *)(((char *)(v21)) + (uint32_t)(v36 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v21)) + (uint32_t)(v36 + 1)) << 8) | *(uint8_t *)(((char *)(v21)) + (uint32_t)v36));
            v35 = (uint32_t)v36 + 4;
        }
        v37 = v33 | v34;
        v2->f0x4c_32 = v35;
        if (v37 == 0) {
            v22 = 0;
            v28 = 0;
            v29 = 0;
            v30 = 0;
        } else {
            v38 = *(ptr_u *)&g_14abcc310;
            *(uint32_u *)local_1d8 = 2;
            v30 = VCALL(v38, 10)(v38, 16, local_1d8);
            *(uint64_u *)local_248 = v30;
            local_238 = 4;
            *(uint64_u *)&local_248[8] = 1;
            *(uint32_u *)v30 = v37;
            v28 = v26;
            v29 = 1;
        }
    }
    local_228 = (uint64_t)v2;
    *(uint32_u *)&local_218[12] = v6;
    *(ptr_u *)&local_1d8[56] = a2;
    local_260 = v22;
    if ((uint32_t)v11 == 0) {
        if (v28 >= 2) {
            v39 = v29 + 1;
            v40 = v29 + 4;
            v41 = v28 - 1;
            do {
                v2->f0x29_8 = 0;
                v42 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v42) > 1) {
                    v43 = v42;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v43 = v2->f0x4c_32;
                }
                v44 = (void *)v2->f0x60_64;
                v45 = *(uint8_t *)(((char *)(v44)) + (uint32_t)v43);
                v46 = (uint32_t)v43 + 2;
                v47 = *(uint8_t *)(((char *)(v44)) + (uint32_t)(v43 + 1));
                v2->f0x4c_32 = v46;
                v48 = local_238;
                if (v48 > v29) goto continue_b42;
                v49 = v39 >> 2;
                if (v39 + v49 == v48) goto continue_b42;
                v50 = (v49 + v40) & 0xfffffffffffffffc;
                v51 = v50 << 2;
                if (v30 == 0) {
                    v52 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_1d8 = 2;
                    v30 = VCALL(v52, 10)(v52, v51, local_1d8, v46);
                } else {
                    v53 = *(ptr_u *)&g_14abcc310;
                    v30 = VCALL(v53, 11)(v53, v30, v51);
                }
                *(uint64_u *)local_248 = v30;
                local_238 = v50;
            continue_b42:
                v54 = v29 + 1;
                v2 = (struct s_1445a0890_32 *)local_228;
                *(uint64_u *)&local_248[8] = v54;
                *(uint32_u *)(v30 + (v29 << 2)) = ((uint32_t)v47 << 8) | v45;
                v29 = v54;
                v39 = v39 + 1;
                v40 = v40 + 1;
                v41 = v41 - 1;
            } while (v41 != 0);
        }
        v2->f0x29_8 = 0;
        local_230 = v30;
        v55 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v55) > 1) {
            v56 = v55;
        } else {
            sub_1407d6ce0(v2, 2);
            v56 = v2->f0x4c_32;
        }
        v57 = (void *)v2->f0x60_64;
        v58 = (uint32_t)*(uint8_t *)(((char *)(v57)) + (uint32_t)(v56 + 1)) << 8;
        v59 = *(uint8_t *)(((char *)(v57)) + (uint32_t)v56);
        v60 = (uint32_t)v56 + 2;
    } else {
        local_220 = (uint64_t)a1;
        if (v28 >= 2) {
            v61 = v29 + 1;
            v62 = v29 + 4;
            v63 = v28 - 1;
            do {
                v2->f0x29_8 = 0;
                v64 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v64) > 3) {
                    v65 = v64;
                } else {
                    sub_1407d6ce0(v2, 4);
                    v65 = v2->f0x4c_32;
                }
                v66 = (void *)v2->f0x60_64;
                v67 = *(uint8_t *)(((char *)(v66)) + (uint32_t)v65);
                v68 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v65 + 1));
                v69 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v65 + 2));
                v70 = (uint32_t)v65 + 4;
                v71 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v65 + 3));
                v2->f0x4c_32 = v70;
                v72 = local_238;
                if (v72 > v29) goto continue_b27;
                v73 = v61 >> 2;
                if (v61 + v73 == v72) goto continue_b27;
                v74 = (v73 + v62) & 0xfffffffffffffffc;
                local_230 = v74;
                v75 = v74 << 2;
                if (v30 == 0) {
                    v76 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_1d8 = 2;
                    v30 = VCALL(v76, 10)(v76, v75, local_1d8, v70);
                } else {
                    v77 = *(ptr_u *)&g_14abcc310;
                    v30 = VCALL(v77, 11)(v77, v30, v75);
                }
                v78 = local_230;
                *(uint64_u *)local_248 = v30;
                local_238 = v78;
            continue_b27:
                v79 = v29 + 1;
                *(uint64_u *)&local_248[8] = v79;
                *(uint32_u *)(v30 + (v29 << 2)) = ((uint32_t)v71 << 24) | (((uint32_t)v69 << 16) | (((uint32_t)v68 << 8) | v67));
                v2 = (struct s_1445a0890_32 *)local_228;
                v29 = v79;
                v61 = v61 + 1;
                v62 = v62 + 1;
                v63 = v63 - 1;
            } while (v63 != 0);
        }
        v2->f0x29_8 = 0;
        local_230 = v30;
        v80 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v80) > 3) {
            v81 = v80;
        } else {
            sub_1407d6ce0(v2, 4);
            v81 = v2->f0x4c_32;
        }
        v82 = (void *)v2->f0x60_64;
        v58 = (uint32_t)*(uint8_t *)(((char *)(v82)) + (uint32_t)(v81 + 3)) << 24;
        v59 = ((uint32_t)*(uint8_t *)(((char *)(v82)) + (uint32_t)(v81 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v82)) + (uint32_t)(v81 + 1)) << 8) | *(uint8_t *)(((char *)(v82)) + (uint32_t)v81));
        v60 = (uint32_t)v81 + 4;
        a1 = (struct s_1445a0890_0 *)local_220;
    }
    v83 = v58 | v59;
    v84 = *(uint64_u *)local_250;
    v85 = *(uint64_u *)local_258;
    v2->f0x4c_32 = v60;
    v86 = local_264;
    v87 = local_260;
    v88 = v85 + v84 + 2;
    sub_1445a2750(((struct class_146635aa0 *)(local_168)), ((void *)((*(uint64_u *)local_218 & 0xfffffffffffffffc) + 12)), (uint16_t)a1->f0x1c_32, (uint16_t)v86);
    if (v87 == 0) {
        v89 = v83 + v88;
        if (v89 >= (int32_t)sub_144598c70(v2)) goto L_b120;
        sub_1451f78a0(((struct s_140341270_0 *)(v2)), (uint32_t)v89);
        v90 = a1->f0x1c_32 | 0x1000;
        a1->f0x1c_32 = v90;
        v91 = v90;
        v92 = v86;
    } else {
        v93 = *(ptr_u *)&local_208[40];
        *(uint32_u *)local_258 = v88;
        *(uint32_u *)local_250 = v83;
        v94 = *(uint32_u *)v93;
        *(uint32_u *)local_1d8 = 258;
        *(uint32_u *)&local_218[8] = v94 != 48 ? v94 : 22;
        v95 = *(ptr_u *)&g_14abcc310;
        v96 = (struct s_1456d6230_0 *)VCALL(v95, 14)(v95, a1, 24, local_1d8);
        if (v96 != NULL) {
            sub_1456d6230(v96);
        }
        v97 = a1->f0xb8_32;
        local_260 = (uint64_t)v96;
        if (v97 == 0) {
            v92 = v86;
        } else {
            v98 = (float)(int64_t)(uint64_t)v86 * 0.0009765625f;
            *(uint64_u *)&local_208[32] = *(uint64_u *)local_248;
            v99 = 0;
            do {
                v100 = v99 << 2;
                sub_1451f78a0(((struct s_140341270_0 *)(local_228)), *(uint32_u *)(local_230 + v100) + *(uint32_u *)local_258);
                v101 = v99 + 1;
                if (v101 >= a1->f0xb8_32) {
                    v102 = *(uint32_u *)local_250;
                } else {
                    v102 = *(uint32_u *)(*(uint64_u *)&local_208[32] + (v101 << 2));
                }
                v103 = *(ptr_u *)&local_208[32];
                local_220 = v101;
                v104 = v102 - *(uint32_u *)(((char *)(v103)) + v100);
                sub_1445a30d0(((struct class_146635aa0 *)(local_168)));
                *(uint32_u *)&local_198[8] = 1;
                *(uint64_u *)&local_198[16] = 0;
                v105 = ((struct s_1407d5de0_0 *)(*(ptr_u *)&local_1d8[56]));
                v106 = *(uint32_u *)&local_218[8];
                *(uint8_t *)&local_198[24] = 0;
                *(ptr_u *)local_198 = (void *)&g_146638630;
                ((struct class_146638630 *)((struct class_146638630 *)local_198))->vf15(v105, v106, v104, 0);
                v92 = local_264;
                *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1d8[48] = 0x3f800000;
                *(uint8_t *)&local_1d8[52] = 0;
                for (;;) {
                    ((__regs_t (*)(FD_ANYARGS))class_146636e50__vf8)((struct class_146636e50 *)local_198, local_1d8, local_208, local_174,   &v107);
                    if ((uint32_t)v107 == 2) continue;
                    if ((uint32_t)v107 == 0) break;
                    sub_1445a30e0(((struct class_146635aa0 *)(local_168)), f32_to_i32_trunc(v98 * *(float_u *)local_208), f32_to_i32_trunc(v98 * *(float_u *)&local_208[4]));
                    for (;;) {
                        ((__regs_t (*)(FD_ANYARGS))class_146636e50__vf9)((struct class_146636e50 *)local_198, local_1d8, local_208,   &v108);
                        if ((uint32_t)v108 == 1) {
                            sub_1445a3270(((struct class_146635aa0 *)(local_168)), (uint16_t)f32_to_i32_trunc(v98 * *(float_u *)local_208), f32_to_i32_trunc(v98 * *(float_u *)&local_208[4]));
                        } else {
                            if ((uint32_t)v108 != 2) break;
                            sub_1445a33b0(((struct class_146635aa0 *)(local_168)), (uint16_t)f32_to_i32_trunc(v98 * *(float_u *)local_208), f32_to_i32_trunc(v98 * *(float_u *)&local_208[4]), (uint16_t)f32_to_i32_trunc(v98 * *(float_u *)&local_208[8]), (uint16_t)f32_to_i32_trunc(v98 * *(float_u *)&local_208[12]));
                        }
                    }
                }
                sub_1445a35f0(((struct class_146635aa0 *)(local_168)), local_265);
                sub_145980dd0(((struct s_1401ef610_36 *)(local_260)));
                v99 = local_220;
            } while (v99 < a1->f0xb8_32);
        }
        v109 = (struct s_145980dd0_0 *)local_260;
        if (v109 != NULL) {
            sub_145980d80(v109);
            v110 = *(ptr_u *)&g_14abcc310;
            VCALL(v110, 12)(v110, v109);
        }
        v2 = (struct s_1445a0890_32 *)local_228;
        if (*(uint32_u *)local_250 + *(uint32_u *)local_258 != v2->f0x54_32 - v2->f0x50_32 + v2->f0x4c_32) goto L_b120;
        v91 = a1->f0x1c_32;
    }
    v111 = a1->f0xb8_32;
    if ((v91 >> 14) & 1) {
        if (v111 != 0) {
            v112 = 0;
            do {
                v2->f0x29_8 = 0;
                v113 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v113) > 1) {
                    v114 = v113;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v114 = v2->f0x4c_32;
                }
                v115 = (void *)v2->f0x60_64;
                v116 = *(uint8_t *)(((char *)(v115)) + (uint32_t)(v114 + 1));
                v117 = *(uint8_t *)(((char *)(v115)) + (uint32_t)v114);
                v2->f0x4c_32 = (uint32_t)v114 + 2;
                sub_1445a4070(((struct class_146635aa0 *)(local_168)), (uint32_t)v112, (uint16_t)((v116 << 8) | v117));
                v112 = v112 + 1;
            } while (v112 < a1->f0xb8_32);
        }
    } else if (v111 != 0) {
        v118 = 0;
        do {
            v2->f0x29_8 = 0;
            v119 = v2->f0x4c_32;
            if ((int32_t)v2->f0x50_32 > v119) {
                v120 = (uint32_t)v119;
            } else {
                sub_1407d5f90(v2);
                v120 = v2->f0x4c_32;
            }
            v121 = (void *)v2->f0x60_64;
            v2->f0x4c_32 = v120 + 1;
            sub_1445a4070(((struct class_146635aa0 *)(local_168)), (uint32_t)v118, *(uint8_t *)(((char *)(v121)) + (uint32_t)v120));
            v118 = v118 + 1;
        } while (v118 < a1->f0xb8_32);
    }
    if (*(uint32_u *)&local_218[12] != 0) {
        v122 = *(uint32_u *)*(uint64_u *)&local_208[40];
        v2->f0x29_8 = 0;
        v123 = v2->f0x50_32;
        v124 = *(float_u *)(g_14617e100 + ((uint64_t)(v122 == 75) << 2));
        v125 = v2->f0x4c_32;
        if ((int32_t)(v123 - v125) > 1) {
            v126 = v125;
            v127 = v123;
        } else {
            sub_1407d6ce0(v2, 2);
            v126 = v2->f0x4c_32;
            v127 = v2->f0x50_32;
        }
        v128 = (void *)v2->f0x60_64;
        v129 = (uint32_t)v126 + 2;
        v130 = *(uint8_t *)(((char *)(v128)) + (uint32_t)(v126 + 1));
        v131 = *(uint8_t *)(((char *)(v128)) + (uint32_t)v126);
        v2->f0x4c_32 = v129;
        a1->f0x10_f32 = v124 * (float)(int32_t)(int16_t)((v130 << 8) | v131);
        v2->f0x29_8 = 0;
        if ((int32_t)(v127 - v129) > 1) {
            v132 = v129;
        } else {
            sub_1407d6ce0(v2, 2);
            v132 = v2->f0x4c_32;
            v128 = (void *)v2->f0x60_64;
            v127 = v2->f0x50_32;
        }
        v133 = (uint32_t)v132 + 2;
        v134 = *(uint8_t *)(((char *)(v128)) + (uint32_t)(v132 + 1));
        v135 = *(uint8_t *)(((char *)(v128)) + (uint32_t)v132);
        v2->f0x4c_32 = v133;
        v136 = v124 * (float)(int32_t)(int16_t)((v134 << 8) | v135);
        a1->f0x14_f32 = v136;
        v2->f0x29_8 = 0;
        if ((int32_t)(v127 - v133) > 1) {
            v137 = v133;
            v138 = v136;
        } else {
            sub_1407d6ce0(v2, 2);
            v137 = v2->f0x4c_32;
            v128 = (void *)v2->f0x60_64;
            v138 = a1->f0x14_f32;
        }
        v139 = *(uint8_t *)(((char *)(v128)) + (uint32_t)v137);
        v140 = *(uint8_t *)(((char *)(v128)) + (uint32_t)(v137 + 1));
        v2->f0x4c_32 = (uint32_t)v137 + 2;
        v141 = v124 * (float)(int32_t)(int16_t)((v140 << 8) | v139);
        a1->f0x18_f32 = v141;
        v142 = (int32_t)(f32_to_i32_trunc(v141) * v92) / 1024;
        v143 = (int32_t)(f32_to_i32_trunc(v138) * v92) / 1024;
        v144 = (int32_t)(f32_to_i32_trunc(a1->f0x10_f32) * v92) / 1024;
        sub_1445a4240(((struct class_146635aa0 *)(local_168)), v144, v143, (uint32_t)v142);
        v145 = a1->f0xb8_32;
        if (v145 == 0) {
            *(uint128_t *)local_1d8 = 0;
        } else {
            v146 = 0;
            do {
                v2->f0x29_8 = 0;
                v147 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v147) > 1) {
                    v148 = v147;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v148 = v2->f0x4c_32;
                }
                v149 = (void *)v2->f0x60_64;
                v150 = *(uint8_t *)(((char *)(v149)) + (uint32_t)v148);
                v151 = *(uint8_t *)(((char *)(v149)) + (uint32_t)(v148 + 1));
                v2->f0x4c_32 = (uint32_t)v148 + 2;
                v152 = (int32_t)(f32_to_i32_trunc(v124 * (float)(int32_t)((v151 << 8) | v150)) * v92) / 1024;
                sub_1445a4330(*(uint64_u *)&local_168[184], ((void *)(*(uint64_u *)&local_168[208])), (uint32_t)v146, v152);
                v146 = v146 + 1;
            } while (v145 != v146);
            v153 = a1->f0xb8_32;
            *(uint128_t *)local_1d8 = 0;
            if (v153 != 0) {
                v154 = v153;
                do {
                    sub_1407d5f20(v2, ((struct s_140303700_1 *)(local_1d8)));
                    v154 = v154 - 1;
                } while (v154 != 0);
            }
        }
        v2->f0x29_8 = 0;
        v155 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v155) > 1) {
            v156 = v155;
        } else {
            sub_1407d6ce0(v2, 2);
            v156 = v2->f0x4c_32;
        }
        v157 = (void *)v2->f0x60_64;
        v158 = *(uint8_t *)(((char *)(v157)) + (uint32_t)(v156 + 1));
        v159 = *(uint8_t *)(((char *)(v157)) + (uint32_t)v156);
        v2->f0x4c_32 = (uint32_t)v156 + 2;
        v160 = (v158 << 8) | v159;
        v161 = v160;
        while (v161 != 0) {
            v162 = (a1->f0x1c_32 >> 14) & 1;
            v2->f0x29_8 = 0;
            v163 = v2->f0x4c_32;
            v164 = v2->f0x50_32;
            if (v162) {
                if (v164 - v163 > 1) {
                    v165 = (uint32_t)v163;
                    v166 = v164;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v165 = v2->f0x4c_32;
                    v166 = v2->f0x50_32;
                }
                v167 = (void *)v2->f0x60_64;
                v168 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v165);
                v169 = (uint32_t)v165 + 2;
                v170 = *(uint8_t *)(((char *)(v167)) + (uint32_t)(v165 + 1));
                v2->f0x4c_32 = v169;
                v2->f0x29_8 = 0;
                if ((int32_t)(v166 - v169) > 1) {
                    v171 = v169;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v171 = v2->f0x4c_32;
                    v167 = (void *)v2->f0x60_64;
                }
                v172 = (uint32_t)v171 + 2;
                v173 = *(uint8_t *)(((char *)(v167)) + (uint32_t)(v171 + 1));
                v174 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v171);
                v2->f0x4c_32 = v172;
                v175 = v172;
                v176 = (v173 << 8) | v174;
                v177 = ((uint32_t)v170 << 8) | v168;
            } else {
                if (v164 > v163) {
                    v178 = (uint32_t)v163;
                    v179 = v164;
                } else {
                    sub_1407d5f90(v2);
                    v178 = v2->f0x4c_32;
                    v179 = v2->f0x50_32;
                }
                v167 = (void *)v2->f0x60_64;
                v180 = v178 + 1;
                v2->f0x4c_32 = v180;
                v177 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v178);
                v2->f0x29_8 = 0;
                if (v179 > v180) {
                    v181 = (uint32_t)v180;
                } else {
                    sub_1407d5f90(v2);
                    v181 = v2->f0x4c_32;
                    v167 = (void *)v2->f0x60_64;
                }
                v182 = v181 + 1;
                v2->f0x4c_32 = v182;
                v175 = v182;
                v176 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v181);
            }
            v2->f0x29_8 = 0;
            if ((int32_t)(v2->f0x50_32 - (uint32_t)v175) <= 1) {
                sub_1407d6ce0(v2, 2);
                v175 = v2->f0x4c_32;
                v167 = (void *)v2->f0x60_64;
            }
            v183 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v175);
            v184 = *(uint8_t *)(((char *)(v167)) + (uint32_t)(v175 + 1));
            v2->f0x4c_32 = (uint32_t)v175 + 2;
            v185 = (int32_t)(f32_to_i32_trunc(v124 * (float)(int32_t)(int16_t)((v184 << 8) | v183)) * v92) / 1024;
            sub_1445a4350(((struct class_146635aa0 *)(local_168)), v177, v176, (uint32_t)v185);
            v161 = v161 - 1;
        }
    }
    sub_1445a4580(((struct class_146635aa0 *)(local_168)));
    sub_1445a4da0(((struct s_1445a4da0_0 *)(((char *)((void *)a1)) + 96)));
L_b120:
    v186 = *(uint64_u *)local_248;
    if (v186 != 0) {
        v187 = *(ptr_u *)&g_14abcc310;
        VCALL(v187, 12)(v187, v186);
    }
    v188 = (void *)(*(uint64_u *)local_218 & 0xfffffffffffffffc);
    v189 = ((char *)(v188)) + 8;
    v190 = *(uint32_u *)v189;
    *(uint32_u *)v189 = v190 - 1;
    if (v190 == 1) {
        v191 = *(ptr_u *)&g_14abcc310;
        VCALL(v191, 12)(v191, v188);
    }
    ((struct class_146635aa0 *)((struct class_146635aa0 *)local_168))->dtor();
    return;
}

void sub_1445a1710(void *a1, void *a2, void *a3)
{
    struct s_1445a1710_32 *v1, *v18, *v31;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v19, v25, v32, v33, v34, v36, v37,
        v38, v40, v41, v42, v43, v44, v45, v48, v50, v52, v53;
    void *v4, *v6, *v16, *v23, *v35, *v39, *v46, *v47, *v49, *v51, *v54, *v55;
    uint8_t v9;
    uint128_t v20, v22, v24, v26, v29;
    v256_t v21, v27, v28, v30;
    uint8_t local_90[16];
    uint32_t local_7c;

    *(ptr_u *)&local_90[8] = a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        v17 = *(uint64_u *)&local_90[8];
        local_7c = 261;
        v18 = (struct s_1445a1710_32 *)VCALL(v16, 14)(v16, v17, v7 * 24 + 16, &local_7c);
        v19 = v7 - 1;
        v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        *(ptr_u *)local_90 = v18;
        v18->f0x0_64 = 0;
        v18->f0x8_64 = v19;
        v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
        v22 = u128(0x1, 0x0);
        v23 = ((char *)((void *)v18)) + 16;
        v24 = u128(0x3, 0x2);
        v25 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v26 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v26 & 1) != 0) {
                *(uint64_u *)v23 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) + 24) = 0xfffffffffffffffe;
            }
            v27 = concat256_128(v24, v22);
            v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v20) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v23)) + 72) = 0xfffffffffffffffe;
            }
            v30 = v_add64x4(v27, v256(0x4, 0x4, 0x4, 0x4));
            v22 = trunc128_256(v30);
            v23 = ((char *)(v23)) + 96;
            v24 = extract128_256(v30, 128);
            v25 = v25 - 4;
        } while (v25 != 0);
        v31 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v31 == NULL) {
            *(ptr_u *)a1 = v18;
            return;
        }
        v32 = v31->f0x8_64;
        v33 = 0;
        do {
            v34 = *(uint64_u *)a1 + v33 * 24;
            v35 = (void *)(v34 + 16);
            if (*(uint64_u *)v35 == -2) goto continue_b52;
            v36 = *(uint8_t *)(v34 + 35);
            v37 = *(uint8_t *)(v34 + 34);
            v38 = *(uint8_t *)(v34 + 33);
            v39 = (void *)(v34 + 32);
            v40 = *(uint8_t *)v39;
            if (v18 == NULL) {
                v41 = 8;
                sub_1445a1710(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v41)));
                v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
            } else {
                v42 = v18->f0x8_64;
                if (v18->f0x0_64 * 5 > (v42 << 2) + 4) {
                    v43 = (v42 + 1) << 1;
                    sub_1445a1710(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v43)));
                    v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                }
            }
            v44 = v18->f0x8_64;
            v18->f0x0_64 = v18->f0x0_64 + 1;
            v45 = (v40 + 0xb8908ffcb768f005 + (v38 + (v37 + v36 * 0x1003f) * 0x1003f) * 0x1003f) & v44;
            v46 = ((char *)((void *)v18)) + v45 * 24;
            v47 = ((char *)(v46)) + 16;
            v48 = *(uint64_u *)v47;
            if (v48 != -2) {
                v49 = ((char *)((void *)v18)) + 16;
                v50 = v45;
                do {
                    v50 = (v50 + 1) & v44;
                    v51 = ((char *)(v49)) + v50 * 24;
                } while (*(uint64_u *)v51 != -2);
                v52 = *(uint64_u *)(((char *)(v46)) + 24);
                if (v52 != v45) {
                    v53 = v52;
                    do {
                        v54 = ((char *)(v49)) + v53 * 24;
                        v53 = *(uint64_u *)v54;
                    } while (v53 != v45);
                    *(uint64_u *)v51 = v48;
                    *(uint64_u *)(((char *)(v51)) + 8) = v52;
                    *(uint32_u *)(((char *)(v51)) + 16) = *(uint32_u *)(((char *)(v46)) + 32);
                    *(uint32_u *)(((char *)(v51)) + 20) = *(uint32_u *)(((char *)(v46)) + 36);
                    *(uint64_u *)v54 = v50;
                    v50 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v51 = v48;
                    *(uint64_u *)(((char *)(v51)) + 8) = v45;
                    *(uint32_u *)(((char *)(v51)) + 16) = *(uint32_u *)(((char *)(v46)) + 32);
                    *(uint32_u *)(((char *)(v51)) + 20) = *(uint32_u *)(((char *)(v46)) + 36);
                }
                *(uint64_u *)(((char *)(v46)) + 32) = *(uint64_u *)v39;
                *(uint64_u *)v47 = v50;
            } else {
                *(uint64_u *)v47 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v46)) + 24) = 0;
                *(uint32_u *)(((char *)(v46)) + 32) = *(uint32_u *)v39;
                *(uint32_u *)(((char *)(v46)) + 36) = *(uint32_u *)(v34 + 36);
            }
            *(uint64_u *)(((char *)(v46)) + 24) = v45;
            *(uint64_u *)v35 = 0xfffffffffffffffe;
        continue_b52:
            v33 = v33 + 1;
        } while (v33 <= v32);
        v55 = *(ptr_u *)&g_14abcc310;
        VCALL(v55, 12)(v55, *(uint64_u *)a1);
        v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
        *(ptr_u *)a1 = v18;
    }
    return;
}

void class_146638630::vf16()
{
    void *v1;
    struct class_146638630 *v2;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14abcc310;
    local_c = 71;
    v2 = (struct class_146638630 *)VCALL(v1, 14)(v1, this, 32, &local_c);
    if (v2 != NULL) {
        v2->f0x8_32 = 1;
        v2->vt = ((struct class_146638630_vtbl *)((void *)&g_146636e50));
        v2->f0x10_64 = this->f0x10_64;
        v2->f0x18_8 = this->f0x18_8;
        v2->vt = ((struct class_146638630_vtbl *)((void *)&g_146638630));
    }
    return;
}

void class_146635af0::vf4(uint32_t a2, uint32_t a3)
{
    struct s_1445a1be0_32 *v1;
    int64_t v2, v5, v6;
    void *v3;
    struct s_1445a1be0_33 *v4;

    v1 = (struct s_1445a1be0_32 *)this->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(a2 & 0xff) + 0xb8908ffcb768f005 + (((a2 >> 8) & 0xff) + ((a3 & 0xff) + (uint64_t)(((a3 >> 8) & 0xff) * 0x1003f)) * 0x1003f) * 0x1003f) & v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + v2 * 24;
    v4 = ((struct s_1445a1be0_33 *)(((char *)(v3)) + 16));
    if (v4->f0x0_64 == -2 || *(uint64_u *)(((char *)(v3)) + 24) != (uint64_t)v2) {
        return;
    }
    v5 = v2;
    v6 = v2;
    for (; v5 != v2 || v4->f0x10_16 != (uint16_t)a2 || v4->f0x12_16 != (uint16_t)a3; v4 = ((struct s_1445a1be0_33 *)((uint64_t)v1 + 16 + v6 * 24)), v5 = *(uint64_u *)(((char *)((void *)v4)) + 8)) {
        v6 = v4->f0x0_64;
        if (v6 == -1) {
            return;
        }
    }
    return;
}

uint128_t class_146635af0::vf5(uint64_t a2)
{
    uint128_t xmm0;
    uint64_t v1;
    float v2;

    if ((uint16_t)a2 == 0xffff) {
        return this->vt->vf21(this);
    }
    v1 = (uint32_t)a2;
    if (this->f0x70_64 > v1) {
        v2 = (float)(int32_t)(uint32_t)*(uint16_u *)(this->f0x68_64 + v1 * 12 + 8) * 0.05f;
        if (v2 != 0.0f) {
            return insert128(xmm0, as_u32(v2), 0, 32);
        }
    }
    return this->vt->vf3(this, a2);
}

void class_146635af0::vf12(struct class_146568df0 *a2)
{
    struct s_14503e5b0_0 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = (struct s_14503e5b0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->f0x40_64 = (uint64_t)a2;
    return;
}

int32_t class_146635af0::vf17(uint32_t a2)
{
    struct s_1445a1d40_32 *v1;
    uint64_t v2, v5, v6;
    void *v3, *v4, *v7, *v8;

    v1 = (struct s_1445a1d40_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + 16;
    v4 = v3;
    v5 = 0;
    do {
        if (*(uint64_u *)v4 != -2) break;
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 16;
    } while (v5 <= v2);
    if ((int64_t)v5 > (int64_t)v2) {
        return 0xffffffff;
    }
    for (;;) {
        v6 = v5 << 4;
        v7 = ((char *)(v3)) + v6;
        if (*(uint16_u *)(((char *)(v7)) + 10) == a2) break;
        if ((int64_t)v5 > (int64_t)v2) goto continue_b11;
        v5 = v5 + 1;
        v8 = ((char *)((void *)v1)) + 32 + v6;
        while (v5 <= v2) {
            if (*(uint64_u *)v8 != -2) break;
            v5 = v5 + 1;
            v8 = ((char *)(v8)) + 16;
        }
    continue_b11:
        if ((int64_t)v5 > (int64_t)v2) {
            return 0xffffffff;
        }
    }
    return (uint32_t)*(uint16_u *)(((char *)(v7)) + 8);
}

struct s_140095400_0 *class_146635af0::vf20(struct s_140095400_0 *a2)
{
    struct s_1445a1dc0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v19, v21, v23, v24, v25;
    void *v3, *v9, *v17, *v18, *v20, *v26, *v27, *v28, *v29, *v30;
    uint32_t v10, v22;
    uint16_t v11;
    uint8_t local_68[24];
    uint32_t local_44;

    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    v1 = (struct s_1445a1dc0_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = ((char *)((void *)v1)) + 16;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 != -2) break;
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while (v4 <= v2);
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = NULL;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        for (;;) {
            if ((int64_t)v4 > (int64_t)v2) {
                *(uint64_u *)&local_68[8] = v7;
                *(ptr_u *)local_68 = v9;
                if (((uint8_t)v5 & 1) == 0) goto L_b47;
                v13 = v7 + 1;
                if (v7 != -1) {
                    if (v8 >= v13) goto L_b46;
                    v14 = (v13 >> 2) + v13;
                    if (v8 == v14) goto L_b46;
                    if (v14 != 0) {
                        v15 = (v14 + 3) & 0xfffffffffffffffc;
                        v16 = v15 << 2;
                        if (v9 == NULL) {
                            v17 = *(ptr_u *)&g_14abcc310;
                            local_44 = 2;
                            v9 = (void *)VCALL(v17, 10)(v17, v16, &local_44);
                        } else {
                            v18 = *(ptr_u *)&g_14abcc310;
                            v9 = (void *)VCALL(v18, 11)(v18, v9, v16, v5, v9, v7, v8);
                        }
                        *(ptr_u *)local_68 = v9;
                        *(uint64_u *)&local_68[16] = v15;
                        goto L_b46;
                    }
                } else if (v8 >> 1 <= v13) goto L_b46;
                if (v9 == NULL) {
                    v19 = 0;
                    v9 = NULL;
                    *(uint64_u *)&local_68[16] = v19;
                } else {
                    v20 = *(ptr_u *)&g_14abcc310;
                    VCALL(v20, 12)(v20, v9, v6, v5, v9, v7, v8);
                    v9 = NULL;
                    v21 = 0;
                    *(ptr_u *)local_68 = v9;
                    *(uint64_u *)&local_68[16] = v21;
                }
            L_b46:
                *(uint64_u *)&local_68[8] = v13;
                *(uint32_u *)(((char *)(v9)) + (v13 << 2) - 4) = ((uint32_t)v12 << 16) | v11;
                v9 = *(ptr_u *)local_68;
                goto L_b47;
            }
            if (((uint8_t)v5 & 1) != 0) {
                v12 = *(uint16_u *)(((char *)((void *)v1)) + (v4 << 4) + 24);
                v22 = v12 - 1;
                if (v22 == (uint32_t)v6) {
                    *(uint64_u *)&local_68[8] = v7;
                    *(uint64_u *)&local_68[16] = v8;
                    *(ptr_u *)local_68 = v9;
                    goto L_b24;
                }
                v23 = v7 + 1;
                if (v7 != -1) {
                    if (v8 < v23) {
                        v24 = (v23 >> 2) + v23;
                        if (v8 != v24) {
                            if (v24 == 0) break;
                            v8 = (v24 + 3) & 0xfffffffffffffffc;
                            v25 = v8 << 2;
                            if (v9 == NULL) {
                                v26 = *(ptr_u *)&g_14abcc310;
                                local_44 = 2;
                                v9 = (void *)VCALL(v26, 10)(v26, v25, &local_44, v22);
                            } else {
                                v27 = *(ptr_u *)&g_14abcc310;
                                v9 = (void *)VCALL(v27, 11)(v27, v9, v25, v22);
                            }
                        }
                    }
                } else if (v8 >> 1 > v23) {
                    if (v8 != 0) break;
                    v8 = 0;
                }
                *(uint32_u *)(((char *)(v9)) + (v7 << 2)) = v10;
                v1 = (struct s_1445a1dc0_32 *)this->f0x60_64;
                if (v1 != NULL) {
                    v2 = v1->f0x8_64;
                    if ((int64_t)v4 <= (int64_t)v2) {
                        v7 = v23;
                        goto L_b23;
                    }
                }
                *(uint64_u *)&local_68[8] = v23;
                *(uint64_u *)&local_68[16] = v8;
                *(ptr_u *)local_68 = v9;
                goto L_b47;
            }
        L_b23:
            *(uint64_u *)&local_68[8] = v7;
            *(uint64_u *)&local_68[16] = v8;
            *(ptr_u *)local_68 = v9;
            v12 = *(uint16_u *)(((char *)((void *)v1)) + (v4 << 4) + 24);
            v11 = v12;
        L_b24:
            if ((int64_t)v4 > (int64_t)v2) goto continue_b28;
            v28 = ((char *)((void *)v1)) + (v4 << 4) + 32;
            v4 = v4 + 1;
            while (v4 <= v2) {
                if (*(uint64_u *)v28 != -2) break;
                v4 = v4 + 1;
                v28 = ((char *)(v28)) + 16;
            }
        continue_b28:
            v5 = ((uint64_t)((uint32_t)(uint16_t)v12 << 16) & 0xffffffffffffff00) | 1;
            v6 = (uint16_t)v12;
            v10 = ((uint32_t)(uint16_t)v12 << 16) | v11;
        }
        v29 = *(ptr_u *)&g_14abcc310;
        VCALL(v29, 12)(v29, v9, v6, v22);
        __trap("bp");
    }
    v9 = NULL;
L_b47:
    sub_1445a20b0(((struct s_140007210_32 *)(local_68)));
    sub_1445a20c0(a2, ((struct s_140045f20_0 *)(local_68)));
    if (v9 != NULL) {
        v30 = *(ptr_u *)&g_14abcc310;
        VCALL(v30, 12)(v30, v9);
    }
    return a2;
}

void sub_1445a20b0(struct s_1445a20b0_0 *a1)
{
    sub_1445a2400(a1, a1->f0x8_64); return;
}

void sub_1445a20c0(struct s_141725940_0 *a1, struct s_1445a20c0_1 *a2)
{
    uint64_t v1, v2, v6, v8, v11;
    void *v3, *v9;
    uint16_t v4, v5, v10, v12;
    int32_t v7;
    uint8_t v13;
    uint16_t local_652;
    uint8_t local_650[24];
    uint8_t local_638[512];
    uint8_t local_438[1016];

    sub_140ebb920(a1);
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = *(uint16_u *)v3;
        local_652 = v4;
        if (v1 != 1) {
            v2 = 1;
            v5 = v4;
            v6 = 2;
            v7 = 0;
            for (;;) {
                v8 = v2 << 2;
                v9 = ((char *)(v3)) + v8;
                v10 = *(uint16_u *)(((char *)(v9)) - 2);
                if ((uint32_t)((uint64_t)v10 + 1) >= *(uint16_u *)v9) goto continue_b14;
                if (v5 != v10) {
                    *(uint32_u *)local_650 = 2;
                    *(ptr_u *)&local_650[8] = local_638;
                    *(uint64_u *)&local_650[16] = 512;
                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->ctor(((struct s_140001830_35 *)(local_650)));
                    sub_14547bc00(((struct s_140b5db40_0 *)(local_438)), ((void *)("0x{0:x}-0x{1:x}")));
                    ((struct class_146639ab0 *)(local_438))->sub_1445a2330(&local_652);
                    v11 = (uint64_t)v3 + v6;
                } else {
                    *(uint32_u *)local_650 = 2;
                    *(ptr_u *)&local_650[8] = local_638;
                    *(uint64_u *)&local_650[16] = 512;
                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->ctor(((struct s_140001830_35 *)(local_650)));
                    sub_14547bc00(((struct s_140b5db40_0 *)(local_438)), ((void *)("0x{0:x}")));
                    v11 = (uint64_t)&local_652;
                }
                ((struct class_146639ab0 *)(local_438))->sub_1445a2330(((void *)(v11)));
                sub_140b5ca40(((struct class_146639ab0 *)(local_438)));
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->dtor();
                if (v7 == 0) {
                    sub_141725940(a1, local_638, 0xffffffffffffffff);
                    v7 = 1;
                } else {
                    sub_141725940(a1, ((void *)(", ")), 0xffffffffffffffff);
                    sub_141725940(a1, local_638, 0xffffffffffffffff);
                    if (v7 > 3) goto L_b19;
                    v7 = v7 + 1;
                }
                v3 = (void *)a2->f0x0_64;
                v12 = *(uint16_u *)(((char *)(v3)) + v8);
                local_652 = v12;
                v1 = a2->f0x8_64;
                v5 = v12;
            continue_b14:
                v2 = v2 + 1;
                v6 = v6 + 4;
                if (v2 >= v1) {
                    v13 = v7 == 0;
                    break;
                }
            }
        } else {
            v13 = 1;
            v2 = 1;
        }
        *(uint32_u *)local_650 = 2;
        *(ptr_u *)&local_650[8] = local_638;
        *(uint64_u *)&local_650[16] = 512;
        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->ctor(((struct s_140001830_35 *)(local_650)));
        sub_14547bc00(((struct s_140b5db40_0 *)(local_438)), ((void *)("0x{0:x}-0x{1:x}")));
        ((struct class_146639ab0 *)(local_438))->sub_1445a2330(&local_652);
        ((struct class_146639ab0 *)(local_438))->sub_1445a2330(((char *)(v3)) + (v1 << 2) - 2);
        sub_140b5ca40(((struct class_146639ab0 *)(local_438)));
        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->dtor();
        if (v13 == 0) {
            sub_141725940(a1, ((void *)(", ")), 0xffffffffffffffff);
        }
        sub_141725940(a1, local_638, 0xffffffffffffffff);
    }
L_b19:
    if (v2 < a2->f0x8_64) {
        sub_141725940(a1, ((void *)(" (truncated)")), 0xffffffffffffffff);
    }
    return;
}

void class_146639ab0::sub_1445a2330(void *a2)
{
    void *v1;
    struct class_146639910 *v2, *v3;
    uint64_t v4;

    for (;;) {
        if ((uint8_t)sub_14544b360(this) == 0) break;
        if (this->f0x3f0_64 < 96) {
            v1 = (void *)this->f0x1e0_64;
            if (v1 == NULL) {
                v1 = *(ptr_u *)&g_14abcc310;
            }
            v2 = (struct class_146639910 *)VCALL(v1, 9)(v1, 96, 8, 0);
        } else {
            v2 = (struct class_146639910 *)this->f0x3e8_64;
            v3 = (struct class_146639910 *)((((uint64_t)v2 + 95) & 0xfffffffffffffff8) + 8);
            this->f0x3e8_64 = (uint64_t)v3;
            v4 = (uint64_t)v3 - ((uint64_t)this + 488);
            this->f0x3f0_64 = v4 < 513 ? 512 - v4 : 0;
        }
        if (v2 != NULL) {
            ((struct class_146639910 *)(v2))->ctor(this, *(uint16_u *)a2);
        }
        sub_140a079f0(this, v2, 1);
    }
    this->f0x9_8 = this->f0x9_8 + 1;
    return;
}

void sub_1445a2400(void *a1, uint64_t a2)
{
    int64_t v1, v18, v24, v25, v30, v31, v39;
    uint64_t v2, v3, v4, v5, v9, v11, v19, v27, v28, v32, v33, v34, v35, v36, v40;
    uint32_t v6, v13, v26, v29;
    void *v7, *v8, *v14, *v20, *v21, *v22, *v37, *v38;
    uint16_t v10, v12, v15, v16, v23;
    uint128_t v17;
    uint8_t local_2b8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2b8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 >= 10) {
            v4 = v1 << 2;
            v5 = *(uint64_u *)a1 + v4;
            v6 = *(uint32_u *)v5;
            v7 = (void *)(v5 + (v3 >> 1 << 2));
            *(uint32_u *)v5 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v6;
            v8 = *(ptr_u *)a1;
            v9 = (uint64_t)v8 + v4 + 4;
            v10 = *(uint16_u *)v9;
            v11 = (uint64_t)v8 + (a2 << 2) - 4;
            if (*(uint16_u *)v11 >= v10) {
                v12 = v10;
            } else {
                v13 = *(uint32_u *)v11;
                *(uint32_u *)v11 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v13;
                v8 = *(ptr_u *)a1;
                v12 = *(uint16_u *)(((char *)(v8)) + v4 + 4);
            }
            v14 = ((char *)(v8)) + v4;
            v15 = *(uint16_u *)v14;
            if (v15 >= v12) {
                v16 = v15;
            } else {
                v17 = *(uint64_u *)v14;
                *(uint64_u *)v14 = v_shuffle32x4(v17, v17, 1, 0, 6, 7);
                v8 = *(ptr_u *)a1;
                v16 = *(uint16_u *)(((char *)(v8)) + v4);
            }
            v18 = v1 + 1;
            v19 = a2 - 1;
            v20 = ((char *)(v8)) + (v19 << 2);
            if (*(uint16_u *)v20 < v16) {
                v21 = ((char *)(v8)) + v4;
                goto L_b19;
            }
        L_b20:
            v22 = ((char *)(v8)) + v4;
            v23 = *(uint16_u *)v22;
            for (;;) {
                v24 = v18 + 1;
                if (*(uint16_u *)(((char *)(v8)) + (v18 << 2) + 4) < v23) {
                    v18 = v24;
                } else {
                    break;
                }
            }
            for (;;) {
                v25 = v19 - 1;
                if (v23 < *(uint16_u *)(((char *)(v8)) + (v19 << 2) - 4)) {
                    v19 = v25;
                } else {
                    break;
                }
            }
            v21 = ((char *)(v8)) + (v25 << 2);
            if (v18 >= v25) {
                v26 = *(uint32_u *)v22;
                *(uint32_u *)v22 = *(uint32_u *)v21;
                *(uint32_u *)v21 = v26;
                if (v25 - v1 <= (int64_t)(a2 - v24)) {
                    v27 = a2;
                    a2 = v25;
                    v25 = v27;
                } else {
                    v28 = v1;
                    v1 = v24;
                    v24 = v28;
                }
                *(uint64_u *)v2 = v24;
                *(uint64_u *)(v2 + 8) = v25;
                v2 = v2 + 16;
                continue;
            }
            v20 = ((char *)(v8)) + (v24 << 2);
            v18 = v24;
            v19 = v25;
        L_b19:
            v29 = *(uint32_u *)v20;
            *(uint32_u *)v20 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v29;
            v8 = *(ptr_u *)a1;
            goto L_b20;
        }
        v30 = v1 + 1;
        if (v30 < (int64_t)a2) {
            v31 = v1;
            v32 = 0;
            do {
                v33 = *(uint64_u *)a1 + (v31 << 2);
                if (*(uint16_u *)(v33 + 4) >= *(uint16_u *)v33) goto continue_1445a251e;
                v34 = v32;
                v35 = v32;
                for (;;) {
                    *(uint64_u *)v33 = rol64(*(uint64_u *)v33, 32);
                    v36 = v34 - 1;
                    if (v34 == 0) break;
                    v37 = *(ptr_u *)a1;
                    v38 = ((char *)(v37)) + (v1 << 2);
                    if (*(uint16_u *)(((char *)(v38)) + (v35 << 2)) < *(uint16_u *)(((char *)(v38)) + (v36 << 2))) {
                        v33 = (uint64_t)v37 + (v31 << 2) - 4;
                        v34 = v36;
                        v31 = v31 - 1;
                        v35 = v36;
                    } else {
                        break;
                    }
                }
            continue_1445a251e:
                v39 = v30 + 1;
                v31 = v30;
                v30 = v39;
                v32 = v32 + 1;
            } while ((uint64_t)v30 != a2);
        }
        if (v2 <= (uint64_t)local_2b8) break;
        v40 = v2 - 16;
        a2 = *(uint64_u *)(v2 - 8);
        v1 = *(uint64_u *)v40;
        v2 = v40;
    }
    return;
}

void *sub_1445a25d0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a3;
    if (v1 >= a2) {
        if (*(int32_u *)&g_149e30620 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149e30620);
            if (*(uint32_u *)&g_149e30620 == -1) {
                *(uint32_u *)&g_149e305e8 = 1;
                *(ptr_u *)&g_149e305e0 = (void *)&g_146638530;
                *(uint64_u *)&g_149e305f0 = 0;
                *(uint128_t *)&g_149e30600 = 0;
                *(uint32_u *)&g_149e30618 = 0xffffffff;
                atexit(sub_1445a2690);
                sub_1455db934(&g_149e30620);
            }
            v2 = (void *)&g_149e305e0;
        } else {
            v2 = (void *)&g_149e305e0;
        }
    } else {
        v2 = (void *)(a1 + (v1 << 6));
    }
    return v2;
}

void sub_1445a2690(void)
{
    void *v1;

    *(ptr_u *)&g_149e305e0 = (void *)&g_146638530;
    v1 = *(ptr_u *)&g_149e305f0;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&g_149e305e0))->dtor(); return;
}

struct class_146635aa0 *class_146635aa0::ctor(void *a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146635aa0_vtbl *)((void *)&g_146635aa0));
    sub_140092750(((char *)((void *)this)) + 16, ((uint64_t)(a2)));
    sub_140092750(((char *)((void *)this)) + 24, ((uint64_t)(a2)));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    this->f0xa8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    return this;
}

int32_t sub_1445a2750(struct class_146635aa0 *a1, void *a2, uint16_t a3, uint16_t a4)
{
    uint8_t v1, v2, v14;
    void *v3, *v9, *v11, *v12, *v20, *v22, *v23, *v30, *v32, *v33, *v40, *v42, *v43, *v50, *v52, *v53,
        *v60, *v62, *v63, *v70, *v72, *v73, *v80, *v82, *v83, *v90, *v92, *v93, *v100, *v102, *v103, *v110,
        *v112, *v113, *v120, *v122, *v123, *v128, *v130;
    struct s_1445a2750_32 *v4, *v15, *v25, *v35, *v45, *v55, *v65, *v75, *v85, *v95, *v105, *v115;
    uint64_t v5, v6, v7, v8, v10, v13, v16, v17, v18, v19, v21, v24, v26, v27, v28, v29, v31, v34, v36,
        v37, v38, v39, v41, v44, v46, v47, v48, v49, v51, v54, v56, v57, v58, v59, v61, v64, v66, v67,
        v68, v69, v71, v74, v76, v77, v78, v79, v81, v84, v86, v87, v88, v89, v91, v94, v96, v97, v98,
        v99, v101, v104, v106, v107, v108, v109, v111, v114, v116, v117, v118, v119, v121, v124, v126,
        v127, v129;
    struct s_1445a2750_33 *v125;
    uint32_t local_44;

    v1 = *(uint8_t *)a2;
    v2 = v1;
    v3 = ((char *)(a2)) + 1;
    while (v2 != 0) {
        v4 = (struct s_1445a2750_32 *)a1->f0x10_64;
        v5 = v4->f0x8_64;
        v6 = v5 >> 12;
        if (v6 < v4->f0x10_64) goto continue_b9;
        v7 = v4->f0x18_64;
        if (v7 <= v6) {
            v8 = v4->f0x20_64;
            if (v8 == 0) {
                v9 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v10 = VCALL(v9, 14)(v9, v4, 2048, &local_44);
            } else {
                v11 = *(ptr_u *)&g_14abcc310;
                v10 = VCALL(v11, 11)(v11, v8, (v7 << 3) + 2048);
            }
            v4->f0x20_64 = v10;
            v4->f0x18_64 = v4->f0x18_64 + 256;
        }
        v12 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v13 = VCALL(v12, 14)(v12, v4, 4096, &local_44);
        *(uint64_u *)(v4->f0x20_64 + (v6 << 3)) = v13;
        v4->f0x10_64 = v4->f0x10_64 + 1;
        v5 = v4->f0x8_64;
    continue_b9:
        *(uint8_t *)(*(uint64_u *)(v4->f0x20_64 + (v6 << 3)) + ((uint32_t)v5 & 0xfff)) = v2;
        v4->f0x8_64 = v4->f0x8_64 + 1;
        v14 = *(uint8_t *)v3;
        v2 = v14;
        v3 = ((char *)(v3)) + 1;
    }
    v15 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v16 = v15->f0x8_64;
    v17 = v16 >> 12;
    if (v17 >= v15->f0x10_64) {
        v18 = v15->f0x18_64;
        if (v18 <= v17) {
            v19 = v15->f0x20_64;
            if (v19 == 0) {
                v20 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v21 = VCALL(v20, 14)(v20, v15, 2048, &local_44);
            } else {
                v22 = *(ptr_u *)&g_14abcc310;
                v21 = VCALL(v22, 11)(v22, v19, (v18 << 3) + 2048);
            }
            v15->f0x20_64 = v21;
            v15->f0x18_64 = v15->f0x18_64 + 256;
        }
        v23 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v24 = VCALL(v23, 14)(v23, v15, 4096, &local_44);
        *(uint64_u *)(v15->f0x20_64 + (v17 << 3)) = v24;
        v15->f0x10_64 = v15->f0x10_64 + 1;
        v16 = v15->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v15->f0x20_64 + (v17 << 3)) + ((uint32_t)v16 & 0xfff)) = 0;
    v15->f0x8_64 = v15->f0x8_64 + 1;
    v25 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v26 = v25->f0x8_64;
    a1->f0x100_32 = v26;
    v27 = v26 >> 12;
    if (v27 >= v25->f0x10_64) {
        v28 = v25->f0x18_64;
        if (v28 <= v27) {
            v29 = v25->f0x20_64;
            if (v29 == 0) {
                v30 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v31 = VCALL(v30, 14)(v30, v25, 2048, &local_44);
            } else {
                v32 = *(ptr_u *)&g_14abcc310;
                v31 = VCALL(v32, 11)(v32, v29, (v28 << 3) + 2048);
            }
            v25->f0x20_64 = v31;
            v25->f0x18_64 = v25->f0x18_64 + 256;
        }
        v33 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v34 = VCALL(v33, 14)(v33, v25, 4096, &local_44);
        *(uint64_u *)(v25->f0x20_64 + (v27 << 3)) = v34;
        v25->f0x10_64 = v25->f0x10_64 + 1;
        v26 = v25->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v25->f0x20_64 + (v27 << 3)) + ((uint32_t)v26 & 0xfff)) = a3;
    v25->f0x8_64 = v25->f0x8_64 + 1;
    v35 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v36 = v35->f0x8_64;
    v37 = v36 >> 12;
    if (v37 >= v35->f0x10_64) {
        v38 = v35->f0x18_64;
        if (v38 <= v37) {
            v39 = v35->f0x20_64;
            if (v39 == 0) {
                v40 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v41 = VCALL(v40, 14)(v40, v35, 2048, &local_44);
            } else {
                v42 = *(ptr_u *)&g_14abcc310;
                v41 = VCALL(v42, 11)(v42, v39, (v38 << 3) + 2048);
            }
            v35->f0x20_64 = v41;
            v35->f0x18_64 = v35->f0x18_64 + 256;
        }
        v43 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v44 = VCALL(v43, 14)(v43, v35, 4096, &local_44);
        *(uint64_u *)(v35->f0x20_64 + (v37 << 3)) = v44;
        v35->f0x10_64 = v35->f0x10_64 + 1;
        v36 = v35->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v35->f0x20_64 + (v37 << 3)) + ((uint32_t)v36 & 0xfff)) = (uint8_t)(a3 >> 8);
    v35->f0x8_64 = v35->f0x8_64 + 1;
    v45 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v46 = v45->f0x8_64;
    v47 = v46 >> 12;
    if (v47 >= v45->f0x10_64) {
        v48 = v45->f0x18_64;
        if (v48 <= v47) {
            v49 = v45->f0x20_64;
            if (v49 == 0) {
                v50 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v51 = VCALL(v50, 14)(v50, v45, 2048, &local_44);
            } else {
                v52 = *(ptr_u *)&g_14abcc310;
                v51 = VCALL(v52, 11)(v52, v49, (v48 << 3) + 2048);
            }
            v45->f0x20_64 = v51;
            v45->f0x18_64 = v45->f0x18_64 + 256;
        }
        v53 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v54 = VCALL(v53, 14)(v53, v45, 4096, &local_44);
        *(uint64_u *)(v45->f0x20_64 + (v47 << 3)) = v54;
        v45->f0x10_64 = v45->f0x10_64 + 1;
        v46 = v45->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v45->f0x20_64 + (v47 << 3)) + ((uint32_t)v46 & 0xfff)) = a4;
    v45->f0x8_64 = v45->f0x8_64 + 1;
    v55 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v56 = v55->f0x8_64;
    v57 = v56 >> 12;
    if (v57 >= v55->f0x10_64) {
        v58 = v55->f0x18_64;
        if (v58 <= v57) {
            v59 = v55->f0x20_64;
            if (v59 == 0) {
                v60 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v61 = VCALL(v60, 14)(v60, v55, 2048, &local_44);
            } else {
                v62 = *(ptr_u *)&g_14abcc310;
                v61 = VCALL(v62, 11)(v62, v59, (v58 << 3) + 2048);
            }
            v55->f0x20_64 = v61;
            v55->f0x18_64 = v55->f0x18_64 + 256;
        }
        v63 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v64 = VCALL(v63, 14)(v63, v55, 4096, &local_44);
        *(uint64_u *)(v55->f0x20_64 + (v57 << 3)) = v64;
        v55->f0x10_64 = v55->f0x10_64 + 1;
        v56 = v55->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v55->f0x20_64 + (v57 << 3)) + ((uint32_t)v56 & 0xfff)) = (uint8_t)(a4 >> 8);
    v55->f0x8_64 = v55->f0x8_64 + 1;
    v65 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v66 = v65->f0x8_64;
    v67 = v66 >> 12;
    if (v67 >= v65->f0x10_64) {
        v68 = v65->f0x18_64;
        if (v68 <= v67) {
            v69 = v65->f0x20_64;
            if (v69 == 0) {
                v70 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v71 = VCALL(v70, 14)(v70, v65, 2048, &local_44);
            } else {
                v72 = *(ptr_u *)&g_14abcc310;
                v71 = VCALL(v72, 11)(v72, v69, (v68 << 3) + 2048);
            }
            v65->f0x20_64 = v71;
            v65->f0x18_64 = v65->f0x18_64 + 256;
        }
        v73 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v74 = VCALL(v73, 14)(v73, v65, 4096, &local_44);
        *(uint64_u *)(v65->f0x20_64 + (v67 << 3)) = v74;
        v65->f0x10_64 = v65->f0x10_64 + 1;
        v66 = v65->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v65->f0x20_64 + (v67 << 3)) + ((uint32_t)v66 & 0xfff)) = 0;
    v65->f0x8_64 = v65->f0x8_64 + 1;
    v75 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v76 = v75->f0x8_64;
    v77 = v76 >> 12;
    if (v77 >= v75->f0x10_64) {
        v78 = v75->f0x18_64;
        if (v78 <= v77) {
            v79 = v75->f0x20_64;
            if (v79 == 0) {
                v80 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v81 = VCALL(v80, 14)(v80, v75, 2048, &local_44);
            } else {
                v82 = *(ptr_u *)&g_14abcc310;
                v81 = VCALL(v82, 11)(v82, v79, (v78 << 3) + 2048);
            }
            v75->f0x20_64 = v81;
            v75->f0x18_64 = v75->f0x18_64 + 256;
        }
        v83 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v84 = VCALL(v83, 14)(v83, v75, 4096, &local_44);
        *(uint64_u *)(v75->f0x20_64 + (v77 << 3)) = v84;
        v75->f0x10_64 = v75->f0x10_64 + 1;
        v76 = v75->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v75->f0x20_64 + (v77 << 3)) + ((uint32_t)v76 & 0xfff)) = 0;
    v75->f0x8_64 = v75->f0x8_64 + 1;
    v85 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v86 = v85->f0x8_64;
    v87 = v86 >> 12;
    if (v87 >= v85->f0x10_64) {
        v88 = v85->f0x18_64;
        if (v88 <= v87) {
            v89 = v85->f0x20_64;
            if (v89 == 0) {
                v90 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v91 = VCALL(v90, 14)(v90, v85, 2048, &local_44);
            } else {
                v92 = *(ptr_u *)&g_14abcc310;
                v91 = VCALL(v92, 11)(v92, v89, (v88 << 3) + 2048);
            }
            v85->f0x20_64 = v91;
            v85->f0x18_64 = v85->f0x18_64 + 256;
        }
        v93 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v94 = VCALL(v93, 14)(v93, v85, 4096, &local_44);
        *(uint64_u *)(v85->f0x20_64 + (v87 << 3)) = v94;
        v85->f0x10_64 = v85->f0x10_64 + 1;
        v86 = v85->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v85->f0x20_64 + (v87 << 3)) + ((uint32_t)v86 & 0xfff)) = 0;
    v85->f0x8_64 = v85->f0x8_64 + 1;
    v95 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v96 = v95->f0x8_64;
    v97 = v96 >> 12;
    if (v97 >= v95->f0x10_64) {
        v98 = v95->f0x18_64;
        if (v98 <= v97) {
            v99 = v95->f0x20_64;
            if (v99 == 0) {
                v100 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v101 = VCALL(v100, 14)(v100, v95, 2048, &local_44);
            } else {
                v102 = *(ptr_u *)&g_14abcc310;
                v101 = VCALL(v102, 11)(v102, v99, (v98 << 3) + 2048);
            }
            v95->f0x20_64 = v101;
            v95->f0x18_64 = v95->f0x18_64 + 256;
        }
        v103 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v104 = VCALL(v103, 14)(v103, v95, 4096, &local_44);
        *(uint64_u *)(v95->f0x20_64 + (v97 << 3)) = v104;
        v95->f0x10_64 = v95->f0x10_64 + 1;
        v96 = v95->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v95->f0x20_64 + (v97 << 3)) + ((uint32_t)v96 & 0xfff)) = 0;
    v95->f0x8_64 = v95->f0x8_64 + 1;
    v105 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v106 = v105->f0x8_64;
    v107 = v106 >> 12;
    if (v107 >= v105->f0x10_64) {
        v108 = v105->f0x18_64;
        if (v108 <= v107) {
            v109 = v105->f0x20_64;
            if (v109 == 0) {
                v110 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v111 = VCALL(v110, 14)(v110, v105, 2048, &local_44);
            } else {
                v112 = *(ptr_u *)&g_14abcc310;
                v111 = VCALL(v112, 11)(v112, v109, (v108 << 3) + 2048);
            }
            v105->f0x20_64 = v111;
            v105->f0x18_64 = v105->f0x18_64 + 256;
        }
        v113 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v114 = VCALL(v113, 14)(v113, v105, 4096, &local_44);
        *(uint64_u *)(v105->f0x20_64 + (v107 << 3)) = v114;
        v105->f0x10_64 = v105->f0x10_64 + 1;
        v106 = v105->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v105->f0x20_64 + (v107 << 3)) + ((uint32_t)v106 & 0xfff)) = 0;
    v105->f0x8_64 = v105->f0x8_64 + 1;
    v115 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v116 = v115->f0x8_64;
    v117 = v116 >> 12;
    if (v117 >= v115->f0x10_64) {
        v118 = v115->f0x18_64;
        if (v118 <= v117) {
            v119 = v115->f0x20_64;
            if (v119 == 0) {
                v120 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v121 = VCALL(v120, 14)(v120, v115, 2048, &local_44);
            } else {
                v122 = *(ptr_u *)&g_14abcc310;
                v121 = VCALL(v122, 11)(v122, v119, (v118 << 3) + 2048);
            }
            v115->f0x20_64 = v121;
            v115->f0x18_64 = v115->f0x18_64 + 256;
        }
        v123 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v124 = VCALL(v123, 14)(v123, v115, 4096, &local_44);
        *(uint64_u *)(v115->f0x20_64 + (v117 << 3)) = v124;
        v115->f0x10_64 = v115->f0x10_64 + 1;
        v116 = v115->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v115->f0x20_64 + (v117 << 3)) + ((uint32_t)v116 & 0xfff)) = 0;
    v115->f0x8_64 = v115->f0x8_64 + 1;
    a1->f0x104_64 = 0;
    a1->f0x10c_32 = *(uint32_u *)(a1->f0x10_64 + 8);
    sub_1445a5540(((char *)((void *)a1)) + 16, 0);
    sub_1445a5540(((char *)((void *)a1)) + 16, 0);
    v125 = (struct s_1445a2750_33 *)a1->f0xa8_64;
    if (v125 != NULL) {
        v126 = v125->f0x8_64;
        v127 = v126 + 1;
        v128 = ((char *)((void *)v125)) + 16;
        v129 = v127 + (v126 == -1);
        do {
            if (*(uint64_u *)v128 != -2) {
                *(uint64_u *)v128 = 0xfffffffffffffffe;
            }
            v128 = ((char *)(v128)) + 24;
            v129 = v129 - 1;
        } while (v129 != 0);
        v130 = *(ptr_u *)&g_14abcc310;
        VCALL(v130, 12)(v130, v125, v127);
        a1->f0xa8_64 = 0;
    }
    a1->f0xb8_64 = 0;
    a1->f0xe0_64 = 0;
    return 0;
}

int32_t sub_1445a30d0(struct class_146635aa0 *a1)
{
    a1->f0x38_64 = 0;
    a1->f0x60_64 = 0;
    return 0;
}

void sub_1445a30e0(struct class_146635aa0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v10, v11, v12, v13, v14, v16, v19;
    void *v6, *v8, *v9, *v15, *v17, *v18;
    uint32_t local_2c;

    if (a1->f0x60_64 == 0) {
        v1 = 0;
    } else {
        sub_1445a6610(a1);
        v1 = a1->f0x60_64;
    }
    v2 = a1->f0x38_32;
    v3 = v1 >> 6;
    if (v3 >= a1->f0x68_64) {
        v4 = a1->f0x70_64;
        if (v4 <= v3) {
            v5 = a1->f0x78_64;
            if (v5 == 0) {
                v6 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v7 = VCALL(v6, 10)(v6, 512, &local_2c);
            } else {
                v8 = *(ptr_u *)&g_14abcc310;
                v7 = VCALL(v8, 11)(v8, v5, (v4 << 3) + 512);
            }
            a1->f0x78_64 = v7;
            a1->f0x70_64 = a1->f0x70_64 + 64;
        }
        v9 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v10 = VCALL(v9, 10)(v9, 512, &local_2c);
        *(uint64_u *)(a1->f0x78_64 + (v3 << 3)) = v10;
        a1->f0x68_64 = a1->f0x68_64 + 1;
        v1 = a1->f0x60_64;
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0x78_64 + (v3 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 3)) = v2 | 0x100000000;
    a1->f0x60_64 = a1->f0x60_64 + 1;
    v11 = a1->f0x38_64;
    v12 = v11 >> 6;
    if (v12 >= a1->f0x40_64) {
        v13 = a1->f0x48_64;
        if (v13 <= v12) {
            v14 = a1->f0x50_64;
            if (v14 == 0) {
                v15 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v16 = VCALL(v15, 10)(v15, 512, &local_2c);
            } else {
                v17 = *(ptr_u *)&g_14abcc310;
                v16 = VCALL(v17, 11)(v17, v14, (v13 << 3) + 512);
            }
            a1->f0x50_64 = v16;
            a1->f0x48_64 = a1->f0x48_64 + 64;
        }
        v18 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v19 = VCALL(v18, 10)(v18, 256, &local_2c);
        *(uint64_u *)(a1->f0x50_64 + (v12 << 3)) = v19;
        a1->f0x40_64 = a1->f0x40_64 + 1;
        v11 = a1->f0x38_64;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v12 << 3)) + ((uint64_t)((uint32_t)v11 & 0x3f) << 2)) = (a3 << 16) + ((uint64_t)(a2 & 0x7fff) << 1);
    a1->f0x38_64 = a1->f0x38_64 + 1;
    return;
}

void sub_1445a3270(struct class_146635aa0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v12, v13, v14;
    uint32_t v4;
    void *v8, *v10, *v11;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x38_64;
    v2 = a1->f0x60_64 - 1;
    if (*(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + (v2 >> 6 << 3)) + ((uint64_t)((uint32_t)v2 & 0x3f) << 3) + 4) != 0 && (v3 = v1 - 1, v4 = *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v3 >> 6 << 3)) + ((uint64_t)((uint32_t)v3 & 0x3f) << 2)), ((uint16_t)(a3 ^ (v4 >> 16)) | (uint16_t)((uint32_t)a2 ^ ((int32_t)(int16_t)v4 >> 1))) == 0)) {
        return;
    }
    v5 = v1 >> 6;
    if (v5 >= a1->f0x40_64) {
        v6 = a1->f0x48_64;
        if (v6 <= v5) {
            v7 = a1->f0x50_64;
            if (v7 == 0) {
                v8 = *(ptr_u *)&g_14abcc310;
                local_28 = 261;
                v9 = VCALL(v8, 10)(v8, 512, &local_28);
            } else {
                v10 = *(ptr_u *)&g_14abcc310;
                v9 = VCALL(v10, 11)(v10, v7, (v6 << 3) + 512);
            }
            a1->f0x50_64 = v9;
            a1->f0x48_64 = a1->f0x48_64 + 64;
        }
        v11 = *(ptr_u *)&g_14abcc310;
        local_24 = 261;
        v12 = VCALL(v11, 10)(v11, 256, &local_24);
        *(uint64_u *)(a1->f0x50_64 + (v5 << 3)) = v12;
        a1->f0x40_64 = a1->f0x40_64 + 1;
        v1 = a1->f0x38_64;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v5 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 2)) = (uint16_t)((uint32_t)a2 << 1) | (a3 << 16);
    a1->f0x38_64 = a1->f0x38_64 + 1;
    v13 = a1->f0x60_64 - 1;
    v14 = *(uint64_u *)(a1->f0x78_64 + (v13 >> 6 << 3)) + ((uint64_t)((uint32_t)v13 & 0x3f) << 3) + 4;
    *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
    return;
}

void sub_1445a33b0(struct class_146635aa0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint16_t a5)
{
    uint64_t v1, v3, v4, v5, v11, v12, v13, v15, v18, v19, v20, v21, v22, v24, v27, v28, v29;
    int16_t v2;
    uint32_t v6, v7, v9;
    int32_t v8, v10;
    void *v14, *v16, *v17, *v23, *v25, *v26;
    uint32_t local_34;

    v1 = a1->f0x38_64;
    v2 = a5;
    v3 = a1->f0x60_64 - 1;
    v4 = v3 >> 6;
    if (*(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + (v4 << 3)) + ((uint64_t)((uint32_t)v3 & 0x3f) << 3) + 4) != 0) {
        v5 = v1 - 1;
        v6 = (int16_t)a4;
        v7 = (int16_t)a2 - v6;
        v8 = *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v5 >> 6 << 3)) + ((uint64_t)((uint32_t)v5 & 0x3f) << 2));
        v9 = (((int32_t)(int16_t)v8 >> 1) - v6) * ((int16_t)a3 - (int32_t)v2) + (v2 - (v8 >> 16)) * v7;
        v10 = -v9;
        if ((v10 < 0 ? v9 : (uint32_t)v10) < 6) {
            sub_1445a3270(a1, (uint16_t)a4, (uint16_t)v2); return;
        }
        v4 = v7;
    }
    v11 = v1 >> 6;
    if (v11 >= a1->f0x40_64) {
        v12 = a1->f0x48_64;
        if (v12 <= v11) {
            v13 = a1->f0x50_64;
            if (v13 == 0) {
                v14 = *(ptr_u *)&g_14abcc310;
                local_34 = 261;
                v15 = VCALL(v14, 10)(v14, 512, &local_34, v4);
            } else {
                v16 = *(ptr_u *)&g_14abcc310;
                v15 = VCALL(v16, 11)(v16, v13, (v12 << 3) + 512, v4);
            }
            a1->f0x50_64 = v15;
            a1->f0x48_64 = a1->f0x48_64 + 64;
        }
        v17 = *(ptr_u *)&g_14abcc310;
        local_34 = 261;
        v18 = VCALL(v17, 10)(v17, 256, &local_34);
        *(uint64_u *)(a1->f0x50_64 + (v11 << 3)) = v18;
        a1->f0x40_64 = a1->f0x40_64 + 1;
        v1 = a1->f0x38_64;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v11 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 2)) = (uint16_t)((a2 << 1) + 1) | (a3 << 16);
    v19 = a1->f0x38_64 + 1;
    a1->f0x38_64 = v19;
    v20 = v19 >> 6;
    if (v20 >= a1->f0x40_64) {
        v21 = a1->f0x48_64;
        if (v21 <= v20) {
            v22 = a1->f0x50_64;
            if (v22 == 0) {
                v23 = *(ptr_u *)&g_14abcc310;
                local_34 = 261;
                v24 = VCALL(v23, 10)(v23, 512, &local_34);
            } else {
                v25 = *(ptr_u *)&g_14abcc310;
                v24 = VCALL(v25, 11)(v25, v22, (v21 << 3) + 512);
            }
            a1->f0x50_64 = v24;
            a1->f0x48_64 = a1->f0x48_64 + 64;
        }
        v26 = *(ptr_u *)&g_14abcc310;
        local_34 = 261;
        v27 = VCALL(v26, 10)(v26, 256, &local_34);
        *(uint64_u *)(a1->f0x50_64 + (v20 << 3)) = v27;
        a1->f0x40_64 = a1->f0x40_64 + 1;
        v19 = a1->f0x38_64;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v20 << 3)) + ((uint64_t)((uint32_t)v19 & 0x3f) << 2)) = ((uint32_t)(uint16_t)v2 << 16) | (uint16_t)(((uint64_t)(uint32_t)a4 << 1) + 1);
    a1->f0x38_64 = a1->f0x38_64 + 1;
    v28 = a1->f0x60_64 - 1;
    v29 = *(uint64_u *)(a1->f0x78_64 + (v28 >> 6 << 3)) + ((uint64_t)((uint32_t)v28 & 0x3f) << 3) + 4;
    *(uint32_u *)v29 = *(uint32_u *)v29 + 2;
    return;
}

void sub_1445a35f0(struct s_1445a35f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v5, v9, v10, v11, v12, v14, v17, v19, v20, v21, v22, v24, v27, v29, v30, v33, v38,
        v42, v45, v49, v50, v55, v63, v65, v68, v70, v71, v74, v78, v79, v80, v87, v88, v94, v96, v98,
        v100, v101, v104, v109, v111, v112, v113, v115, v116, v122, v123, v136, v137, v138, v139, v140,
        v142, v145;
    struct s_1445a35f0_32 *v2, *v6, *v125;
    void *v4, *v13, *v15, *v16, *v18, *v23, *v25, *v26, *v28, *v31, *v32, *v35, *v41, *v48, *v67, *v72,
        *v75, *v81, *v82, *v83, *v84, *v86, *v89, *v102, *v106, *v117, *v118, *v119, *v121, *v124, *v141,
        *v143, *v144;
    uint32_t v7, v34, v36, v37, v39, v40, v43, v44, v46, v47, v52, v53, v54, v56, v57, v58, v59, v60,
        v61, v62, v66, v90, v91, v93, v97, v105, v110, v114, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135;
    uint8_t v8, v92;
    int16_t v51;
    struct s_1445a35f0_34 *v64;
    int64_t v69, v76, v77, v85, v99, v107, v108, v120;
    struct s_1445a35f0_35 *v73;
    struct s_1445a35f0_37 *v95;
    struct s_1445a35f0_38 *v103;
    uint8_t local_b4[100];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    *(uint8_t *)&local_b4[52] = a2;
    v1 = a1->f0x104_16;
    v2 = (struct s_1445a35f0_32 *)a1->f0x10_64;
    v3 = a1->f0x60_64;
    *(ptr_u *)&local_b4[4] = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_b4[36] = v1;
    *(uint64_u *)&local_b4[20] = v2->f0x8_64;
    if (v3 != 0) {
        sub_1445a6610(a1);
    }
    sub_1445a6c50(a1, &local_44, &local_48, &local_4c, ((uint64_t)(&local_50)));
    v4 = *(ptr_u *)&local_b4[4];
    sub_1445a7030(v4, local_44);
    sub_1445a7030(v4, local_48);
    sub_1445a7030(v4, local_4c);
    sub_1445a7030(v4, local_50);
    v5 = a1->f0x60_64;
    v6 = (struct s_1445a35f0_32 *)a1->f0x10_64;
    v7 = v5 << 1;
    if (((uint32_t)v5 & 0xffffff80) == 0) {
        v8 = v7;
    } else {
        v9 = v6->f0x8_64;
        v10 = v9 >> 12;
        if (v10 >= v6->f0x10_64) {
            v11 = v6->f0x18_64;
            if (v11 <= v10) {
                v12 = v6->f0x20_64;
                if (v12 == 0) {
                    v13 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_b4 = 261;
                    v14 = VCALL(v13, 14)(v13, v6, 2048, local_b4);
                } else {
                    v15 = *(ptr_u *)&g_14abcc310;
                    v14 = VCALL(v15, 11)(v15, v12, (v11 << 3) + 2048);
                }
                v6->f0x20_64 = v14;
                v6->f0x18_64 = v6->f0x18_64 + 256;
            }
            v16 = *(ptr_u *)&g_14abcc310;
            *(uint32_u *)local_b4 = 261;
            v17 = VCALL(v16, 14)(v16, v6, 4096, local_b4);
            *(uint64_u *)(v6->f0x20_64 + (v10 << 3)) = v17;
            v6->f0x10_64 = v6->f0x10_64 + 1;
            v9 = v6->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v6->f0x20_64 + (v10 << 3)) + ((uint32_t)v9 & 0xfff)) = (uint8_t)v7 | 1;
        v18 = *(ptr_u *)&local_b4[4];
        v6->f0x8_64 = v6->f0x8_64 + 1;
        v6 = ((struct s_1445a2750_32 *)(*(ptr_u *)v18));
        v8 = (uint32_t)v5 >> 7;
    }
    v19 = v6->f0x8_64;
    v20 = v19 >> 12;
    if (v20 >= v6->f0x10_64) {
        v21 = v6->f0x18_64;
        if (v21 <= v20) {
            v22 = v6->f0x20_64;
            if (v22 == 0) {
                v23 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_b4 = 261;
                v24 = VCALL(v23, 14)(v23, v6, 2048, local_b4);
            } else {
                v25 = *(ptr_u *)&g_14abcc310;
                v24 = VCALL(v25, 11)(v25, v22, (v21 << 3) + 2048);
            }
            v6->f0x20_64 = v24;
            v6->f0x18_64 = v6->f0x18_64 + 256;
        }
        v26 = *(ptr_u *)&g_14abcc310;
        *(uint32_u *)local_b4 = 261;
        v27 = VCALL(v26, 14)(v26, v6, 4096, local_b4);
        *(uint64_u *)(v6->f0x20_64 + (v20 << 3)) = v27;
        v6->f0x10_64 = v6->f0x10_64 + 1;
        v19 = v6->f0x8_64;
    }
    v28 = (void *)v6->f0x20_64;
    *(ptr_u *)&local_b4[68] = a1;
    *(uint8_t *)(*(uint64_u *)(((char *)(v28)) + (v20 << 3)) + ((uint32_t)v19 & 0xfff)) = v8;
    v6->f0x8_64 = v6->f0x8_64 + 1;
    if (a1->f0x60_64 == 0) {
        *(uint64_u *)&local_b4[60] = 0;
    } else {
        *(uint64_u *)&local_b4[60] = 0;
        *(ptr_u *)&local_b4[84] = ((char *)((void *)a1)) + 32;
        v29 = 0;
        v30 = 0;
        do {
            v31 = (void *)a1->f0x78_64;
            *(uint64_u *)&local_b4[28] = v30;
            v32 = (void *)a1->f0x50_64;
            v33 = *(uint64_u *)(((char *)(v31)) + (v29 >> 6 << 3)) + ((uint64_t)((uint32_t)v29 & 0x3f) << 3);
            v34 = *(uint32_u *)v33;
            v35 = (void *)(v33 + 4);
            v36 = *(uint32_u *)v35;
            if (v36 < 2) {
                v37 = 0;
            } else {
                v38 = 1;
                v37 = 0;
                do {
                    v39 = v34 + v38;
                    v37 = v37 + 1;
                    v40 = v38 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)(v39 >> 6) << 3)) + ((uint64_t)(v39 & 0x3f) << 2)) & 1) + 1;
                    v38 = v40;
                } while (v40 < v36);
            }
            v41 = *(ptr_u *)&local_b4[4];
            v42 = *(uint64_u *)(((char *)(v32)) + ((uint64_t)(v34 >> 6) << 3)) + ((uint64_t)(v34 & 0x3f) << 2);
            v43 = *(int16_u *)(v42 + 2);
            v44 = (int32_t)*(int16_u *)v42 >> 1;
            sub_1445a7030(v41, v44);
            sub_1445a7030(v41, v43);
            *(uint64_u *)&local_b4[12] = *(uint64_u *)(*(uint64_u *)v41 + 8);
            sub_1445a5850(v41, v37 << 1);
            if (*(uint32_u *)v35 >= 2) {
                v45 = 1;
                v46 = v44;
                v47 = v43;
                do {
                    v48 = (void *)a1->f0x50_64;
                    v49 = *(uint32_u *)v33 + v45;
                    v50 = *(uint64_u *)(((char *)(v48)) + ((uint64_t)((uint32_t)v49 >> 6) << 3)) + ((uint64_t)((uint32_t)v49 & 0x3f) << 2);
                    v51 = *(uint16_u *)v50;
                    if (((uint8_t)v51 & 1) != 0) {
                        v52 = v49 + 1;
                        v53 = (int32_t)v51 >> 1;
                        v54 = *(int16_u *)(v50 + 2);
                        v55 = *(uint64_u *)(((char *)(v48)) + ((uint64_t)(v52 >> 6) << 3)) + ((uint64_t)(v52 & 0x3f) << 2);
                        v56 = *(int16_u *)(v55 + 2);
                        v57 = (int32_t)*(int16_u *)v55 >> 1;
                        sub_1445a71d0(((void *)(*(uint64_u *)&local_b4[4])), v53 - v46, v54 - v47, v57 - v53, v56 - v54);
                        v45 = (uint32_t)v45 + 1;
                        v58 = v56;
                        a1 = ((struct class_146635aa0 *)(*(ptr_u *)&local_b4[68]));
                        v46 = v57;
                    } else {
                        v59 = *(int16_u *)(v50 + 2);
                        v60 = (int32_t)v51 >> 1;
                        v61 = v60 - v46;
                        if (v60 != v46) {
                            if (v59 != v47) {
                                sub_1445a9540(((void *)(*(uint64_u *)&local_b4[4])), v61, v59 - v47);
                                v58 = v59;
                            } else {
                                sub_1445a9210(((void *)(*(uint64_u *)&local_b4[4])), v61);
                                v58 = v47;
                            }
                            v46 = v60;
                        } else {
                            sub_1445a8ef0(((void *)(*(uint64_u *)&local_b4[4])), v59 - v47);
                            v58 = v59;
                        }
                    }
                    v62 = (uint32_t)v45 + 1;
                    v45 = v62;
                    v47 = v58;
                } while (v62 < *(uint32_u *)v35);
            }
            if (*(uint8_t *)&local_b4[52] == 0) goto continue_b62;
            v63 = sub_1445a9e40(((struct s_1445a9e40_0 *)(a1)), *(uint64_u *)&local_b4[12]);
            v64 = (struct s_1445a35f0_34 *)a1->f0x20_64;
            if (v64 == NULL) {
                v65 = 8;
                v66 = v63;
                v67 = *(ptr_u *)&local_b4[84];
                sub_1445aa0a0(v67, ((void *)(v65)));
                v64 = ((struct s_140007b80_0 *)(*(ptr_u *)v67));
                v68 = v64->f0x8_64;
                v69 = (uint32_t)v63 & (uint32_t)v68;
                v70 = v64->f0x0_64;
                v71 = *(uint64_u *)(((char *)((void *)v64)) + (v69 << 5) + 16);
            } else {
                v68 = v64->f0x8_64;
                *(uint32_u *)&local_b4[44] = v63;
                v69 = (uint32_t)v68 & (uint32_t)v63;
                v72 = ((char *)((void *)v64)) + (v69 << 5);
                v73 = ((struct s_1445a35f0_35 *)(((char *)(v72)) + 16));
                v74 = v73->f0x0_64;
                *(uint64_u *)&local_b4[92] = v74;
                if (v74 != -2 && *(uint64_u *)(((char *)(v72)) + 24) == (uint64_t)v69) {
                    v75 = ((char *)((void *)v64)) + 16;
                    *(uint64_u *)&local_b4[76] = *(uint32_u *)&local_b4[12];
                    v76 = v69;
                    v77 = v69;
                    for (;;) {
                        if (v76 == v69) {
                            if ((uint8_t)sub_1445a9f20(((struct s_1445a9f20_0 *)(v73->f0x10_64)), v73->f0x1c_32, ((struct s_1445a9f20_2 *)(a1)), *(uint64_u *)&local_b4[12]) != 0) {
                                if (v77 < 0) break;
                                v78 = *(uint64_u *)&local_b4[76];
                                v79 = *(uint64_u *)*(uint64_u *)&local_b4[4] + 8;
                                if (*(uint64_u *)v79 > v78) {
                                    *(uint64_u *)v79 = v78;
                                }
                                sub_1445a5850(((void *)(*(uint64_u *)&local_b4[4])), (uint32_t)(((uint64_t)*(uint32_u *)(((char *)(v75)) + (v77 << 5) + 28) << 1) + 1));
                                goto continue_b62;
                            }
                        }
                        v77 = v73->f0x0_64;
                        if (v77 == -1) break;
                        v73 = ((struct s_1445a35f0_35 *)(((char *)(v75)) + (v77 << 5)));
                        v76 = *(uint64_u *)(((char *)((void *)v73)) + 8);
                    }
                }
                v70 = v64->f0x0_64;
                if (v70 * 5 <= (v68 << 2) + 4) {
                    v71 = *(uint64_u *)&local_b4[92];
                    v66 = *(uint32_u *)&local_b4[44];
                } else {
                    v80 = (v68 + 1) << 1;
                    v66 = *(uint32_u *)&local_b4[44];
                    v81 = *(ptr_u *)&local_b4[84];
                    sub_1445aa0a0(v81, ((void *)(v80)));
                    v64 = ((struct s_140007b80_0 *)(*(ptr_u *)v81));
                    v68 = v64->f0x8_64;
                    v69 = (uint32_t)v63 & (uint32_t)v68;
                    v70 = v64->f0x0_64;
                    v71 = *(uint64_u *)(((char *)((void *)v64)) + (v69 << 5) + 16);
                }
            }
            v64->f0x0_64 = v70 + 1;
            v82 = ((char *)((void *)v64)) + (v69 << 5);
            v83 = ((char *)(v82)) + 16;
            if (v71 != -2) {
                v84 = ((char *)((void *)v64)) + 16;
                v85 = v69;
                do {
                    v85 = (v85 + 1) & v68;
                    v86 = ((char *)(v84)) + (v85 << 5);
                } while (*(uint64_u *)v86 != -2);
                v87 = *(uint64_u *)(((char *)(v82)) + 24);
                if (v87 != (uint64_t)v69) {
                    v88 = v87;
                    do {
                        v89 = ((char *)(v84)) + (v88 << 5);
                        v88 = *(uint64_u *)v89;
                    } while (v88 != (uint64_t)v69);
                    *(uint64_u *)v86 = v71;
                    *(uint64_u *)(((char *)(v86)) + 8) = v87;
                    *(uint128_u *)(((char *)(v86)) + 16) = *(uint128_u *)(((char *)(v82)) + 32);
                    *(uint64_u *)v89 = v85;
                    v85 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v86 = v71;
                    *(uint64_u *)(((char *)(v86)) + 8) = v69;
                    *(uint128_u *)(((char *)(v86)) + 16) = *(uint128_u *)(((char *)(v82)) + 32);
                }
                v90 = *(uint64_u *)&local_b4[12];
                *(ptr_u *)(((char *)(v82)) + 32) = a1;
                *(uint32_u *)(((char *)(v82)) + 40) = v66;
                *(uint32_u *)(((char *)(v82)) + 44) = v90;
                *(uint64_u *)v83 = v85;
            } else {
                v91 = *(uint64_u *)&local_b4[12];
                *(uint64_u *)v83 = 0xffffffffffffffff;
                *(ptr_u *)(((char *)(v82)) + 32) = a1;
                *(uint32_u *)(((char *)(v82)) + 40) = v66;
                *(uint32_u *)(((char *)(v82)) + 44) = v91;
            }
            *(uint64_u *)(((char *)(v82)) + 24) = v69;
            *(uint64_u *)&local_b4[60] = ((uint64_t)v83 & 0xffffffffffffff00) | 1;
        continue_b62:
            v29 = (uint32_t)*(uint64_u *)&local_b4[28] + 1;
            v30 = v29;
        } while (a1->f0x60_64 > v30);
    }
    v92 = ~*(uint8_t *)&local_b4[52] | *(uint8_t *)&local_b4[60];
    v93 = a1->f0x104_32 + 1;
    *(uint32_u *)&local_b4[12] = v93;
    a1->f0x104_32 = v93;
    if ((v92 & 1) == 0) {
        v94 = sub_1445aa4c0(((struct s_1445aa4c0_0 *)(a1)), *(uint64_u *)&local_b4[20]);
        v95 = (struct s_1445a35f0_37 *)a1->f0x28_64;
        if (v95 == NULL) {
            v96 = 8;
            v97 = v94;
            sub_1445aa0a0(((char *)((void *)a1)) + 40, ((void *)(v96)));
            v95 = (struct s_1445a35f0_37 *)a1->f0x28_64;
            v98 = v95->f0x8_64;
            v99 = (uint32_t)v94 & (uint32_t)v98;
            v100 = v95->f0x0_64;
            v101 = *(uint64_u *)(((char *)((void *)v95)) + (v99 << 5) + 16);
        } else {
            v98 = v95->f0x8_64;
            *(uint32_u *)&local_b4[28] = v94;
            v99 = (uint32_t)v98 & (uint32_t)v94;
            v102 = ((char *)((void *)v95)) + (v99 << 5);
            v103 = ((struct s_1445a35f0_38 *)(((char *)(v102)) + 16));
            v104 = v103->f0x0_64;
            *(uint64_u *)&local_b4[52] = v104;
            v105 = *(uint64_u *)&local_b4[20];
            if (v104 != -2 && *(uint64_u *)(((char *)(v102)) + 24) == (uint64_t)v99) {
                v106 = ((char *)((void *)v95)) + 16;
                *(uint64_u *)&local_b4[44] = v105;
                v107 = v99;
                v108 = v99;
                for (;;) {
                    if (v107 == v99) {
                        v109 = sub_1445aa520(((struct s_1445aa4c0_0 *)(v103->f0x10_64)), v103->f0x1c_32, ((struct s_1445aa4c0_0 *)(a1)), *(uint64_u *)&local_b4[20]);
                        v110 = *(uint64_u *)&local_b4[20];
                        if ((uint8_t)v109 != 0) {
                            if (v108 < 0) break;
                            v111 = *(uint64_u *)&local_b4[44];
                            v112 = *(uint64_u *)*(uint64_u *)&local_b4[4] + 8;
                            if (*(uint64_u *)v112 > v111) {
                                *(uint64_u *)v112 = v111;
                            }
                            v113 = *(uint32_u *)(((char *)(v106)) + (v108 << 5) + 28);
                            v114 = *(uint32_u *)&local_b4[12];
                            v115 = *(uint64_u *)&local_b4[36];
                            goto L_b96;
                        }
                    }
                    v108 = v103->f0x0_64;
                    if (v108 == -1) break;
                    v103 = ((struct s_1445a35f0_38 *)(((char *)(v106)) + (v108 << 5)));
                    v107 = *(uint64_u *)(((char *)((void *)v103)) + 8);
                }
            }
            v100 = v95->f0x0_64;
            if (v100 * 5 <= (v98 << 2) + 4) {
                v101 = *(uint64_u *)&local_b4[52];
                v97 = *(uint32_u *)&local_b4[28];
            } else {
                v116 = (v98 + 1) << 1;
                v97 = *(uint32_u *)&local_b4[28];
                sub_1445aa0a0(((char *)((void *)a1)) + 40, ((void *)(v116)));
                v95 = (struct s_1445a35f0_37 *)a1->f0x28_64;
                v98 = v95->f0x8_64;
                v99 = (uint32_t)v94 & (uint32_t)v98;
                v100 = v95->f0x0_64;
                v101 = *(uint64_u *)(((char *)((void *)v95)) + (v99 << 5) + 16);
            }
        }
        v95->f0x0_64 = v100 + 1;
        v117 = ((char *)((void *)v95)) + (v99 << 5);
        v118 = ((char *)(v117)) + 16;
        if (v101 != -2) {
            v119 = ((char *)((void *)v95)) + 16;
            v120 = v99;
            do {
                v120 = (v120 + 1) & v98;
                v121 = ((char *)(v119)) + (v120 << 5);
            } while (*(uint64_u *)v121 != -2);
            v122 = *(uint64_u *)(((char *)(v117)) + 24);
            if (v122 != (uint64_t)v99) {
                v115 = *(uint64_u *)&local_b4[36];
                v123 = v122;
                do {
                    v124 = ((char *)(v119)) + (v123 << 5);
                    v123 = *(uint64_u *)v124;
                } while (v123 != (uint64_t)v99);
                *(uint64_u *)v121 = v101;
                *(uint64_u *)(((char *)(v121)) + 8) = v122;
                *(uint128_u *)(((char *)(v121)) + 16) = *(uint128_u *)(((char *)(v117)) + 32);
                *(uint64_u *)v124 = v120;
                v120 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v121 = v101;
                *(uint64_u *)(((char *)(v121)) + 8) = v99;
                v115 = *(uint64_u *)&local_b4[36];
                *(uint128_u *)(((char *)(v121)) + 16) = *(uint128_u *)(((char *)(v117)) + 32);
            }
            v110 = *(uint64_u *)&local_b4[20];
            *(ptr_u *)(((char *)(v117)) + 32) = a1;
            *(uint32_u *)(((char *)(v117)) + 40) = v97;
            *(uint32_u *)(((char *)(v117)) + 44) = v110;
            *(uint64_u *)v118 = v120;
        } else {
            v110 = *(uint64_u *)&local_b4[20];
            v115 = *(uint64_u *)&local_b4[36];
            *(uint64_u *)v118 = 0xffffffffffffffff;
            *(ptr_u *)(((char *)(v117)) + 32) = a1;
            *(uint32_u *)(((char *)(v117)) + 40) = v97;
            *(uint32_u *)(((char *)(v117)) + 44) = v110;
        }
        *(uint64_u *)(((char *)(v117)) + 24) = v99;
        v114 = a1->f0x104_32;
        v113 = v110;
    } else {
        v110 = *(uint64_u *)&local_b4[20];
        v113 = v110;
        v114 = *(uint32_u *)&local_b4[12];
        v115 = *(uint64_u *)&local_b4[36];
    }
L_b96:
    v125 = (struct s_1445a35f0_32 *)a1->f0x10_64;
    a1->f0x108_32 = a1->f0x108_32 + (v125->f0x8_32 - v110);
    v126 = a1->f0x10c_32;
    *(uint8_t *)(*(uint64_u *)(v125->f0x20_64 + ((uint64_t)(v126 >> 12) << 3)) + (v126 & 0xfff)) = v114;
    v127 = v126 + 1;
    v128 = v126 + 2;
    v129 = v126 + 3;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v127 >> 12) << 3)) + (v127 & 0xfff)) = (uint8_t)(v114 >> 8);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v128 >> 12) << 3)) + (v128 & 0xfff)) = (uint8_t)(v114 >> 16);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v129 >> 12) << 3)) + (v129 & 0xfff)) = (uint8_t)(v114 >> 24);
    v130 = a1->f0x10c_32;
    v131 = a1->f0x108_32;
    v132 = v130 + 4;
    v133 = v130 + 5;
    v134 = v130 + 6;
    v135 = v130 + 7;
    v136 = v134 & 0xfff;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v132 >> 12) << 3)) + (v132 & 0xfff)) = v131;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v133 >> 12) << 3)) + (v133 & 0xfff)) = (uint8_t)(v131 >> 8);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v134 >> 12) << 3)) + v136) = (uint8_t)(v131 >> 16);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v135 >> 12) << 3)) + (v135 & 0xfff)) = (uint8_t)(v131 >> 24);
    v137 = a1->f0xb8_64;
    v138 = v137 >> 6;
    if (v138 >= a1->f0xc0_64) {
        v139 = a1->f0xc8_64;
        if (v139 <= v138) {
            v140 = a1->f0xd0_64;
            if (v140 == 0) {
                v141 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_b4 = 261;
                v142 = VCALL(v141, 10)(v141, 512, local_b4, v136);
            } else {
                v143 = *(ptr_u *)&g_14abcc310;
                v142 = VCALL(v143, 11)(v143, v140, (v139 << 3) + 512, v136);
            }
            a1 = ((struct class_146635aa0 *)(*(ptr_u *)&local_b4[68]));
            a1->f0xd0_64 = v142;
            a1->f0xc8_64 = a1->f0xc8_64 + 64;
        }
        v144 = *(ptr_u *)&g_14abcc310;
        *(uint32_u *)local_b4 = 261;
        v145 = VCALL(v144, 10)(v144, 512, local_b4);
        *(uint64_u *)(a1->f0xd0_64 + (v138 << 3)) = v145;
        a1->f0xc0_64 = a1->f0xc0_64 + 1;
        v137 = a1->f0xb8_64;
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0xd0_64 + (v138 << 3)) + ((uint64_t)((uint32_t)v137 & 0x3f) << 3)) = (v113 << 32) | v115;
    a1->f0xb8_64 = a1->f0xb8_64 + 1;
    return;
}

uint64_t sub_1445a4070(struct class_146635aa0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1445a4070_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v14, v16, v19, v21, v23, v24;
    uint32_t v3, v7, v15;
    int64_t v9, v12, v13;
    void *v10, *v17, *v18, *v20, *v22;
    struct s_1445a4070_33 *v11;
    uint16_t v25;

    v1 = (struct s_1445a4070_32 *)(uint64_t)a2;
    if (a1->f0xb8_64 <= (uint64_t)v1) {
        return (uint64_t)v1;
    }
    *(uint16_u *)(*(uint64_u *)(a1->f0xd0_64 + ((uint64_t)(a2 >> 6) << 3)) + ((uint64_t)(a2 & 0x3f) << 3)) = a3;
    v1 = (struct s_1445a4070_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        v2 = 8;
        v3 = a3;
        v4 = (uint8_t)a3 + (uint64_t)((uint32_t)(uint8_t)(a3 >> 8) + 0x150a2c3b) * 0x1003f;
        sub_1445a61d0(((char *)((void *)a1)) + 168, ((void *)(v2)));
        v1 = (struct s_1445a4070_32 *)a1->f0xa8_64;
        v5 = v1->f0x8_64;
        v6 = v1->f0x0_64;
        a3 = v3;
    } else {
        v7 = (uint8_t)(a3 >> 8);
        v8 = (uint8_t)a3;
        v5 = v1->f0x8_64;
        v9 = (v8 + 0x150f59bbe285 + v7 * 0x1003f) & v5;
        v10 = ((char *)((void *)v1)) + v9 * 24;
        v11 = ((struct s_140a17390_0 *)(((char *)(v10)) + 16));
        if (v11->f0x0_64 != -2 && *(uint64_u *)(((char *)(v10)) + 24) == (uint64_t)v9) {
            v12 = v9;
            v13 = v9;
            for (;;) {
                if (v12 == v9 && v11->f0x10_16 == (uint16_t)((uint8_t)a3 | ((uint32_t)a3 & 0xffffff00))) {
                    if (v13 <= -1) break;
                    return (uint64_t)v1;
                }
                v13 = v11->f0x0_64;
                if (v13 == -1) break;
                v11 = ((struct s_140a17390_0 *)(((char *)((void *)v1)) + 16 + v13 * 24));
                v12 = *(uint64_u *)(((char *)((void *)v11)) + 8);
            }
        }
        v6 = v1->f0x0_64;
        v4 = (uint64_t)(v7 + 0x150a2c3b) * 0x1003f + v8;
        if (v6 * 5 > (v5 << 2) + 4) {
            v14 = (v5 + 1) << 1;
            v15 = a3;
            sub_1445a61d0(((char *)((void *)a1)) + 168, ((void *)(v14)));
            v1 = (struct s_1445a4070_32 *)a1->f0xa8_64;
            v5 = v1->f0x8_64;
            v6 = v1->f0x0_64;
            a3 = v15;
        }
    }
    v16 = v4 & v5;
    v1->f0x0_64 = v6 + 1;
    v17 = ((char *)((void *)v1)) + v16 * 24;
    v18 = ((char *)(v17)) + 16;
    v19 = *(uint64_u *)v18;
    if (v19 != -2) {
        v20 = ((char *)((void *)v1)) + 16;
        v21 = v16;
        do {
            v21 = (v21 + 1) & v5;
            v22 = ((char *)(v20)) + v21 * 24;
        } while (*(uint64_u *)v22 != -2);
        v23 = *(uint64_u *)(((char *)(v17)) + 24);
        if (v23 != v16) {
            v24 = v23;
            do {
                v1 = ((struct s_140007b80_0 *)(((char *)(v20)) + v24 * 24));
                v24 = v1->f0x0_64;
            } while (v24 != v16);
            *(uint64_u *)v22 = v19;
            *(uint64_u *)(((char *)(v22)) + 8) = v23;
            *(uint16_u *)(((char *)(v22)) + 16) = *(uint16_u *)(((char *)(v17)) + 32);
            v1->f0x0_64 = v21;
            v21 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v22 = v19;
            *(uint64_u *)(((char *)(v22)) + 8) = v16;
            v25 = *(uint16_u *)(((char *)(v17)) + 32);
            *(uint16_u *)(((char *)(v22)) + 16) = v25;
            v1 = (struct s_1445a4070_32 *)(uint64_t)v25;
        }
        *(uint16_u *)(((char *)(v17)) + 32) = a3;
        *(uint64_u *)v18 = v21;
    } else {
        *(uint64_u *)v18 = 0xffffffffffffffff;
        *(uint16_u *)(((char *)(v17)) + 32) = a3;
    }
    *(uint64_u *)(((char *)(v17)) + 24) = v16;
    return (uint64_t)v1;
}

int32_t sub_1445a4240(struct class_146635aa0 *a1, uint16_t a2, uint16_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x100_32;
    v2 = v1 + 4;
    v3 = v1 + 5;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v2 >> 12) << 3)) + (v2 & 0xfff)) = a2;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) = (uint8_t)(a2 >> 8);
    v4 = a1->f0x100_32;
    v5 = v4 + 6;
    v6 = v4 + 7;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)) = a3;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff)) = (uint8_t)(a3 >> 8);
    v7 = a1->f0x100_32;
    v8 = v7 + 8;
    v9 = v7 + 9;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) = a4;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) = (uint8_t)(a4 >> 8);
    return a4;
}

int32_t sub_1445a4330(uint64_t a1, void *a2, uint32_t a3, uint16_t a4)
{
    uint64_t v1;

    v1 = a3;
    if (v1 < a1) {
        v1 = a3 & 0x3f;
        *(uint16_u *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)(a3 >> 6) << 3)) + (v1 << 3) + 2) = a4;
    }
    return v1;
}

void sub_1445a4350(struct class_146635aa0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1445a4350_32 *v1;
    uint64_t v2, v13, v14, v15, v16, v18, v21;
    int64_t v3, v7, v8, v9, v11, v12;
    void *v4, *v6, *v17, *v19, *v20;
    struct s_1445a4350_33 *v5;
    struct s_1445a4350_34 *v10;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1445a4350_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = ((uint64_t)((uint32_t)a2 & 0xff) + 0x150f59bbe285 + (((uint32_t)a2 >> 8) & 0xff) * 0x1003f) & v2;
    v4 = ((char *)((void *)v1)) + v3 * 24;
    v5 = ((struct s_140a17390_0 *)(((char *)(v4)) + 16));
    if (v5->f0x0_64 == -2 || *(uint64_u *)(((char *)(v4)) + 24) != (uint64_t)v3) {
        return;
    }
    v6 = ((char *)((void *)v1)) + 16;
    v7 = v3;
    v8 = v3;
    for (; v7 != v3 || v5->f0x10_16 != (uint16_t)((uint8_t)a2 | ((uint32_t)a2 & 0xffffff00)); v5 = ((struct s_140a17390_0 *)((uint64_t)v6 + v8 * 24)), v7 = *(uint64_u *)(((char *)((void *)v5)) + 8)) {
        v8 = v5->f0x0_64;
        if (v8 == -1) {
            return;
        }
    }
    if (v8 < 0) {
        return;
    }
    v9 = v2 & ((uint64_t)(a3 & 0xff) + 0x150f59bbe285 + ((a3 >> 8) & 0xff) * 0x1003f);
    v10 = ((struct s_140a17390_0 *)(((char *)(v6)) + v9 * 24));
    if (v10->f0x0_64 == -2 || *(uint64_u *)(((char *)((void *)v10)) + 8) != (uint64_t)v9) {
        return;
    }
    v11 = v9;
    v12 = v9;
    for (; v11 != v9 || v10->f0x10_16 != (uint16_t)((uint8_t)a3 | (a3 & 0xffffff00)); v10 = ((struct s_140a17390_0 *)((uint64_t)v6 + v12 * 24)), v11 = *(uint64_u *)(((char *)((void *)v10)) + 8)) {
        v12 = v10->f0x0_64;
        if (v12 == -1) {
            return;
        }
    }
    if (v12 < 0) {
        return;
    }
    v13 = a1->f0xe0_64;
    v14 = v13 >> 6;
    if (v14 >= a1->f0xe8_64) {
        v15 = a1->f0xf0_64;
        if (v15 <= v14) {
            v16 = a1->f0xf8_64;
            if (v16 == 0) {
                v17 = *(ptr_u *)&g_14abcc310;
                local_30 = 261;
                v18 = VCALL(v17, 10)(v17, 512, &local_30, v10);
            } else {
                v19 = *(ptr_u *)&g_14abcc310;
                v18 = VCALL(v19, 11)(v19, v16, (v15 << 3) + 512, v10);
            }
            a1->f0xf8_64 = v18;
            a1->f0xf0_64 = a1->f0xf0_64 + 64;
        }
        v20 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v21 = VCALL(v20, 10)(v20, 512, &local_2c);
        *(uint64_u *)(a1->f0xf8_64 + (v14 << 3)) = v21;
        a1->f0xe8_64 = a1->f0xe8_64 + 1;
        a2 = (uint32_t)a2;
        v13 = a1->f0xe0_64;
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0xf8_64 + (v14 << 3)) + ((uint64_t)((uint32_t)v13 & 0x3f) << 3)) = (uint16_t)a2 | (((uint64_t)a4 << 32) | (a3 << 16));
    a1->f0xe0_64 = a1->f0xe0_64 + 1;
    return;
}

void sub_1445a4580(struct class_146635aa0 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v21, v24, v27, v28, v29, v30, v32,
        v35, v37, v38, v39, v40, v42, v45, v46, v49, v51, v52, v53, v54, v56, v59, v61, v62, v63, v64,
        v66, v69, v72, v73, v74, v75, v77, v80, v82, v83, v84, v85, v87, v90, v93, v94, v95, v96, v98,
        v101, v103, v104, v105, v106, v108, v111;
    uint32_t v2, v47;
    struct s_1445a4580_32 *v3, *v15, *v25, *v36, *v48, *v60, *v70, *v81, *v91, *v102;
    uint16_t v5, v26, v50, v71, v92;
    void *v10, *v12, *v13, *v20, *v22, *v23, *v31, *v33, *v34, *v41, *v43, *v44, *v55, *v57, *v58, *v65,
        *v67, *v68, *v76, *v78, *v79, *v86, *v88, *v89, *v97, *v99, *v100, *v107, *v109, *v110;
    uint32_t local_44;

    if (a1->f0xb8_64 != 0) {
        v1 = 0;
        v2 = 1;
        do {
            v3 = (struct s_1445a4580_32 *)a1->f0x10_64;
            v4 = *(uint64_u *)(a1->f0xd0_64 + (v1 >> 6 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 3);
            v5 = *(uint16_u *)v4;
            v6 = v3->f0x8_64;
            v7 = v6 >> 12;
            if (v7 >= v3->f0x10_64) {
                v8 = v3->f0x18_64;
                if (v8 <= v7) {
                    v9 = v3->f0x20_64;
                    if (v9 == 0) {
                        v10 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v11 = VCALL(v10, 14)(v10, v3, 2048, &local_44);
                    } else {
                        v12 = *(ptr_u *)&g_14abcc310;
                        v11 = VCALL(v12, 11)(v12, v9, (v8 << 3) + 2048);
                    }
                    v3->f0x20_64 = v11;
                    v3->f0x18_64 = v3->f0x18_64 + 256;
                }
                v13 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v14 = VCALL(v13, 14)(v13, v3, 4096, &local_44);
                *(uint64_u *)(v3->f0x20_64 + (v7 << 3)) = v14;
                v3->f0x10_64 = v3->f0x10_64 + 1;
                v6 = v3->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v3->f0x20_64 + (v7 << 3)) + ((uint32_t)v6 & 0xfff)) = v5;
            v3->f0x8_64 = v3->f0x8_64 + 1;
            v15 = (struct s_1445a4580_32 *)a1->f0x10_64;
            v16 = v15->f0x8_64;
            v17 = v16 >> 12;
            if (v17 >= v15->f0x10_64) {
                v18 = v15->f0x18_64;
                if (v18 <= v17) {
                    v19 = v15->f0x20_64;
                    if (v19 == 0) {
                        v20 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v21 = VCALL(v20, 14)(v20, v15, 2048, &local_44);
                    } else {
                        v22 = *(ptr_u *)&g_14abcc310;
                        v21 = VCALL(v22, 11)(v22, v19, (v18 << 3) + 2048);
                    }
                    v15->f0x20_64 = v21;
                    v15->f0x18_64 = v15->f0x18_64 + 256;
                }
                v23 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v24 = VCALL(v23, 14)(v23, v15, 4096, &local_44);
                *(uint64_u *)(v15->f0x20_64 + (v17 << 3)) = v24;
                v15->f0x10_64 = v15->f0x10_64 + 1;
                v16 = v15->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v15->f0x20_64 + (v17 << 3)) + ((uint32_t)v16 & 0xfff)) = (uint8_t)(v5 >> 8);
            v15->f0x8_64 = v15->f0x8_64 + 1;
            v25 = (struct s_1445a4580_32 *)a1->f0x10_64;
            v26 = *(uint16_u *)(v4 + 2);
            v27 = v25->f0x8_64;
            v28 = v27 >> 12;
            if (v28 >= v25->f0x10_64) {
                v29 = v25->f0x18_64;
                if (v29 <= v28) {
                    v30 = v25->f0x20_64;
                    if (v30 == 0) {
                        v31 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v32 = VCALL(v31, 14)(v31, v25, 2048, &local_44);
                    } else {
                        v33 = *(ptr_u *)&g_14abcc310;
                        v32 = VCALL(v33, 11)(v33, v30, (v29 << 3) + 2048);
                    }
                    v25->f0x20_64 = v32;
                    v25->f0x18_64 = v25->f0x18_64 + 256;
                }
                v34 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v35 = VCALL(v34, 14)(v34, v25, 4096, &local_44);
                *(uint64_u *)(v25->f0x20_64 + (v28 << 3)) = v35;
                v25->f0x10_64 = v25->f0x10_64 + 1;
                v27 = v25->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v25->f0x20_64 + (v28 << 3)) + ((uint32_t)v27 & 0xfff)) = v26;
            v25->f0x8_64 = v25->f0x8_64 + 1;
            v36 = (struct s_1445a4580_32 *)a1->f0x10_64;
            v37 = v36->f0x8_64;
            v38 = v37 >> 12;
            if (v38 < v36->f0x10_64) goto continue_b30;
            v39 = v36->f0x18_64;
            if (v39 <= v38) {
                v40 = v36->f0x20_64;
                if (v40 == 0) {
                    v41 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v42 = VCALL(v41, 14)(v41, v36, 2048, &local_44);
                } else {
                    v43 = *(ptr_u *)&g_14abcc310;
                    v42 = VCALL(v43, 11)(v43, v40, (v39 << 3) + 2048);
                }
                v36->f0x20_64 = v42;
                v36->f0x18_64 = v36->f0x18_64 + 256;
            }
            v44 = *(ptr_u *)&g_14abcc310;
            local_44 = 261;
            v45 = VCALL(v44, 14)(v44, v36, 4096, &local_44);
            *(uint64_u *)(v36->f0x20_64 + (v38 << 3)) = v45;
            v36->f0x10_64 = v36->f0x10_64 + 1;
            v37 = v36->f0x8_64;
        continue_b30:
            *(uint8_t *)(*(uint64_u *)(v36->f0x20_64 + (v38 << 3)) + ((uint32_t)v37 & 0xfff)) = (uint8_t)(v26 >> 8);
            v36->f0x8_64 = v36->f0x8_64 + 1;
            sub_1445a5540(((char *)((void *)a1)) + 16, *(uint32_u *)(v4 + 4));
            v1 = v2;
            v2 = v2 + 1;
        } while (a1->f0xb8_64 > v1);
    }
    sub_1445a5840(((struct s_140007210_32 *)(((char *)((void *)a1)) + 216)));
    sub_1445a5850(((char *)((void *)a1)) + 16, a1->f0xe0_32);
    if (a1->f0xe0_64 == 0) {
        return;
    }
    v46 = 0;
    v47 = 1;
    do {
        v48 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v49 = *(uint64_u *)(a1->f0xf8_64 + (v46 >> 6 << 3)) + ((uint64_t)((uint32_t)v46 & 0x3f) << 3);
        v50 = *(uint16_u *)v49;
        v51 = v48->f0x8_64;
        v52 = v51 >> 12;
        if (v52 >= v48->f0x10_64) {
            v53 = v48->f0x18_64;
            if (v53 <= v52) {
                v54 = v48->f0x20_64;
                if (v54 == 0) {
                    v55 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v56 = VCALL(v55, 14)(v55, v48, 2048, &local_44);
                } else {
                    v57 = *(ptr_u *)&g_14abcc310;
                    v56 = VCALL(v57, 11)(v57, v54, (v53 << 3) + 2048);
                }
                v48->f0x20_64 = v56;
                v48->f0x18_64 = v48->f0x18_64 + 256;
            }
            v58 = *(ptr_u *)&g_14abcc310;
            local_44 = 261;
            v59 = VCALL(v58, 14)(v58, v48, 4096, &local_44);
            *(uint64_u *)(v48->f0x20_64 + (v52 << 3)) = v59;
            v48->f0x10_64 = v48->f0x10_64 + 1;
            v51 = v48->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v48->f0x20_64 + (v52 << 3)) + ((uint32_t)v51 & 0xfff)) = v50;
        v48->f0x8_64 = v48->f0x8_64 + 1;
        v60 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v61 = v60->f0x8_64;
        v62 = v61 >> 12;
        if (v62 >= v60->f0x10_64) {
            v63 = v60->f0x18_64;
            if (v63 <= v62) {
                v64 = v60->f0x20_64;
                if (v64 == 0) {
                    v65 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v66 = VCALL(v65, 14)(v65, v60, 2048, &local_44);
                } else {
                    v67 = *(ptr_u *)&g_14abcc310;
                    v66 = VCALL(v67, 11)(v67, v64, (v63 << 3) + 2048);
                }
                v60->f0x20_64 = v66;
                v60->f0x18_64 = v60->f0x18_64 + 256;
            }
            v68 = *(ptr_u *)&g_14abcc310;
            local_44 = 261;
            v69 = VCALL(v68, 14)(v68, v60, 4096, &local_44);
            *(uint64_u *)(v60->f0x20_64 + (v62 << 3)) = v69;
            v60->f0x10_64 = v60->f0x10_64 + 1;
            v61 = v60->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v60->f0x20_64 + (v62 << 3)) + ((uint32_t)v61 & 0xfff)) = (uint8_t)(v50 >> 8);
        v60->f0x8_64 = v60->f0x8_64 + 1;
        v70 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v71 = *(uint16_u *)(v49 + 2);
        v72 = v70->f0x8_64;
        v73 = v72 >> 12;
        if (v73 >= v70->f0x10_64) {
            v74 = v70->f0x18_64;
            if (v74 <= v73) {
                v75 = v70->f0x20_64;
                if (v75 == 0) {
                    v76 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v77 = VCALL(v76, 14)(v76, v70, 2048, &local_44);
                } else {
                    v78 = *(ptr_u *)&g_14abcc310;
                    v77 = VCALL(v78, 11)(v78, v75, (v74 << 3) + 2048);
                }
                v70->f0x20_64 = v77;
                v70->f0x18_64 = v70->f0x18_64 + 256;
            }
            v79 = *(ptr_u *)&g_14abcc310;
            local_44 = 261;
            v80 = VCALL(v79, 14)(v79, v70, 4096, &local_44);
            *(uint64_u *)(v70->f0x20_64 + (v73 << 3)) = v80;
            v70->f0x10_64 = v70->f0x10_64 + 1;
            v72 = v70->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v70->f0x20_64 + (v73 << 3)) + ((uint32_t)v72 & 0xfff)) = v71;
        v70->f0x8_64 = v70->f0x8_64 + 1;
        v81 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v82 = v81->f0x8_64;
        v83 = v82 >> 12;
        if (v83 >= v81->f0x10_64) {
            v84 = v81->f0x18_64;
            if (v84 <= v83) {
                v85 = v81->f0x20_64;
                if (v85 == 0) {
                    v86 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v87 = VCALL(v86, 14)(v86, v81, 2048, &local_44);
                } else {
                    v88 = *(ptr_u *)&g_14abcc310;
                    v87 = VCALL(v88, 11)(v88, v85, (v84 << 3) + 2048);
                }
                v81->f0x20_64 = v87;
                v81->f0x18_64 = v81->f0x18_64 + 256;
            }
            v89 = *(ptr_u *)&g_14abcc310;
            local_44 = 261;
            v90 = VCALL(v89, 14)(v89, v81, 4096, &local_44);
            *(uint64_u *)(v81->f0x20_64 + (v83 << 3)) = v90;
            v81->f0x10_64 = v81->f0x10_64 + 1;
            v82 = v81->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v81->f0x20_64 + (v83 << 3)) + ((uint32_t)v82 & 0xfff)) = (uint8_t)(v71 >> 8);
        v81->f0x8_64 = v81->f0x8_64 + 1;
        v91 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v92 = *(uint32_u *)(v49 + 4);
        v93 = v91->f0x8_64;
        v94 = v93 >> 12;
        if (v94 >= v91->f0x10_64) {
            v95 = v91->f0x18_64;
            if (v95 <= v94) {
                v96 = v91->f0x20_64;
                if (v96 == 0) {
                    v97 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v98 = VCALL(v97, 14)(v97, v91, 2048, &local_44);
                } else {
                    v99 = *(ptr_u *)&g_14abcc310;
                    v98 = VCALL(v99, 11)(v99, v96, (v95 << 3) + 2048);
                }
                v91->f0x20_64 = v98;
                v91->f0x18_64 = v91->f0x18_64 + 256;
            }
            v100 = *(ptr_u *)&g_14abcc310;
            local_44 = 261;
            v101 = VCALL(v100, 14)(v100, v91, 4096, &local_44);
            *(uint64_u *)(v91->f0x20_64 + (v94 << 3)) = v101;
            v91->f0x10_64 = v91->f0x10_64 + 1;
            v93 = v91->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v91->f0x20_64 + (v94 << 3)) + ((uint32_t)v93 & 0xfff)) = v92;
        v91->f0x8_64 = v91->f0x8_64 + 1;
        v102 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v103 = v102->f0x8_64;
        v104 = v103 >> 12;
        if (v104 < v102->f0x10_64) goto continue_b75;
        v105 = v102->f0x18_64;
        if (v105 <= v104) {
            v106 = v102->f0x20_64;
            if (v106 == 0) {
                v107 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v108 = VCALL(v107, 14)(v107, v102, 2048, &local_44);
            } else {
                v109 = *(ptr_u *)&g_14abcc310;
                v108 = VCALL(v109, 11)(v109, v106, (v105 << 3) + 2048);
            }
            v102->f0x20_64 = v108;
            v102->f0x18_64 = v102->f0x18_64 + 256;
        }
        v110 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v111 = VCALL(v110, 14)(v110, v102, 4096, &local_44);
        *(uint64_u *)(v102->f0x20_64 + (v104 << 3)) = v111;
        v102->f0x10_64 = v102->f0x10_64 + 1;
        v103 = v102->f0x8_64;
    continue_b75:
        v46 = v47;
        *(uint8_t *)(*(uint64_u *)(v102->f0x20_64 + (v104 << 3)) + ((uint32_t)v103 & 0xfff)) = (uint8_t)(v92 >> 8);
        v102->f0x8_64 = v102->f0x8_64 + 1;
        v47 = v47 + 1;
    } while (a1->f0xe0_64 > v46);
    return;
}

void sub_1445a4da0(struct s_1445a4da0_0 *a1)
{
    struct s_1445a4da0_32 *v1;
    void *v2, *v6, *v7, *v10;
    uint32_t v3, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v31;
    uint64_t v4, v5, v8, v9, v29, v30;
    uint32_t local_1c;

    v1 = (struct s_1445a4da0_32 *)a1->f0x10_64;
    if (v1->f0x8_32 < 15) {
        return;
    }
    v2 = (void *)v1->f0x20_64;
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    if (a1->f0x38_64 < v4) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14abcc310;
            VCALL(v6, 12)(v6, v5);
        }
        a1->f0x38_64 = v4;
        v7 = *(ptr_u *)&g_14abcc310;
        local_1c = 2;
        a1->f0x28_64 = VCALL(v7, 10)(v7, v4, &local_1c);
    }
    a1->f0x30_64 = v4;
    if (v3 == -1) {
        v8 = 0;
    } else {
        v9 = 0;
        do {
            *(uint8_t *)(a1->f0x28_64 + v9) = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)((uint32_t)v9 >> 12) << 3)) + ((uint32_t)v9 & 0xfff));
            v9 = (uint32_t)v9 + 1;
            v8 = a1->f0x30_64;
        } while (v8 > v9);
    }
    v10 = *(ptr_u *)(a1->f0x10_64 + 32);
    v11 = v8 + 1;
    v12 = v8 + 2;
    a1->f0x40_32 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v11 >> 12) << 3)) + (v11 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)((uint32_t)v8 >> 12) << 3)) + ((uint32_t)v8 & 0xfff));
    v13 = v8 + 3;
    v14 = v8 + 4;
    a1->f0x44_32 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff));
    v15 = v8 + 5;
    v16 = v8 + 6;
    a1->f0x48_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v14 >> 12) << 3)) + (v14 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v15 >> 12) << 3)) + (v15 & 0xfff)) << 24)) >> 16);
    v17 = v8 + 7;
    v18 = v8 + 8;
    a1->f0x4c_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v17 >> 12) << 3)) + (v17 & 0xfff)) << 24)) >> 16);
    v19 = v8 + 9;
    v20 = v8 + 10;
    a1->f0x50_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v18 >> 12) << 3)) + (v18 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v19 >> 12) << 3)) + (v19 & 0xfff)) << 24)) >> 16);
    v21 = v8 + 11;
    v22 = v8 + 12;
    v23 = v8 + 13;
    v24 = v8 + 14;
    v25 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v23 >> 12) << 3)) + (v23 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v22 >> 12) << 3)) + (v22 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v21 >> 12) << 3)) + (v21 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v20 >> 12) << 3)) + (v20 & 0xfff))));
    a1->f0x18_32 = v25;
    v26 = v8 + 15;
    v27 = v8 + 16;
    v28 = v8 + 17;
    v29 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v28 >> 12) << 3)) + (v28 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v27 >> 12) << 3)) + (v27 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v26 >> 12) << 3)) + (v26 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v24 >> 12) << 3)) + (v24 & 0xfff))));
    v30 = v8 + v29;
    a1->f0x1c_32 = v30 + 18;
    v31 = (uint32_t)v30 + ((uint64_t)v25 << 3) + 18;
    a1->f0x24_32 = (uint32_t)sub_1445a5470(((void *)(*(uint64_u *)(a1->f0x10_64 + 32))), v31, ((char *)((void *)a1)) + 32) + v31;
    return;
}

void class_146635aa0::dtor()
{
    uint64_t v1, v3, v5, v6, v8, v10, v12, v14, v15, v17, v20, v21, v23, v25, v27, v29, v30, v32, v34,
        v36, v38, v39, v41, v43, v45, v47, v48, v50, v53, v54, v56, v59, v60, v62;
    void *v2, *v4, *v7, *v9, *v11, *v13, *v16, *v18, *v22, *v24, *v26, *v28, *v31, *v33, *v35, *v37, *v40,
        *v42, *v44, *v46, *v49, *v51, *v55, *v57, *v61, *v63;
    struct s_1445a50f0_32 *v19;
    struct s_1445a50f0_33 *v52;
    struct s_1445a50f0_34 *v58;

    this->vt = ((struct class_146635aa0_vtbl *)((void *)&g_146635aa0));
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        v2 = (void *)this->f0xf8_64;
        v3 = v1 - 1;
        this->f0xe8_64 = v3;
        v4 = ((char *)(v2)) + (v1 << 3) - 8;
        do {
            v5 = *(uint64_u *)v4;
            if (v5 == 0) {
                v6 = v3;
            } else {
                v7 = *(ptr_u *)&g_14abcc310;
                VCALL(v7, 12)(v7, v5);
                v6 = this->f0xe8_64;
            }
            v3 = v6 - 1;
            this->f0xe8_64 = v3;
            v4 = ((char *)(v4)) - 8;
        } while (v6 != 0);
        v8 = this->f0xf8_64;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_14abcc310;
            VCALL(v9, 12)(v9, v8);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    v10 = this->f0xc0_64;
    if (v10 != 0) {
        v11 = (void *)this->f0xd0_64;
        v12 = v10 - 1;
        this->f0xc0_64 = v12;
        v13 = ((char *)(v11)) + (v10 << 3) - 8;
        do {
            v14 = *(uint64_u *)v13;
            if (v14 == 0) {
                v15 = v12;
            } else {
                v16 = *(ptr_u *)&g_14abcc310;
                VCALL(v16, 12)(v16, v14);
                v15 = this->f0xc0_64;
            }
            v12 = v15 - 1;
            this->f0xc0_64 = v12;
            v13 = ((char *)(v13)) - 8;
        } while (v15 != 0);
        v17 = this->f0xd0_64;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_14abcc310;
            VCALL(v18, 12)(v18, v17);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    v19 = (struct s_1445a50f0_32 *)this->f0xa8_64;
    if (v19 != NULL) {
        v20 = v19->f0x8_64;
        v21 = v20 + 1;
        v22 = ((char *)((void *)v19)) + 16;
        v23 = v21 + (v20 == -1);
        do {
            if (*(uint64_u *)v22 != -2) {
                *(uint64_u *)v22 = 0xfffffffffffffffe;
            }
            v22 = ((char *)(v22)) + 24;
            v23 = v23 - 1;
        } while (v23 != 0);
        v24 = *(ptr_u *)&g_14abcc310;
        VCALL(v24, 12)(v24, v19, v21);
        this->f0xa8_64 = 0;
    }
    v25 = this->f0x90_64;
    if (v25 != 0) {
        v26 = (void *)this->f0xa0_64;
        v27 = v25 - 1;
        this->f0x90_64 = v27;
        v28 = ((char *)(v26)) + (v25 << 3) - 8;
        do {
            v29 = *(uint64_u *)v28;
            if (v29 == 0) {
                v30 = v27;
            } else {
                v31 = *(ptr_u *)&g_14abcc310;
                VCALL(v31, 12)(v31, v29);
                v30 = this->f0x90_64;
            }
            v27 = v30 - 1;
            this->f0x90_64 = v27;
            v28 = ((char *)(v28)) - 8;
        } while (v30 != 0);
        v32 = this->f0xa0_64;
        if (v32 != 0) {
            v33 = *(ptr_u *)&g_14abcc310;
            VCALL(v33, 12)(v33, v32);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    v34 = this->f0x68_64;
    if (v34 != 0) {
        v35 = (void *)this->f0x78_64;
        v36 = v34 - 1;
        this->f0x68_64 = v36;
        v37 = ((char *)(v35)) + (v34 << 3) - 8;
        do {
            v38 = *(uint64_u *)v37;
            if (v38 == 0) {
                v39 = v36;
            } else {
                v40 = *(ptr_u *)&g_14abcc310;
                VCALL(v40, 12)(v40, v38);
                v39 = this->f0x68_64;
            }
            v36 = v39 - 1;
            this->f0x68_64 = v36;
            v37 = ((char *)(v37)) - 8;
        } while (v39 != 0);
        v41 = this->f0x78_64;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_14abcc310;
            VCALL(v42, 12)(v42, v41);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    v43 = this->f0x40_64;
    if (v43 != 0) {
        v44 = (void *)this->f0x50_64;
        v45 = v43 - 1;
        this->f0x40_64 = v45;
        v46 = ((char *)(v44)) + (v43 << 3) - 8;
        do {
            v47 = *(uint64_u *)v46;
            if (v47 == 0) {
                v48 = v45;
            } else {
                v49 = *(ptr_u *)&g_14abcc310;
                VCALL(v49, 12)(v49, v47);
                v48 = this->f0x40_64;
            }
            v45 = v48 - 1;
            this->f0x40_64 = v45;
            v46 = ((char *)(v46)) - 8;
        } while (v48 != 0);
        v50 = this->f0x50_64;
        if (v50 != 0) {
            v51 = *(ptr_u *)&g_14abcc310;
            VCALL(v51, 12)(v51, v50);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    v52 = (struct s_1445a50f0_33 *)this->f0x28_64;
    if (v52 != NULL) {
        v53 = v52->f0x8_64;
        v54 = v53 + 1;
        v55 = ((char *)((void *)v52)) + 16;
        v56 = v54 + (v53 == -1);
        do {
            if (*(uint64_u *)v55 != -2) {
                *(uint64_u *)v55 = 0xfffffffffffffffe;
            }
            v55 = ((char *)(v55)) + 32;
            v56 = v56 - 1;
        } while (v56 != 0);
        v57 = *(ptr_u *)&g_14abcc310;
        VCALL(v57, 12)(v57, v52, v54);
        this->f0x28_64 = 0;
    }
    v58 = (struct s_1445a50f0_34 *)this->f0x20_64;
    if (v58 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v59 = v58->f0x8_64;
    v60 = v59 + 1;
    v61 = ((char *)((void *)v58)) + 16;
    v62 = v60 + (v59 == -1);
    do {
        if (*(uint64_u *)v61 != -2) {
            *(uint64_u *)v61 = 0xfffffffffffffffe;
        }
        v61 = ((char *)(v61)) + 32;
        v62 = v62 - 1;
    } while (v62 != 0);
    v63 = *(ptr_u *)&g_14abcc310;
    VCALL(v63, 12)(v63, v58, v60);
    this->f0x20_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

struct class_146635aa0 *class_146635aa0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

int32_t sub_1445a5470(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15;
    uint8_t v6, v11;

    v1 = *(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2 >> 12) << 3)) + ((uint32_t)a2 & 0xfff));
    v2 = v1 >> 2;
    v3 = v1 & 3;
    switch ((uint64_t)v3) {
    case 0:
        v4 = v2;
        v5 = 1;
        *(uint32_u *)a3 = v4;
        return v5;
    case 1:
        v6 = 6;
        v7 = v2;
        v8 = 2;
        v9 = v3 + (uint32_t)a2;
        v4 = v7 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << (v6 & 0x1f));
        v5 = v8;
        *(uint32_u *)a3 = v4;
        return v5;
    case 2:
        v10 = 1;
        v11 = 6;
        v12 = 14;
        v13 = v2;
        v8 = 3;
        break;
    case 3:
        v14 = a2 + 1;
        v10 = 2;
        v11 = 14;
        v12 = 22;
        v13 = v2 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v14 >> 12) << 3)) + (v14 & 0xfff)) << 6);
        v8 = 4;
        break;
    default:
        __unreachable();
    }
    v15 = v10 + (uint32_t)a2;
    v6 = v12;
    v7 = v13 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v15 >> 12) << 3)) + (v15 & 0xfff)) << (v11 & 0x1f));
    v9 = v3 + (uint32_t)a2;
    v4 = v7 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << (v6 & 0x1f));
    v5 = v8;
    *(uint32_u *)a3 = v4;
    return v5;
}

void sub_1445a5540(void *a1, uint32_t a2)
{
    struct s_1445a5540_32 *v1, *v11, *v21, *v31;
    uint64_t v2, v3, v4, v5, v7, v10, v12, v13, v14, v15, v17, v20, v22, v23, v24, v25, v27, v30, v32,
        v33, v34, v35, v37, v40;
    void *v6, *v8, *v9, *v16, *v18, *v19, *v26, *v28, *v29, *v36, *v38, *v39;
    uint32_t local_2c;

    v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_64;
    v3 = v2 >> 12;
    if (v3 >= v1->f0x10_64) {
        v4 = v1->f0x18_64;
        if (v4 <= v3) {
            v5 = v1->f0x20_64;
            if (v5 == 0) {
                v6 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v7 = VCALL(v6, 14)(v6, v1, 2048, &local_2c);
            } else {
                v8 = *(ptr_u *)&g_14abcc310;
                v7 = VCALL(v8, 11)(v8, v5, (v4 << 3) + 2048);
            }
            v1->f0x20_64 = v7;
            v1->f0x18_64 = v1->f0x18_64 + 256;
        }
        v9 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v10 = VCALL(v9, 14)(v9, v1, 4096, &local_2c);
        *(uint64_u *)(v1->f0x20_64 + (v3 << 3)) = v10;
        v1->f0x10_64 = v1->f0x10_64 + 1;
        v2 = v1->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v3 << 3)) + ((uint32_t)v2 & 0xfff)) = a2;
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v11 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v12 = v11->f0x8_64;
    v13 = v12 >> 12;
    if (v13 >= v11->f0x10_64) {
        v14 = v11->f0x18_64;
        if (v14 <= v13) {
            v15 = v11->f0x20_64;
            if (v15 == 0) {
                v16 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v17 = VCALL(v16, 14)(v16, v11, 2048, &local_2c);
            } else {
                v18 = *(ptr_u *)&g_14abcc310;
                v17 = VCALL(v18, 11)(v18, v15, (v14 << 3) + 2048);
            }
            v11->f0x20_64 = v17;
            v11->f0x18_64 = v11->f0x18_64 + 256;
        }
        v19 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v20 = VCALL(v19, 14)(v19, v11, 4096, &local_2c);
        *(uint64_u *)(v11->f0x20_64 + (v13 << 3)) = v20;
        v11->f0x10_64 = v11->f0x10_64 + 1;
        v12 = v11->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v11->f0x20_64 + (v13 << 3)) + ((uint32_t)v12 & 0xfff)) = (uint8_t)(a2 >> 8);
    v11->f0x8_64 = v11->f0x8_64 + 1;
    v21 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v22 = v21->f0x8_64;
    v23 = v22 >> 12;
    if (v23 >= v21->f0x10_64) {
        v24 = v21->f0x18_64;
        if (v24 <= v23) {
            v25 = v21->f0x20_64;
            if (v25 == 0) {
                v26 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v27 = VCALL(v26, 14)(v26, v21, 2048, &local_2c);
            } else {
                v28 = *(ptr_u *)&g_14abcc310;
                v27 = VCALL(v28, 11)(v28, v25, (v24 << 3) + 2048);
            }
            v21->f0x20_64 = v27;
            v21->f0x18_64 = v21->f0x18_64 + 256;
        }
        v29 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v30 = VCALL(v29, 14)(v29, v21, 4096, &local_2c);
        *(uint64_u *)(v21->f0x20_64 + (v23 << 3)) = v30;
        v21->f0x10_64 = v21->f0x10_64 + 1;
        v22 = v21->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v21->f0x20_64 + (v23 << 3)) + ((uint32_t)v22 & 0xfff)) = (uint8_t)(a2 >> 16);
    v21->f0x8_64 = v21->f0x8_64 + 1;
    v31 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v32 = v31->f0x8_64;
    v33 = v32 >> 12;
    if (v33 >= v31->f0x10_64) {
        v34 = v31->f0x18_64;
        if (v34 <= v33) {
            v35 = v31->f0x20_64;
            if (v35 == 0) {
                v36 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v37 = VCALL(v36, 14)(v36, v31, 2048, &local_2c);
            } else {
                v38 = *(ptr_u *)&g_14abcc310;
                v37 = VCALL(v38, 11)(v38, v35, (v34 << 3) + 2048);
            }
            v31->f0x20_64 = v37;
            v31->f0x18_64 = v31->f0x18_64 + 256;
        }
        v39 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v40 = VCALL(v39, 14)(v39, v31, 4096, &local_2c);
        *(uint64_u *)(v31->f0x20_64 + (v33 << 3)) = v40;
        v31->f0x10_64 = v31->f0x10_64 + 1;
        v32 = v31->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v31->f0x20_64 + (v33 << 3)) + ((uint32_t)v32 & 0xfff)) = (uint8_t)(a2 >> 24);
    v31->f0x8_64 = v31->f0x8_64 + 1;
    return;
}

void sub_1445a5840(struct s_1445a5840_0 *a1)
{
    sub_1445a5de0(((struct s_140026960_0 *)(a1)), a1->f0x8_64); return;
}

void sub_1445a5850(void *a1, uint32_t a2)
{
    struct s_1445a5850_32 *v1, *v13, *v23, *v61;
    uint8_t v2, v34, v36;
    uint64_t v3, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v19, v22, v24, v25, v26, v27, v29, v32,
        v35, v37, v38, v40, v43, v44, v45, v46, v48, v51, v53, v54, v55, v57, v60, v62, v63, v64, v65,
        v67, v70;
    void *v8, *v10, *v11, *v18, *v20, *v21, *v28, *v30, *v31, *v33, *v39, *v41, *v42, *v47, *v49, *v50,
        *v56, *v58, *v59, *v66, *v68, *v69;
    uint32_t v52;
    uint32_t local_2c;

    if (a2 > 63) {
        if (a2 > 0x3fff) {
            v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v2 = a2 << 2;
            v3 = v1->f0x8_64;
            v4 = v1->f0x10_64;
            v5 = v3 >> 12;
            if (a2 > 0x3fffff) {
                if (v5 >= v4) {
                    v6 = v1->f0x18_64;
                    if (v6 <= v5) {
                        v7 = v1->f0x20_64;
                        if (v7 == 0) {
                            v8 = *(ptr_u *)&g_14abcc310;
                            local_2c = 261;
                            v9 = VCALL(v8, 14)(v8, v1, 2048, &local_2c);
                        } else {
                            v10 = *(ptr_u *)&g_14abcc310;
                            v9 = VCALL(v10, 11)(v10, v7, (v6 << 3) + 2048);
                        }
                        v1->f0x20_64 = v9;
                        v1->f0x18_64 = v1->f0x18_64 + 256;
                    }
                    v11 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v12 = VCALL(v11, 14)(v11, v1, 4096, &local_2c);
                    *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v12;
                    v1->f0x10_64 = v1->f0x10_64 + 1;
                    v3 = v1->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v2 | 3;
                v1->f0x8_64 = v1->f0x8_64 + 1;
                v13 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v14 = v13->f0x8_64;
                v15 = v14 >> 12;
                if (v15 >= v13->f0x10_64) {
                    v16 = v13->f0x18_64;
                    if (v16 <= v15) {
                        v17 = v13->f0x20_64;
                        if (v17 == 0) {
                            v18 = *(ptr_u *)&g_14abcc310;
                            local_2c = 261;
                            v19 = VCALL(v18, 14)(v18, v13, 2048, &local_2c);
                        } else {
                            v20 = *(ptr_u *)&g_14abcc310;
                            v19 = VCALL(v20, 11)(v20, v17, (v16 << 3) + 2048);
                        }
                        v13->f0x20_64 = v19;
                        v13->f0x18_64 = v13->f0x18_64 + 256;
                    }
                    v21 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v22 = VCALL(v21, 14)(v21, v13, 4096, &local_2c);
                    *(uint64_u *)(v13->f0x20_64 + (v15 << 3)) = v22;
                    v13->f0x10_64 = v13->f0x10_64 + 1;
                    v14 = v13->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v13->f0x20_64 + (v15 << 3)) + ((uint32_t)v14 & 0xfff)) = (uint8_t)(a2 >> 6);
                v13->f0x8_64 = v13->f0x8_64 + 1;
                v23 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v24 = v23->f0x8_64;
                v25 = v24 >> 12;
                if (v25 >= v23->f0x10_64) {
                    v26 = v23->f0x18_64;
                    if (v26 <= v25) {
                        v27 = v23->f0x20_64;
                        if (v27 == 0) {
                            v28 = *(ptr_u *)&g_14abcc310;
                            local_2c = 261;
                            v29 = VCALL(v28, 14)(v28, v23, 2048, &local_2c);
                        } else {
                            v30 = *(ptr_u *)&g_14abcc310;
                            v29 = VCALL(v30, 11)(v30, v27, (v26 << 3) + 2048);
                        }
                        v23->f0x20_64 = v29;
                        v23->f0x18_64 = v23->f0x18_64 + 256;
                    }
                    v31 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v32 = VCALL(v31, 14)(v31, v23, 4096, &local_2c);
                    *(uint64_u *)(v23->f0x20_64 + (v25 << 3)) = v32;
                    v23->f0x10_64 = v23->f0x10_64 + 1;
                    v24 = v23->f0x8_64;
                }
                v33 = (void *)v23->f0x20_64;
                v34 = a2 >> 14;
                v35 = (uint32_t)v24 & 0xfff;
                v36 = a2 >> 22;
            } else {
                if (v5 >= v4) {
                    v37 = v1->f0x18_64;
                    if (v37 <= v5) {
                        v38 = v1->f0x20_64;
                        if (v38 == 0) {
                            v39 = *(ptr_u *)&g_14abcc310;
                            local_2c = 261;
                            v40 = VCALL(v39, 14)(v39, v1, 2048, &local_2c);
                        } else {
                            v41 = *(ptr_u *)&g_14abcc310;
                            v40 = VCALL(v41, 11)(v41, v38, (v37 << 3) + 2048);
                        }
                        v1->f0x20_64 = v40;
                        v1->f0x18_64 = v1->f0x18_64 + 256;
                    }
                    v42 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v43 = VCALL(v42, 14)(v42, v1, 4096, &local_2c);
                    *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v43;
                    v1->f0x10_64 = v1->f0x10_64 + 1;
                    v3 = v1->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v2 | 2;
                v1->f0x8_64 = v1->f0x8_64 + 1;
                v23 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v44 = v23->f0x8_64;
                v25 = v44 >> 12;
                if (v25 >= v23->f0x10_64) {
                    v45 = v23->f0x18_64;
                    if (v45 <= v25) {
                        v46 = v23->f0x20_64;
                        if (v46 == 0) {
                            v47 = *(ptr_u *)&g_14abcc310;
                            local_2c = 261;
                            v48 = VCALL(v47, 14)(v47, v23, 2048, &local_2c);
                        } else {
                            v49 = *(ptr_u *)&g_14abcc310;
                            v48 = VCALL(v49, 11)(v49, v46, (v45 << 3) + 2048);
                        }
                        v23->f0x20_64 = v48;
                        v23->f0x18_64 = v23->f0x18_64 + 256;
                    }
                    v50 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v51 = VCALL(v50, 14)(v50, v23, 4096, &local_2c);
                    *(uint64_u *)(v23->f0x20_64 + (v25 << 3)) = v51;
                    v23->f0x10_64 = v23->f0x10_64 + 1;
                    v44 = v23->f0x8_64;
                }
                v33 = (void *)v23->f0x20_64;
                v34 = a2 >> 6;
                v35 = (uint32_t)v44 & 0xfff;
                v36 = a2 >> 14;
            }
        } else {
            v23 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v52 = a2 << 2;
            v53 = v23->f0x8_64;
            v25 = v53 >> 12;
            if (v25 >= v23->f0x10_64) {
                v54 = v23->f0x18_64;
                if (v54 <= v25) {
                    v55 = v23->f0x20_64;
                    if (v55 == 0) {
                        v56 = *(ptr_u *)&g_14abcc310;
                        local_2c = 261;
                        v57 = VCALL(v56, 14)(v56, v23, 2048, &local_2c);
                    } else {
                        v58 = *(ptr_u *)&g_14abcc310;
                        v57 = VCALL(v58, 11)(v58, v55, (v54 << 3) + 2048);
                    }
                    v23->f0x20_64 = v57;
                    v23->f0x18_64 = v23->f0x18_64 + 256;
                }
                v59 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v60 = VCALL(v59, 14)(v59, v23, 4096, &local_2c);
                *(uint64_u *)(v23->f0x20_64 + (v25 << 3)) = v60;
                v23->f0x10_64 = v23->f0x10_64 + 1;
                v53 = v23->f0x8_64;
            }
            v33 = (void *)v23->f0x20_64;
            v34 = (uint8_t)v52 + 1;
            v35 = (uint32_t)v53 & 0xfff;
            v36 = a2 >> 6;
        }
        *(uint8_t *)(*(uint64_u *)(((char *)(v33)) + (v25 << 3)) + v35) = v34;
        v23->f0x8_64 = v23->f0x8_64 + 1;
        v61 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    } else {
        v61 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v36 = (uint8_t)a2 << 2;
    }
    v62 = v61->f0x8_64;
    v63 = v62 >> 12;
    if (v63 >= v61->f0x10_64) {
        v64 = v61->f0x18_64;
        if (v64 <= v63) {
            v65 = v61->f0x20_64;
            if (v65 == 0) {
                v66 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v67 = VCALL(v66, 14)(v66, v61, 2048, &local_2c);
            } else {
                v68 = *(ptr_u *)&g_14abcc310;
                v67 = VCALL(v68, 11)(v68, v65, (v64 << 3) + 2048);
            }
            v61->f0x20_64 = v67;
            v61->f0x18_64 = v61->f0x18_64 + 256;
        }
        v69 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v70 = VCALL(v69, 14)(v69, v61, 4096, &local_2c);
        *(uint64_u *)(v61->f0x20_64 + (v63 << 3)) = v70;
        v61->f0x10_64 = v61->f0x10_64 + 1;
        v62 = v61->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v61->f0x20_64 + (v63 << 3)) + ((uint32_t)v62 & 0xfff)) = v36;
    v61->f0x8_64 = v61->f0x8_64 + 1;
    return;
}

void sub_1445a5de0(struct s_1445a5de0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10, v12, v14, v17, v18, v19, v21, v24, v25, v29, v30, v32, v33,
        v35, v42, v44, v45, v50, v56, v57, v58, v60, v61, v63, v68, v70, v71, v73, v79, v81, v84, v89,
        v90;
    void *v4, *v7, *v8, *v11, *v13, *v15, *v20, *v22, *v31, *v34, *v36, *v39, *v43, *v47, *v48, *v52,
        *v54, *v62, *v64, *v65, *v66, *v69, *v72, *v74, *v75, *v77, *v80, *v82, *v83, *v85, *v87;
    uint32_t v16;
    uint16_t v23, v26, v27, v28, v37, v38, v40, v41, v46, v49, v51, v53, v55, v76, v78, v86, v88;
    struct s_1445a5de0_32 *v59;
    int64_t v67;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 >= 10) {
            v4 = (void *)a1->f0x20_64;
            local_2d8 = v1;
            local_2d0 = a2;
            local_2e8 = v2;
            v5 = (v3 >> 1) + v1;
            v6 = v1 >> 6;
            local_2e0 = v6;
            v7 = *(ptr_u *)(((char *)(v4)) + (v5 >> 6 << 3));
            v8 = *(ptr_u *)(((char *)(v4)) + (v6 << 3));
            v9 = v1 + 1;
            v10 = (uint32_t)v1 & 0x3f;
            local_2f0 = v10;
            v11 = ((char *)(v8)) + (v10 << 3);
            v12 = *(uint64_u *)v11;
            v13 = ((char *)(v7)) + ((uint64_t)((uint32_t)v5 & 0x3f) << 3);
            *(uint64_u *)v11 = *(uint64_u *)v13;
            *(uint64_u *)v13 = v12;
            v14 = a2 - 1;
            v15 = (void *)a1->f0x20_64;
            v16 = (uint32_t)v9 & 0x3f;
            v17 = v14 >> 6;
            v18 = (uint32_t)v14 & 0x3f;
            local_2f8 = v17;
            v19 = v9 >> 6 << 3;
            v20 = *(ptr_u *)(((char *)(v15)) + v19);
            v21 = (uint64_t)v16 << 3;
            v22 = ((char *)(v20)) + v21;
            v23 = *(uint16_u *)(((char *)(v22)) + 2);
            v24 = v18 << 3;
            v25 = *(uint64_u *)(((char *)(v15)) + (v17 << 3)) + v24;
            v26 = *(uint16_u *)v25;
            v27 = *(uint16_u *)v22;
            if ((uint8_t)(v26 == v27 ? (uint32_t)(*(uint16_u *)(v25 + 2) < v23) : (uint32_t)(v26 < v27)) != 1) {
                v28 = v23;
            } else {
                v29 = v16 << 3;
                v30 = *(uint64_u *)v25;
                v31 = ((char *)(v20)) + v29;
                *(uint64_u *)v25 = *(uint64_u *)v31;
                *(uint64_u *)v31 = v30;
                v15 = (void *)a1->f0x20_64;
                v20 = *(ptr_u *)(((char *)(v15)) + v19);
                v28 = *(uint16_u *)(((char *)(v20)) + v29 + 2);
            }
            v32 = local_2f0;
            v33 = local_2e0 << 3;
            v34 = *(ptr_u *)(((char *)(v15)) + v33);
            v35 = v32 << 3;
            v36 = ((char *)(v34)) + v35;
            v37 = *(uint16_u *)(((char *)(v36)) + 2);
            v38 = *(uint16_u *)v36;
            v39 = ((char *)(v20)) + v21;
            v40 = *(uint16_u *)v39;
            if ((uint8_t)(v38 == v40 ? (uint32_t)(v37 < v28) : (uint32_t)(v38 < v40)) != 1) {
                v41 = v37;
            } else {
                v42 = (uint32_t)v35;
                v43 = ((char *)(v34)) + v42;
                v44 = *(uint64_u *)v43;
                *(uint64_u *)v43 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v44;
                v15 = (void *)a1->f0x20_64;
                v34 = *(ptr_u *)(((char *)(v15)) + v33);
                v41 = *(uint16_u *)(((char *)(v34)) + v42 + 2);
            }
            v45 = local_2f8;
            v46 = *(uint16_u *)(((char *)(v34)) + v35);
            local_2f8 = (uint64_t)v34;
            v47 = *(ptr_u *)(((char *)(v15)) + (v45 << 3));
            v48 = ((char *)(v47)) + v24;
            v49 = *(uint16_u *)v48;
            if ((uint8_t)(v49 != v46 ? (uint32_t)(v49 < v46) : (uint32_t)(*(uint16_u *)(((char *)(v48)) + 2) < v41)) == 1) {
                v50 = v32;
                goto L_b18;
            }
            v51 = v46;
            for (;;) {
            L_b19:
                v1 = v9 + 1;
                v18 = (uint32_t)v1 & 0x3f;
                v47 = *(ptr_u *)(((char *)(v15)) + (v1 >> 6 << 3));
                v52 = ((char *)(v47)) + (v18 << 3);
                v53 = *(uint16_u *)v52;
                if ((uint8_t)(v53 == v51 ? (uint32_t)(*(uint16_u *)(((char *)(v52)) + 2) < v41) : (uint32_t)(v53 < v51)) != 0) {
                    v9 = v1;
                } else {
                    break;
                }
            }
            do {
                v14 = v14 - 1;
                v34 = *(ptr_u *)(((char *)(v15)) + (v14 >> 6 << 3));
                v32 = (uint32_t)v14 & 0x3f;
                v54 = ((char *)(v34)) + (v32 << 3);
                v55 = *(uint16_u *)v54;
            } while ((uint8_t)(v51 == v55 ? (uint32_t)(v41 < *(uint16_u *)(((char *)(v54)) + 2)) : (uint32_t)(v51 < v55)) != 0);
            if ((int64_t)v9 >= (int64_t)v14) {
                v56 = local_2f8 + (local_2f0 << 3);
                v57 = *(uint64_u *)v56;
                *(uint64_u *)v56 = *(uint64_u *)v54;
                a2 = local_2d0;
                *(uint64_u *)v54 = v57;
                v58 = local_2d8;
                if ((int64_t)(v14 - v58) <= (int64_t)(a2 - v1)) {
                    v59 = (struct s_1445a5de0_32 *)local_2e8;
                    v60 = v1;
                    v1 = v58;
                    v58 = v60;
                    v61 = a2;
                    a2 = v14;
                    v14 = v61;
                } else {
                    v59 = (struct s_1445a5de0_32 *)local_2e8;
                }
                v59->f0x0_64 = v58;
                v59->f0x8_64 = v14;
                v2 = (uint64_t)v59 + 16;
                continue;
            }
            v50 = local_2f0;
            v9 = v1;
        L_b18:
            v62 = ((char *)(v47)) + (v18 << 3);
            v63 = *(uint64_u *)v62;
            v64 = ((char *)(v34)) + (v32 << 3);
            *(uint64_u *)v62 = *(uint64_u *)v64;
            *(uint64_u *)v64 = v63;
            v15 = (void *)a1->f0x20_64;
            v65 = *(ptr_u *)(((char *)(v15)) + v33);
            v66 = ((char *)(v65)) + (v50 << 3);
            v51 = *(uint16_u *)v66;
            v41 = *(uint16_u *)(((char *)(v66)) + 2);
            local_2f8 = (uint64_t)v65;
            goto L_b19;
        }
        v67 = v1 + 1;
        if (v67 < (int64_t)a2) {
            v68 = 0;
            do {
                v69 = (void *)a1->f0x20_64;
                v70 = v1 + 1;
                v71 = (uint32_t)v1 & 0x3f;
                v72 = *(ptr_u *)(((char *)(v69)) + (v1 >> 6 << 3));
                v73 = (uint32_t)v70 & 0x3f;
                v74 = *(ptr_u *)(((char *)(v69)) + (v70 >> 6 << 3));
                v75 = ((char *)(v74)) + (v73 << 3);
                v76 = *(uint16_u *)v75;
                v77 = ((char *)(v72)) + (v71 << 3);
                v78 = *(uint16_u *)v77;
                if ((uint8_t)(v76 == v78 ? (uint32_t)(*(uint16_u *)(((char *)(v75)) + 2) < *(uint16_u *)(((char *)(v77)) + 2)) : (uint32_t)(v76 < v78)) != 1) goto continue_1445a608b;
                v79 = v68;
                do {
                    v80 = ((char *)(v74)) + (v73 << 3);
                    v81 = *(uint64_u *)v80;
                    v82 = ((char *)(v72)) + (v71 << 3);
                    *(uint64_u *)v80 = *(uint64_u *)v82;
                    *(uint64_u *)v82 = v81;
                    if (v79 == 0) break;
                    v83 = (void *)a1->f0x20_64;
                    v84 = v1 - 1;
                    v73 = (uint32_t)v1 & 0x3f;
                    v71 = (uint32_t)v84 & 0x3f;
                    v72 = *(ptr_u *)(((char *)(v83)) + (v84 >> 6 << 3));
                    v74 = *(ptr_u *)(((char *)(v83)) + (v1 >> 6 << 3));
                    v85 = ((char *)(v74)) + (v73 << 3);
                    v86 = *(uint16_u *)v85;
                    v87 = ((char *)(v72)) + (v71 << 3);
                    v88 = *(uint16_u *)v87;
                    v79 = v79 + 1;
                    v1 = v84;
                } while ((uint8_t)(v86 == v88 ? (uint32_t)(*(uint16_u *)(((char *)(v85)) + 2) < *(uint16_u *)(((char *)(v87)) + 2)) : (uint32_t)(v86 < v88)) == 1);
            continue_1445a608b:
                v89 = v67 + 1;
                v1 = v67;
                v67 = v89;
                v68 = v68 - 1;
            } while ((uint64_t)v67 != a2);
        }
        if (v2 <= (uint64_t)local_2c8) break;
        v90 = v2 - 16;
        a2 = *(uint64_u *)(v2 - 8);
        v1 = *(uint64_u *)v90;
        v2 = v90;
    }
    return;
}

void sub_1445a61d0(void *a1, void *a2)
{
    struct s_1445a61d0_32 *v1, *v17, *v30;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v24, v31, v32, v33, v34, v36, v38,
        v39, v40, v41, v42, v43, v46, v48, v50, v51, v53;
    void *v4, *v6, *v16, *v22, *v35, *v37, *v44, *v45, *v47, *v49, *v52, *v54;
    uint8_t v9;
    uint128_t v19, v21, v23, v25, v28;
    v256_t v20, v26, v27, v29;
    uint8_t local_90[16];
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if ((uint64_t)a2 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_7c = 2;
        v17 = (struct s_1445a61d0_32 *)VCALL(v16, 10)(v16, v7 * 24 + 16, &local_7c);
        v18 = v7 - 1;
        *(ptr_u *)local_90 = v17;
        v17->f0x0_64 = 0;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = u128(0x1, 0x0);
        v22 = ((char *)((void *)v17)) + 16;
        v23 = u128(0x3, 0x2);
        v24 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v25 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v25 & 1) != 0) {
                *(uint64_u *)v22 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 24) = 0xfffffffffffffffe;
            }
            v26 = concat256_128(v23, v21);
            v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) + 72) = 0xfffffffffffffffe;
            }
            v29 = v_add64x4(v26, v256(0x4, 0x4, 0x4, 0x4));
            v21 = trunc128_256(v29);
            v22 = ((char *)(v22)) + 96;
            v23 = extract128_256(v29, 128);
            v24 = v24 - 4;
        } while (v24 != 0);
        v30 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v30 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v31 = v30->f0x8_64;
        *(uint64_u *)&local_90[8] = v31;
        v32 = 0;
        v33 = 0;
        do {
            v34 = *(uint64_u *)a1 + v32 * 24;
            v35 = (void *)(v34 + 16);
            if (*(uint64_u *)v35 == -2) goto continue_b52;
            v36 = *(uint8_t *)(v34 + 33);
            v37 = (void *)(v34 + 32);
            v38 = *(uint8_t *)v37;
            if (v17 == NULL) {
                v39 = 8;
                sub_1445a61d0(local_90, ((void *)(v39)));
                v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                v33 = v17->f0x0_64;
            } else {
                v40 = v17->f0x8_64;
                if (v33 * 5 > (v40 << 2) + 4) {
                    v41 = (v40 + 1) << 1;
                    sub_1445a61d0(local_90, ((void *)(v41)));
                    v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                    v33 = v17->f0x0_64;
                }
            }
            v42 = v17->f0x8_64;
            v33 = v33 + 1;
            v17->f0x0_64 = v33;
            v43 = (v38 + 0x150f59bbe285 + v36 * 0x1003f) & v42;
            v44 = ((char *)((void *)v17)) + v43 * 24;
            v45 = ((char *)(v44)) + 16;
            v46 = *(uint64_u *)v45;
            if (v46 != -2) {
                v47 = ((char *)((void *)v17)) + 16;
                v48 = v43;
                do {
                    v48 = (v48 + 1) & v42;
                    v49 = ((char *)(v47)) + v48 * 24;
                } while (*(uint64_u *)v49 != -2);
                v50 = *(uint64_u *)(((char *)(v44)) + 24);
                if (v50 != v43) {
                    v51 = v50;
                    do {
                        v52 = ((char *)(v47)) + v51 * 24;
                        v51 = *(uint64_u *)v52;
                    } while (v51 != v43);
                    *(uint64_u *)v49 = v46;
                    *(uint64_u *)(((char *)(v49)) + 8) = v50;
                    *(uint16_u *)(((char *)(v49)) + 16) = *(uint16_u *)(((char *)(v44)) + 32);
                    *(uint64_u *)v52 = v48;
                    v48 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v49 = v46;
                    *(uint64_u *)(((char *)(v49)) + 8) = v43;
                    *(uint16_u *)(((char *)(v49)) + 16) = *(uint16_u *)(((char *)(v44)) + 32);
                }
                v31 = *(uint64_u *)&local_90[8];
                *(uint16_u *)(((char *)(v44)) + 32) = *(uint16_u *)v37;
                *(uint64_u *)v45 = v48;
            } else {
                *(uint64_u *)v45 = 0xffffffffffffffff;
                *(uint16_u *)(((char *)(v44)) + 32) = *(uint16_u *)v37;
            }
            *(uint64_u *)(((char *)(v44)) + 24) = v43;
            *(uint64_u *)v35 = 0xfffffffffffffffe;
        continue_b52:
            v32 = v32 + 1;
        } while (v32 <= v31);
        v53 = *(uint64_u *)a1;
        if (v53 != 0) {
            v54 = *(ptr_u *)&g_14abcc310;
            VCALL(v54, 12)(v54, v53);
        }
        *(ptr_u *)a1 = v17;
    }
    return;
}

void sub_1445a6610(struct s_1445a6610_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v15, v16, v19, v27, v29, v32, v33, v35, v45, v48, v49, v51, v54, v55,
        v56, v57, v59, v62, v66, v70, v71, v74, v76, v77, v78, v79, v81, v83, v84, v86, v89, v90;
    void *v5, *v6, *v8, *v12, *v13, *v28, *v30, *v31, *v34, *v41, *v50, *v52, *v53, *v58, *v60, *v61,
        *v63, *v65, *v67, *v68, *v72, *v73, *v82, *v85, *v87, *v88;
    uint32_t v9, v10, v11, v14, v20, v24, v25, v26, v36, v37, v38, v39, v40, v42, v43, v44, v46, v47,
        v64, v69, v75, v80;
    int32_t v17, v18, v21, v22;
    bool v23;
    uint8_t local_4c[12];

    v1 = a1->f0x60_64;
    v2 = a1->f0x38_64;
    v3 = v1 - 1;
    v4 = v2 - 1;
    v5 = *(ptr_u *)(a1->f0x78_64 + (v3 >> 6 << 3));
    v6 = (void *)a1->f0x50_64;
    v7 = (uint64_t)((uint32_t)v3 & 0x3f) << 3;
    v8 = ((char *)(v5)) + v7;
    v9 = *(uint32_u *)v8;
    v10 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + (v4 >> 6 << 3)) + ((uint64_t)((uint32_t)v4 & 0x3f) << 2));
    if (((uint8_t)v10 & 1) != 0) {
        v4 = v2;
    } else {
        v11 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v9 >> 6) << 3)) + ((uint64_t)(v9 & 0x3f) << 2));
        if ((uint16_t)v11 != (uint16_t)v10) {
            v4 = v2;
        } else if ((v11 ^ v10) > 0xffff) {
            v4 = v2;
        } else {
            v12 = ((char *)(v8)) + 4;
            *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
            if (v2 == 0) {
                v4 = 0;
            } else {
                a1->f0x38_64 = v4;
            }
        }
    }
    v13 = ((char *)(v8)) + 4;
    v14 = *(uint32_u *)v13;
    if (v14 > 2) {
        v15 = *(uint64_u *)(((char *)(v6)) + ((uint64_t)(v9 >> 6) << 3)) + ((uint64_t)(v9 & 0x3f) << 2);
        v16 = 1;
        v17 = *(int16_u *)(v15 + 2);
        v18 = (int32_t)*(int16_u *)v15 >> 1;
        v19 = 0;
        do {
            v20 = v16 + v9;
            v21 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v20 >> 6) << 3)) + ((uint64_t)(v20 & 0x3f) << 2));
            if (((uint8_t)v21 & 1) != 0) {
                v16 = (uint32_t)v16 + 1;
            } else {
                v22 = v21 >> 16;
                if (v17 <= v22) {
                    v23 = ((v17 == v22) & (v21 << 16 >> 17 < v18)) != 0;
                    v18 = v23 ? (int32_t)(int16_t)v21 : v18;
                    v19 = v23 ? (uint32_t)v16 : (uint32_t)v19;
                } else {
                    v17 = v22;
                    v19 = (uint32_t)v16;
                }
            }
            v24 = (uint32_t)v16 + 1;
            v16 = v24;
        } while (v24 < v14);
        if ((uint32_t)v19 == 0) {
            return;
        }
        v25 = v9 + (uint32_t)v19;
        a1->f0x88_64 = 0;
        v26 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v25 >> 6) << 3)) + ((uint64_t)(v25 & 0x3f) << 2));
        if (a1->f0x90_64 == 0) {
            if (a1->f0x98_64 == 0) {
                v27 = a1->f0xa0_64;
                if (v27 == 0) {
                    v28 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_4c = 261;
                    v29 = VCALL(v28, 10)(v28, 512, local_4c, v24);
                } else {
                    v30 = *(ptr_u *)&g_14abcc310;
                    v29 = VCALL(v30, 11)(v30, v27, 512, v24);
                }
                a1->f0xa0_64 = v29;
                a1->f0x98_64 = a1->f0x98_64 + 64;
            }
            v31 = *(ptr_u *)&g_14abcc310;
            *(uint32_u *)local_4c = 261;
            v32 = VCALL(v31, 10)(v31, 256, local_4c);
            *(uint64_u *)a1->f0xa0_64 = v32;
            a1->f0x90_64 = a1->f0x90_64 + 1;
            v33 = (uint32_t)a1->f0x88_64 & 0x3f;
        } else {
            v33 = 0;
        }
        v34 = (void *)a1->f0xa0_64;
        *(ptr_u *)&local_4c[4] = v5;
        *(uint32_u *)(*(uint64_u *)v34 + (v33 << 2)) = v26 & 0xfffffffe;
        v35 = a1->f0x88_64 + 1;
        a1->f0x88_64 = v35;
        v36 = *(uint32_u *)v13;
        if (v36 >= 2) {
            v37 = v36;
            v38 = 1;
            do {
                v39 = *(uint32_u *)(((char *)(v5)) + v7);
                v40 = v19 + 1;
                v41 = (void *)a1->f0x50_64;
                v42 = v40 % v37 + v39;
                v43 = *(uint32_u *)(*(uint64_u *)(((char *)(v41)) + ((uint64_t)(v42 >> 6) << 3)) + ((uint64_t)(v42 & 0x3f) << 2));
                if (((uint8_t)v43 & 1) != 0) {
                    v44 = (uint32_t)v19 + 2;
                    v45 = v35 >> 6;
                    v46 = v44 % v37 + v39;
                    v47 = *(uint32_u *)(*(uint64_u *)(((char *)(v41)) + ((uint64_t)(v46 >> 6) << 3)) + ((uint64_t)(v46 & 0x3f) << 2));
                    if (v45 >= a1->f0x90_64) {
                        v48 = a1->f0x98_64;
                        if (v48 <= v45) {
                            v49 = a1->f0xa0_64;
                            if (v49 == 0) {
                                v50 = *(ptr_u *)&g_14abcc310;
                                *(uint32_u *)local_4c = 261;
                                v51 = VCALL(v50, 10)(v50, 512, local_4c, v39);
                            } else {
                                v52 = *(ptr_u *)&g_14abcc310;
                                v51 = VCALL(v52, 11)(v52, v49, (v48 << 3) + 512, v39);
                            }
                            a1->f0xa0_64 = v51;
                            a1->f0x98_64 = a1->f0x98_64 + 64;
                        }
                        v53 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_4c = 261;
                        v54 = VCALL(v53, 10)(v53, 256, local_4c);
                        *(uint64_u *)(a1->f0xa0_64 + (v45 << 3)) = v54;
                        a1->f0x90_64 = a1->f0x90_64 + 1;
                        v35 = a1->f0x88_64;
                    }
                    *(uint32_u *)(*(uint64_u *)(a1->f0xa0_64 + (v45 << 3)) + ((uint64_t)((uint32_t)v35 & 0x3f) << 2)) = v43;
                    v35 = a1->f0x88_64 + 1;
                    a1->f0x88_64 = v35;
                    v55 = v35 >> 6;
                    if (v55 >= a1->f0x90_64) {
                        v56 = a1->f0x98_64;
                        if (v56 <= v55) {
                            v57 = a1->f0xa0_64;
                            if (v57 == 0) {
                                v58 = *(ptr_u *)&g_14abcc310;
                                *(uint32_u *)local_4c = 261;
                                v59 = VCALL(v58, 10)(v58, 512, local_4c);
                            } else {
                                v60 = *(ptr_u *)&g_14abcc310;
                                v59 = VCALL(v60, 11)(v60, v57, (v56 << 3) + 512);
                            }
                            a1->f0xa0_64 = v59;
                            a1->f0x98_64 = a1->f0x98_64 + 64;
                        }
                        v61 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_4c = 261;
                        v62 = VCALL(v61, 10)(v61, 256, local_4c);
                        *(uint64_u *)(a1->f0xa0_64 + (v55 << 3)) = v62;
                        a1->f0x90_64 = a1->f0x90_64 + 1;
                        v35 = a1->f0x88_64;
                    }
                    v63 = (void *)((v55 << 3) + a1->f0xa0_64);
                    v64 = v44;
                    v38 = v38 + 1;
                } else {
                    v65 = (void *)a1->f0xa0_64;
                    v66 = v35 - 1;
                    v67 = *(ptr_u *)(((char *)(v65)) + (v66 >> 6 << 3));
                    v68 = ((char *)(v67)) + ((uint64_t)((uint32_t)v66 & 0x3f) << 2);
                    if ((int32_t)(int16_t)v43 >> 1 == (int32_t)*(int16_u *)v68 >> 1 && *(uint16_u *)(((char *)(v68)) + 2) == (uint16_t)(v43 >> 16)) {
                        v69 = v40;
                        goto continue_b54;
                    }
                    v70 = v35 >> 6;
                    if (v70 >= a1->f0x90_64) {
                        v71 = a1->f0x98_64;
                        if (v71 <= v70) {
                            v72 = *(ptr_u *)&g_14abcc310;
                            a1->f0xa0_64 = VCALL(v72, 11)(v72, v65, (v71 << 3) + 512, v67);
                            a1->f0x98_64 = a1->f0x98_64 + 64;
                        }
                        v73 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_4c = 261;
                        v74 = VCALL(v73, 10)(v73, 256, local_4c);
                        *(uint64_u *)(a1->f0xa0_64 + (v70 << 3)) = v74;
                        a1->f0x90_64 = a1->f0x90_64 + 1;
                        v65 = (void *)a1->f0xa0_64;
                        v35 = a1->f0x88_64;
                    }
                    v63 = ((char *)(v65)) + (v70 << 3);
                    v64 = v40;
                    v47 = v43;
                }
                v5 = *(ptr_u *)&local_4c[4];
                *(uint32_u *)(*(uint64_u *)v63 + ((uint64_t)((uint32_t)v35 & 0x3f) << 2)) = v47;
                v35 = a1->f0x88_64 + 1;
                a1->f0x88_64 = v35;
                v69 = v64;
                v37 = *(uint32_u *)(((char *)(v5)) + v7 + 4);
            continue_b54:
                v75 = v38 + 1;
                v19 = v69;
                v38 = v75;
            } while (v38 < v37);
        }
        v76 = *(uint32_u *)(((char *)(v5)) + v7);
        v77 = a1->f0x38_64;
        if (v77 > v76) {
            a1->f0x38_64 = v76;
            v77 = v76;
        }
        if (v35 == 0) {
            v78 = 0;
        } else {
            v79 = 0;
            v80 = 1;
            do {
                v81 = v77 >> 6;
                v82 = *(ptr_u *)(a1->f0xa0_64 + (v79 >> 6 << 3));
                if (v81 < a1->f0x40_64) goto continue_b66;
                v83 = a1->f0x48_64;
                if (v83 <= v81) {
                    v84 = a1->f0x50_64;
                    if (v84 == 0) {
                        v85 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_4c = 261;
                        v86 = VCALL(v85, 10)(v85, 512, local_4c);
                    } else {
                        v87 = *(ptr_u *)&g_14abcc310;
                        v86 = VCALL(v87, 11)(v87, v84, (v83 << 3) + 512);
                    }
                    a1->f0x50_64 = v86;
                    a1->f0x48_64 = a1->f0x48_64 + 64;
                }
                v88 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_4c = 261;
                v89 = VCALL(v88, 10)(v88, 256, local_4c);
                *(uint64_u *)(a1->f0x50_64 + (v81 << 3)) = v89;
                a1->f0x40_64 = a1->f0x40_64 + 1;
                v77 = a1->f0x38_64;
            continue_b66:
                v90 = v80;
                *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v81 << 3)) + ((uint64_t)((uint32_t)v77 & 0x3f) << 2)) = *(uint32_u *)(((char *)(v82)) + ((uint64_t)((uint32_t)v79 & 0x3f) << 2));
                v78 = a1->f0x88_64;
                v77 = a1->f0x38_64 + 1;
                a1->f0x38_64 = v77;
                v79 = v90;
                v80 = v80 + 1;
            } while (v78 > v79);
            v5 = *(ptr_u *)&local_4c[4];
        }
        *(uint32_u *)(((char *)(v5)) + v7 + 4) = v78;
    } else {
        if (v4 > v9) {
            a1->f0x38_64 = v9;
        }
        if (v1 != 0) {
            a1->f0x60_64 = v3;
        }
    }
    return;
}

void sub_1445a6c50(struct s_1445a6c50_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm15;
    void *v1, *v3, *v4, *v12;
    uint64_t v2, v5, v6, v8, v13, v16;
    uint32_t v7, v10, v19, v22, v24, v49;
    int16_t v9, v14, v15, v18, v29, v34, v47;
    int32_t v11, v20, v36, v40, v44, v46, v48;
    struct s_1445a6c50_32 *v17, *v23;
    float v21, v25, v26, v27, v28, v30, v31, v35, v37, v38, v39, v41, v42, v43, v45;
    uint128_t v32, v33;

    v1 = (void *)a5;
    *(uint32_u *)a2 = 0x3fff;
    *(uint32_u *)a3 = 0x3fff;
    *(uint32_u *)a4 = 0xffffc001;
    *(uint32_u *)v1 = 0xffffc001;
    v2 = a1->f0x60_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = (void *)a1->f0x78_64;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 >> 6 << 3)) + ((uint64_t)((uint32_t)v5 & 0x3f) << 3);
        v7 = *(uint32_u *)v6;
        v8 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v7 >> 6) << 3)) + ((uint64_t)(v7 & 0x3f) << 2);
        v9 = *(uint16_u *)(v8 + 2);
        v10 = *(int16_u *)v8;
        v11 = (int32_t)v10 >> 1;
        if (*(int32_u *)a2 > v11) {
            *(uint32_u *)a2 = v11;
        }
        if (*(int32_u *)a3 > v9) {
            *(uint32_u *)a3 = v9;
        }
        if (*(int32_u *)a4 < v11) {
            *(uint32_u *)a4 = v11;
        }
        if (*(int32_u *)v1 < v9) {
            *(uint32_u *)v1 = v9;
        }
        v12 = (void *)(v6 + 4);
        if (*(uint32_u *)v12 < 2) goto continue_1445a6fc8;
        v13 = 1;
        v14 = v10 >> 1;
        v15 = v9;
        do {
            v16 = *(uint32_u *)v6 + v13;
            v17 = (struct s_1445a6c50_32 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v16 >> 6) << 3)) + ((uint64_t)((uint32_t)v16 & 0x3f) << 2));
            v18 = *(uint16_u *)v17;
            if (((uint8_t)v18 & 1) != 0) {
                v19 = v16 + 1;
                v20 = v14;
                v21 = (float)((int32_t)v18 >> 1);
                v22 = (uint32_t)v18 >> 1;
                v23 = (struct s_1445a6c50_32 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v19 >> 6) << 3)) + ((uint64_t)(v19 & 0x3f) << 2));
                v24 = (uint32_t)*(int16_u *)v23 >> 1;
                v25 = (float)(int32_t)(int16_t)(v22 - v20);
                v26 = f32_fma(v21, 2.0f, -(float)(int32_t)(int16_t)(v24 + v20));
                v27 = (float)(int32_t)v15;
                v28 = (float)v20;
                v29 = v23->f0x2_16;
                v30 = as_f32((uint32_t)v_select32x4(insert128(xmm15, (uint32_t)-(int32_t)(v26 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(xmm15, as_u32(v25 / v26), 0, 32)));
                if (!(v30 > 0.0f) || !(1.0f > v30)) {
                    v31 = (float)(int32_t)(int16_t)v17->f0x2_16;
                    v32 = insert128(xmm15, as_u32((float)(int32_t)v29), 0, 32);
                    v33 = insert128(xmm15, as_u32(v31 - v27), 0, 32);
                } else {
                    v34 = v17->f0x2_16;
                    v35 = f32_fma(v30, v25, v28);
                    v36 = f32_to_i32_trunc(f32_round_floor(f32_fma(v30, f32_fma(v30, (float)(int32_t)(int16_t)(v24 - v22), v21) - v35, v35)) + 0.5f);
                    if (*(int32_u *)a2 > v36) {
                        *(uint32_u *)a2 = v36;
                    }
                    v31 = (float)(int32_t)v34;
                    v37 = (float)(int32_t)v29;
                    v32 = insert128(xmm15, as_u32(v37), 0, 32);
                    v38 = v31 - v27;
                    v33 = insert128(xmm15, as_u32(v38), 0, 32);
                    v39 = f32_fma(v38, v30, v27);
                    v40 = f32_to_i32_trunc(f32_round_floor(f32_fma(v30, f32_fma(v30, v37 - v31, v31) - v39, v39)) + 0.5f);
                    if (*(int32_u *)a3 > v40) {
                        *(uint32_u *)a3 = v40;
                    }
                    if (*(int32_u *)a4 < v36) {
                        *(uint32_u *)a4 = v36;
                    }
                    if (*(int32_u *)v1 < v40) {
                        *(uint32_u *)v1 = v40;
                    }
                }
                v41 = f32_fma(v31, 2.0f, -(as_f32((uint32_t)v32) + v27));
                v42 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v41 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v33, as_u32(as_f32((uint32_t)v33) / v41), 0, 32)));
                if (v42 > 0.0f && 1.0f > v42) {
                    v43 = f32_fma(v42, v25, v28);
                    v44 = f32_to_i32_trunc(f32_round_floor(f32_fma(v42, f32_fma(v42, (float)(int32_t)(int16_t)(v24 - v22), v21) - v43, v43)) + 0.5f);
                    if (*(int32_u *)a2 > v44) {
                        *(uint32_u *)a2 = v44;
                    }
                    v45 = f32_fma(v42, as_f32((uint32_t)v33), v27);
                    v46 = f32_to_i32_trunc(f32_round_floor(f32_fma(v42, f32_fma(v42, as_f32((uint32_t)v32) - v31, v31) - v45, v45)) + 0.5f);
                    if (*(int32_u *)a3 > v46) {
                        *(uint32_u *)a3 = v46;
                    }
                    if (*(int32_u *)a4 < v44) {
                        *(uint32_u *)a4 = v44;
                    }
                    if (*(int32_u *)v1 < v46) {
                        *(uint32_u *)v1 = v46;
                    }
                }
                v17 = v23;
                v14 = v24;
                v13 = (uint32_t)v13 + 1;
            } else {
                v14 = (uint32_t)v18 >> 1;
            }
            v47 = v17->f0x2_16;
            v48 = v14;
            if (*(int32_u *)a2 > v48) {
                *(uint32_u *)a2 = v48;
            }
            if (*(int32_u *)a3 > v47) {
                *(uint32_u *)a3 = v47;
            }
            if (*(int32_u *)a4 < v48) {
                *(uint32_u *)a4 = v48;
            }
            if (*(int32_u *)v1 < v47) {
                *(uint32_u *)v1 = v47;
            }
            v49 = (uint32_t)v13 + 1;
            v13 = v49;
            v15 = v47;
        } while (v49 < *(uint32_u *)v12);
    continue_1445a6fc8:
        v5 = v5 + 1;
    } while (v2 > (uint32_t)v5);
    return;
}

void sub_1445a7030(void *a1, uint32_t a2)
{
    struct s_1445a7030_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v18, v21;
    void *v8, *v10, *v11, *v17, *v19, *v20;
    uint32_t local_2c;

    v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v2 = a2 << 1;
    if (a2 + 64 < 128) {
        v3 = v2;
    } else {
        v4 = v1->f0x8_64;
        v5 = v4 >> 12;
        if (v5 >= v1->f0x10_64) {
            v6 = v1->f0x18_64;
            if (v6 <= v5) {
                v7 = v1->f0x20_64;
                if (v7 == 0) {
                    v8 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v9 = VCALL(v8, 14)(v8, v1, 2048, &local_2c);
                } else {
                    v10 = *(ptr_u *)&g_14abcc310;
                    v9 = VCALL(v10, 11)(v10, v7, (v6 << 3) + 2048);
                }
                v1->f0x20_64 = v9;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v11 = *(ptr_u *)&g_14abcc310;
            local_2c = 261;
            v12 = VCALL(v11, 14)(v11, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v12;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v4 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v4 & 0xfff)) = (uint8_t)v2 | 1;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v3 = a2 >> 7;
    }
    v13 = v1->f0x8_64;
    v14 = v13 >> 12;
    if (v14 >= v1->f0x10_64) {
        v15 = v1->f0x18_64;
        if (v15 <= v14) {
            v16 = v1->f0x20_64;
            if (v16 == 0) {
                v17 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v18 = VCALL(v17, 14)(v17, v1, 2048, &local_2c);
            } else {
                v19 = *(ptr_u *)&g_14abcc310;
                v18 = VCALL(v19, 11)(v19, v16, (v15 << 3) + 2048);
            }
            v1->f0x20_64 = v18;
            v1->f0x18_64 = v1->f0x18_64 + 256;
        }
        v20 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v21 = VCALL(v20, 14)(v20, v1, 4096, &local_2c);
        *(uint64_u *)(v1->f0x20_64 + (v14 << 3)) = v21;
        v1->f0x10_64 = v1->f0x10_64 + 1;
        v13 = v1->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v14 << 3)) + ((uint32_t)v13 & 0xfff)) = v3;
    v1->f0x8_64 = v1->f0x8_64 + 1;
    return;
}

void sub_1445a71d0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v11, v12, v13, v14, v16, v19, v21, v22, v23, v24, v26, v29, v31, v32, v33, v34, v36,
        v39, v41, v42, v43, v44, v46, v49, v51, v52, v53, v54, v56, v59, v61, v62, v63, v64, v66, v69,
        v71, v72, v73, v74, v76, v79, v81, v82, v83, v84, v86, v89, v91, v92, v93, v94, v96, v99, v101,
        v102, v103, v104, v106, v109, v111, v112, v113, v114, v116, v119, v121, v122, v123, v124, v126,
        v129, v131, v132, v133, v134, v136, v139, v141, v142, v143, v144, v146, v149, v151, v152, v153,
        v154, v156, v159, v162, v164, v165, v166, v167, v169, v172, v174, v175, v176, v177, v179, v182,
        v184, v185, v186, v187, v189, v192, v194, v195, v196, v197, v199, v202, v204, v205, v206, v207,
        v209, v212, v213, v214, v215, v217, v220, v222, v223, v224, v225, v227, v230, v232, v233, v234,
        v235, v237, v240, v242, v243, v244, v245, v247, v250, v252, v253, v254, v255, v257, v260, v261,
        v262, v263, v265, v268, v270, v271, v272, v273, v275, v278, v280, v281, v282, v283, v285, v288,
        v290, v291, v292, v293, v295, v298, v299, v300, v301, v303, v306, v309, v310, v311, v312, v314,
        v317, v319, v320, v321, v322, v324, v327, v329, v330, v331, v332, v334, v337, v339, v340, v341,
        v342, v344, v347, v349, v350, v351, v352, v354, v357, v358, v359, v360, v361, v363, v366;
    int32_t v4, v5, v6, v7, v8, v9;
    struct s_1445a71d0_32 *v10, *v20, *v30, *v40, *v50, *v60, *v70, *v80, *v100, *v110, *v120, *v130,
        *v140, *v150, *v163, *v173, *v183, *v193, *v203, *v221, *v231, *v241, *v251, *v269, *v279, *v289,
        *v307, *v308, *v318, *v328, *v338, *v348;
    void *v15, *v17, *v18, *v25, *v27, *v28, *v35, *v37, *v38, *v45, *v47, *v48, *v55, *v57, *v58, *v65,
        *v67, *v68, *v75, *v77, *v78, *v85, *v87, *v88, *v95, *v97, *v98, *v105, *v107, *v108, *v115,
        *v117, *v118, *v125, *v127, *v128, *v135, *v137, *v138, *v145, *v147, *v148, *v155, *v157, *v158,
        *v160, *v168, *v170, *v171, *v178, *v180, *v181, *v188, *v190, *v191, *v198, *v200, *v201, *v208,
        *v210, *v211, *v216, *v218, *v219, *v226, *v228, *v229, *v236, *v238, *v239, *v246, *v248, *v249,
        *v256, *v258, *v259, *v264, *v266, *v267, *v274, *v276, *v277, *v284, *v286, *v287, *v294, *v296,
        *v297, *v302, *v304, *v305, *v313, *v315, *v316, *v323, *v325, *v326, *v333, *v335, *v336, *v343,
        *v345, *v346, *v353, *v355, *v356, *v362, *v364, *v365;
    uint8_t v90, v161;
    uint32_t local_44;

    v1 = a5;
    v2 = a3;
    v3 = a4;
    v4 = (int32_t)a3 < (int32_t)a2 ? a3 : a2;
    v5 = (int32_t)a3 > (int32_t)a2 ? a3 : a2;
    v6 = v4 >= (int32_t)a4 ? a4 : (uint32_t)v4;
    v7 = v5 <= (int32_t)a4 ? a4 : (uint32_t)v5;
    v8 = v6 >= (int32_t)v1 ? v1 : (uint32_t)v6;
    v9 = v7 <= (int32_t)v1 ? v1 : (uint32_t)v7;
    if (((v9 > 15) | (v8 < -16)) != 0) {
        if (((v9 > 63) | (v8 < -64)) != 0) {
            if (((v9 > 255) | (v8 < -256)) != 0) {
                if (((v9 > 1023) | (v8 < -1024)) != 0) {
                    if (((v9 > 4095) | (v8 < -4096)) != 0) {
                        v10 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        if (((v9 > 16383) | (v8 < -16384)) != 0) {
                            v11 = v10->f0x8_64;
                            v12 = v11 >> 12;
                            if (v12 >= v10->f0x10_64) {
                                v13 = v10->f0x18_64;
                                if (v13 <= v12) {
                                    v14 = v10->f0x20_64;
                                    if (v14 == 0) {
                                        v15 = *(ptr_u *)&g_14abcc310;
                                        local_44 = 261;
                                        v16 = VCALL(v15, 14)(v15, v10, 2048, &local_44);
                                    } else {
                                        v17 = *(ptr_u *)&g_14abcc310;
                                        v16 = VCALL(v17, 11)(v17, v14, (v13 << 3) + 2048);
                                    }
                                    v10->f0x20_64 = v16;
                                    v10->f0x18_64 = v10->f0x18_64 + 256;
                                }
                                v18 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v19 = VCALL(v18, 14)(v18, v10, 4096, &local_44);
                                *(uint64_u *)(v10->f0x20_64 + (v12 << 3)) = v19;
                                v10->f0x10_64 = v10->f0x10_64 + 1;
                                v11 = v10->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v10->f0x20_64 + (v12 << 3)) + ((uint32_t)v11 & 0xfff)) = ((uint8_t)a2 << 4) | 0xe;
                            v10->f0x8_64 = v10->f0x8_64 + 1;
                            v20 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v21 = v20->f0x8_64;
                            v22 = v21 >> 12;
                            if (v22 >= v20->f0x10_64) {
                                v23 = v20->f0x18_64;
                                if (v23 <= v22) {
                                    v24 = v20->f0x20_64;
                                    if (v24 == 0) {
                                        v25 = *(ptr_u *)&g_14abcc310;
                                        local_44 = 261;
                                        v26 = VCALL(v25, 14)(v25, v20, 2048, &local_44);
                                    } else {
                                        v27 = *(ptr_u *)&g_14abcc310;
                                        v26 = VCALL(v27, 11)(v27, v24, (v23 << 3) + 2048);
                                    }
                                    v20->f0x20_64 = v26;
                                    v20->f0x18_64 = v20->f0x18_64 + 256;
                                }
                                v28 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v29 = VCALL(v28, 14)(v28, v20, 4096, &local_44);
                                *(uint64_u *)(v20->f0x20_64 + (v22 << 3)) = v29;
                                v20->f0x10_64 = v20->f0x10_64 + 1;
                                v21 = v20->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v20->f0x20_64 + (v22 << 3)) + ((uint32_t)v21 & 0xfff)) = (uint8_t)(a2 >> 4);
                            v20->f0x8_64 = v20->f0x8_64 + 1;
                            v30 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v31 = v30->f0x8_64;
                            v32 = v31 >> 12;
                            if (v32 >= v30->f0x10_64) {
                                v33 = v30->f0x18_64;
                                if (v33 <= v32) {
                                    v34 = v30->f0x20_64;
                                    if (v34 == 0) {
                                        v35 = *(ptr_u *)&g_14abcc310;
                                        local_44 = 261;
                                        v36 = VCALL(v35, 14)(v35, v30, 2048, &local_44);
                                    } else {
                                        v37 = *(ptr_u *)&g_14abcc310;
                                        v36 = VCALL(v37, 11)(v37, v34, (v33 << 3) + 2048);
                                    }
                                    v30->f0x20_64 = v36;
                                    v30->f0x18_64 = v30->f0x18_64 + 256;
                                }
                                v38 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v39 = VCALL(v38, 14)(v38, v30, 4096, &local_44);
                                *(uint64_u *)(v30->f0x20_64 + (v32 << 3)) = v39;
                                v30->f0x10_64 = v30->f0x10_64 + 1;
                                v31 = v30->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v30->f0x20_64 + (v32 << 3)) + ((uint32_t)v31 & 0xfff)) = (a3 << 5) | ((a2 >> 12) & 0x1f);
                            v30->f0x8_64 = v30->f0x8_64 + 1;
                            v40 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v41 = v40->f0x8_64;
                            v42 = v41 >> 12;
                            if (v42 >= v40->f0x10_64) {
                                v43 = v40->f0x18_64;
                                if (v43 <= v42) {
                                    v44 = v40->f0x20_64;
                                    if (v44 == 0) {
                                        v45 = *(ptr_u *)&g_14abcc310;
                                        local_44 = 261;
                                        v46 = VCALL(v45, 14)(v45, v40, 2048, &local_44);
                                    } else {
                                        v47 = *(ptr_u *)&g_14abcc310;
                                        v46 = VCALL(v47, 11)(v47, v44, (v43 << 3) + 2048);
                                    }
                                    v40->f0x20_64 = v46;
                                    v40->f0x18_64 = v40->f0x18_64 + 256;
                                }
                                v48 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v49 = VCALL(v48, 14)(v48, v40, 4096, &local_44);
                                *(uint64_u *)(v40->f0x20_64 + (v42 << 3)) = v49;
                                v40->f0x10_64 = v40->f0x10_64 + 1;
                                v41 = v40->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v40->f0x20_64 + (v42 << 3)) + ((uint32_t)v41 & 0xfff)) = (uint8_t)(a3 >> 3);
                            v40->f0x8_64 = v40->f0x8_64 + 1;
                            v50 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v51 = v50->f0x8_64;
                            v52 = v51 >> 12;
                            if (v52 >= v50->f0x10_64) {
                                v53 = v50->f0x18_64;
                                if (v53 <= v52) {
                                    v54 = v50->f0x20_64;
                                    if (v54 == 0) {
                                        v55 = *(ptr_u *)&g_14abcc310;
                                        local_44 = 261;
                                        v56 = VCALL(v55, 14)(v55, v50, 2048, &local_44);
                                    } else {
                                        v57 = *(ptr_u *)&g_14abcc310;
                                        v56 = VCALL(v57, 11)(v57, v54, (v53 << 3) + 2048);
                                    }
                                    v50->f0x20_64 = v56;
                                    v50->f0x18_64 = v50->f0x18_64 + 256;
                                }
                                v58 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v59 = VCALL(v58, 14)(v58, v50, 4096, &local_44);
                                *(uint64_u *)(v50->f0x20_64 + (v52 << 3)) = v59;
                                v50->f0x10_64 = v50->f0x10_64 + 1;
                                v51 = v50->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v50->f0x20_64 + (v52 << 3)) + ((uint32_t)v51 & 0xfff)) = (a4 << 6) | ((a3 >> 11) & 0x3f);
                            v50->f0x8_64 = v50->f0x8_64 + 1;
                            v60 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v61 = v60->f0x8_64;
                            v62 = v61 >> 12;
                            if (v62 >= v60->f0x10_64) {
                                v63 = v60->f0x18_64;
                                if (v63 <= v62) {
                                    v64 = v60->f0x20_64;
                                    if (v64 == 0) {
                                        v65 = *(ptr_u *)&g_14abcc310;
                                        local_44 = 261;
                                        v66 = VCALL(v65, 14)(v65, v60, 2048, &local_44);
                                    } else {
                                        v67 = *(ptr_u *)&g_14abcc310;
                                        v66 = VCALL(v67, 11)(v67, v64, (v63 << 3) + 2048);
                                    }
                                    v60->f0x20_64 = v66;
                                    v60->f0x18_64 = v60->f0x18_64 + 256;
                                }
                                v68 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v69 = VCALL(v68, 14)(v68, v60, 4096, &local_44);
                                *(uint64_u *)(v60->f0x20_64 + (v62 << 3)) = v69;
                                v60->f0x10_64 = v60->f0x10_64 + 1;
                                v61 = v60->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v60->f0x20_64 + (v62 << 3)) + ((uint32_t)v61 & 0xfff)) = (uint8_t)(a4 >> 2);
                            v60->f0x8_64 = v60->f0x8_64 + 1;
                            v70 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v71 = v70->f0x8_64;
                            v72 = v71 >> 12;
                            if (v72 >= v70->f0x10_64) {
                                v73 = v70->f0x18_64;
                                if (v73 <= v72) {
                                    v74 = v70->f0x20_64;
                                    if (v74 == 0) {
                                        v75 = *(ptr_u *)&g_14abcc310;
                                        local_44 = 261;
                                        v76 = VCALL(v75, 14)(v75, v70, 2048, &local_44);
                                    } else {
                                        v77 = *(ptr_u *)&g_14abcc310;
                                        v76 = VCALL(v77, 11)(v77, v74, (v73 << 3) + 2048);
                                    }
                                    v70->f0x20_64 = v76;
                                    v70->f0x18_64 = v70->f0x18_64 + 256;
                                }
                                v78 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v79 = VCALL(v78, 14)(v78, v70, 4096, &local_44);
                                *(uint64_u *)(v70->f0x20_64 + (v72 << 3)) = v79;
                                v70->f0x10_64 = v70->f0x10_64 + 1;
                                v71 = v70->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v70->f0x20_64 + (v72 << 3)) + ((uint32_t)v71 & 0xfff)) = (v1 << 7) | ((a4 >> 10) & 0x7f);
                            v70->f0x8_64 = v70->f0x8_64 + 1;
                            v80 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v81 = v80->f0x8_64;
                            v82 = v81 >> 12;
                            if (v82 >= v80->f0x10_64) {
                                v83 = v80->f0x18_64;
                                if (v83 <= v82) {
                                    v84 = v80->f0x20_64;
                                    if (v84 == 0) {
                                        v85 = *(ptr_u *)&g_14abcc310;
                                        local_44 = 261;
                                        v86 = VCALL(v85, 14)(v85, v80, 2048, &local_44);
                                    } else {
                                        v87 = *(ptr_u *)&g_14abcc310;
                                        v86 = VCALL(v87, 11)(v87, v84, (v83 << 3) + 2048);
                                    }
                                    v80->f0x20_64 = v86;
                                    v80->f0x18_64 = v80->f0x18_64 + 256;
                                }
                                v88 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v89 = VCALL(v88, 14)(v88, v80, 4096, &local_44);
                                *(uint64_u *)(v80->f0x20_64 + (v82 << 3)) = v89;
                                v80->f0x10_64 = v80->f0x10_64 + 1;
                                v81 = v80->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v80->f0x20_64 + (v82 << 3)) + ((uint32_t)v81 & 0xfff)) = (uint8_t)(v1 >> 1);
                            v80->f0x8_64 = v80->f0x8_64 + 1;
                            v90 = v1 >> 9;
                            goto L_b248;
                        }
                        v91 = v10->f0x8_64;
                        v92 = v91 >> 12;
                        if (v92 >= v10->f0x10_64) {
                            v93 = v10->f0x18_64;
                            if (v93 <= v92) {
                                v94 = v10->f0x20_64;
                                if (v94 == 0) {
                                    v95 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v96 = VCALL(v95, 14)(v95, v10, 2048, &local_44);
                                } else {
                                    v97 = *(ptr_u *)&g_14abcc310;
                                    v96 = VCALL(v97, 11)(v97, v94, (v93 << 3) + 2048);
                                }
                                v10->f0x20_64 = v96;
                                v10->f0x18_64 = v10->f0x18_64 + 256;
                            }
                            v98 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v99 = VCALL(v98, 14)(v98, v10, 4096, &local_44);
                            *(uint64_u *)(v10->f0x20_64 + (v92 << 3)) = v99;
                            v10->f0x10_64 = v10->f0x10_64 + 1;
                            v91 = v10->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v10->f0x20_64 + (v92 << 3)) + ((uint32_t)v91 & 0xfff)) = ((uint8_t)a2 << 4) | 0xd;
                        v10->f0x8_64 = v10->f0x8_64 + 1;
                        v100 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v101 = v100->f0x8_64;
                        v102 = v101 >> 12;
                        if (v102 >= v100->f0x10_64) {
                            v103 = v100->f0x18_64;
                            if (v103 <= v102) {
                                v104 = v100->f0x20_64;
                                if (v104 == 0) {
                                    v105 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v106 = VCALL(v105, 14)(v105, v100, 2048, &local_44);
                                } else {
                                    v107 = *(ptr_u *)&g_14abcc310;
                                    v106 = VCALL(v107, 11)(v107, v104, (v103 << 3) + 2048);
                                }
                                v100->f0x20_64 = v106;
                                v100->f0x18_64 = v100->f0x18_64 + 256;
                            }
                            v108 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v109 = VCALL(v108, 14)(v108, v100, 4096, &local_44);
                            *(uint64_u *)(v100->f0x20_64 + (v102 << 3)) = v109;
                            v100->f0x10_64 = v100->f0x10_64 + 1;
                            v101 = v100->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v100->f0x20_64 + (v102 << 3)) + ((uint32_t)v101 & 0xfff)) = (uint8_t)(a2 >> 4);
                        v100->f0x8_64 = v100->f0x8_64 + 1;
                        v110 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v111 = v110->f0x8_64;
                        v112 = v111 >> 12;
                        if (v112 >= v110->f0x10_64) {
                            v113 = v110->f0x18_64;
                            if (v113 <= v112) {
                                v114 = v110->f0x20_64;
                                if (v114 == 0) {
                                    v115 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v116 = VCALL(v115, 14)(v115, v110, 2048, &local_44);
                                } else {
                                    v117 = *(ptr_u *)&g_14abcc310;
                                    v116 = VCALL(v117, 11)(v117, v114, (v113 << 3) + 2048);
                                }
                                v110->f0x20_64 = v116;
                                v110->f0x18_64 = v110->f0x18_64 + 256;
                            }
                            v118 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v119 = VCALL(v118, 14)(v118, v110, 4096, &local_44);
                            *(uint64_u *)(v110->f0x20_64 + (v112 << 3)) = v119;
                            v110->f0x10_64 = v110->f0x10_64 + 1;
                            v111 = v110->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v110->f0x20_64 + (v112 << 3)) + ((uint32_t)v111 & 0xfff)) = ((a2 >> 12) & 7) + (v2 << 3);
                        v110->f0x8_64 = v110->f0x8_64 + 1;
                        v120 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v121 = v120->f0x8_64;
                        v122 = v121 >> 12;
                        if (v122 >= v120->f0x10_64) {
                            v123 = v120->f0x18_64;
                            if (v123 <= v122) {
                                v124 = v120->f0x20_64;
                                if (v124 == 0) {
                                    v125 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v126 = VCALL(v125, 14)(v125, v120, 2048, &local_44);
                                } else {
                                    v127 = *(ptr_u *)&g_14abcc310;
                                    v126 = VCALL(v127, 11)(v127, v124, (v123 << 3) + 2048);
                                }
                                v120->f0x20_64 = v126;
                                v120->f0x18_64 = v120->f0x18_64 + 256;
                            }
                            v128 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v129 = VCALL(v128, 14)(v128, v120, 4096, &local_44);
                            *(uint64_u *)(v120->f0x20_64 + (v122 << 3)) = v129;
                            v120->f0x10_64 = v120->f0x10_64 + 1;
                            v121 = v120->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v120->f0x20_64 + (v122 << 3)) + ((uint32_t)v121 & 0xfff)) = (uint8_t)(a3 >> 5);
                        v120->f0x8_64 = v120->f0x8_64 + 1;
                        v130 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v131 = v130->f0x8_64;
                        v132 = v131 >> 12;
                        if (v132 >= v130->f0x10_64) {
                            v133 = v130->f0x18_64;
                            if (v133 <= v132) {
                                v134 = v130->f0x20_64;
                                if (v134 == 0) {
                                    v135 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v136 = VCALL(v135, 14)(v135, v130, 2048, &local_44);
                                } else {
                                    v137 = *(ptr_u *)&g_14abcc310;
                                    v136 = VCALL(v137, 11)(v137, v134, (v133 << 3) + 2048);
                                }
                                v130->f0x20_64 = v136;
                                v130->f0x18_64 = v130->f0x18_64 + 256;
                            }
                            v138 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v139 = VCALL(v138, 14)(v138, v130, 4096, &local_44);
                            *(uint64_u *)(v130->f0x20_64 + (v132 << 3)) = v139;
                            v130->f0x10_64 = v130->f0x10_64 + 1;
                            v131 = v130->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v130->f0x20_64 + (v132 << 3)) + ((uint32_t)v131 & 0xfff)) = ((a3 >> 13) & 3) + (v3 << 2);
                        v130->f0x8_64 = v130->f0x8_64 + 1;
                        v140 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v141 = v140->f0x8_64;
                        v142 = v141 >> 12;
                        if (v142 >= v140->f0x10_64) {
                            v143 = v140->f0x18_64;
                            if (v143 <= v142) {
                                v144 = v140->f0x20_64;
                                if (v144 == 0) {
                                    v145 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v146 = VCALL(v145, 14)(v145, v140, 2048, &local_44);
                                } else {
                                    v147 = *(ptr_u *)&g_14abcc310;
                                    v146 = VCALL(v147, 11)(v147, v144, (v143 << 3) + 2048);
                                }
                                v140->f0x20_64 = v146;
                                v140->f0x18_64 = v140->f0x18_64 + 256;
                            }
                            v148 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v149 = VCALL(v148, 14)(v148, v140, 4096, &local_44);
                            *(uint64_u *)(v140->f0x20_64 + (v142 << 3)) = v149;
                            v140->f0x10_64 = v140->f0x10_64 + 1;
                            v141 = v140->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v140->f0x20_64 + (v142 << 3)) + ((uint32_t)v141 & 0xfff)) = (uint8_t)(a4 >> 6);
                        v140->f0x8_64 = v140->f0x8_64 + 1;
                        v150 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v151 = v150->f0x8_64;
                        v152 = v151 >> 12;
                        if (v152 >= v150->f0x10_64) {
                            v153 = v150->f0x18_64;
                            if (v153 <= v152) {
                                v154 = v150->f0x20_64;
                                if (v154 == 0) {
                                    v155 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v156 = VCALL(v155, 14)(v155, v150, 2048, &local_44);
                                } else {
                                    v157 = *(ptr_u *)&g_14abcc310;
                                    v156 = VCALL(v157, 11)(v157, v154, (v153 << 3) + 2048);
                                }
                                v150->f0x20_64 = v156;
                                v150->f0x18_64 = v150->f0x18_64 + 256;
                            }
                            v158 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v159 = VCALL(v158, 14)(v158, v150, 4096, &local_44);
                            *(uint64_u *)(v150->f0x20_64 + (v152 << 3)) = v159;
                            v150->f0x10_64 = v150->f0x10_64 + 1;
                            v151 = v150->f0x8_64;
                        }
                        v160 = (void *)v150->f0x20_64;
                        v161 = ((a4 >> 14) & 1) + ((uint64_t)v1 << 1);
                        v162 = (uint32_t)v151 & 0xfff;
                        v90 = v1 >> 7;
                    } else {
                        v163 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v164 = v163->f0x8_64;
                        v165 = v164 >> 12;
                        if (v165 >= v163->f0x10_64) {
                            v166 = v163->f0x18_64;
                            if (v166 <= v165) {
                                v167 = v163->f0x20_64;
                                if (v167 == 0) {
                                    v168 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v169 = VCALL(v168, 14)(v168, v163, 2048, &local_44);
                                } else {
                                    v170 = *(ptr_u *)&g_14abcc310;
                                    v169 = VCALL(v170, 11)(v170, v167, (v166 << 3) + 2048);
                                }
                                v163->f0x20_64 = v169;
                                v163->f0x18_64 = v163->f0x18_64 + 256;
                            }
                            v171 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v172 = VCALL(v171, 14)(v171, v163, 4096, &local_44);
                            *(uint64_u *)(v163->f0x20_64 + (v165 << 3)) = v172;
                            v163->f0x10_64 = v163->f0x10_64 + 1;
                            v164 = v163->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v163->f0x20_64 + (v165 << 3)) + ((uint32_t)v164 & 0xfff)) = ((uint8_t)a2 << 4) | 0xc;
                        v163->f0x8_64 = v163->f0x8_64 + 1;
                        v173 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v174 = v173->f0x8_64;
                        v175 = v174 >> 12;
                        if (v175 >= v173->f0x10_64) {
                            v176 = v173->f0x18_64;
                            if (v176 <= v175) {
                                v177 = v173->f0x20_64;
                                if (v177 == 0) {
                                    v178 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v179 = VCALL(v178, 14)(v178, v173, 2048, &local_44);
                                } else {
                                    v180 = *(ptr_u *)&g_14abcc310;
                                    v179 = VCALL(v180, 11)(v180, v177, (v176 << 3) + 2048);
                                }
                                v173->f0x20_64 = v179;
                                v173->f0x18_64 = v173->f0x18_64 + 256;
                            }
                            v181 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v182 = VCALL(v181, 14)(v181, v173, 4096, &local_44);
                            *(uint64_u *)(v173->f0x20_64 + (v175 << 3)) = v182;
                            v173->f0x10_64 = v173->f0x10_64 + 1;
                            v174 = v173->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v173->f0x20_64 + (v175 << 3)) + ((uint32_t)v174 & 0xfff)) = (uint8_t)(a2 >> 4);
                        v173->f0x8_64 = v173->f0x8_64 + 1;
                        v183 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v184 = v183->f0x8_64;
                        v185 = v184 >> 12;
                        if (v185 >= v183->f0x10_64) {
                            v186 = v183->f0x18_64;
                            if (v186 <= v185) {
                                v187 = v183->f0x20_64;
                                if (v187 == 0) {
                                    v188 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v189 = VCALL(v188, 14)(v188, v183, 2048, &local_44);
                                } else {
                                    v190 = *(ptr_u *)&g_14abcc310;
                                    v189 = VCALL(v190, 11)(v190, v187, (v186 << 3) + 2048);
                                }
                                v183->f0x20_64 = v189;
                                v183->f0x18_64 = v183->f0x18_64 + 256;
                            }
                            v191 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v192 = VCALL(v191, 14)(v191, v183, 4096, &local_44);
                            *(uint64_u *)(v183->f0x20_64 + (v185 << 3)) = v192;
                            v183->f0x10_64 = v183->f0x10_64 + 1;
                            v184 = v183->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v183->f0x20_64 + (v185 << 3)) + ((uint32_t)v184 & 0xfff)) = ((a2 >> 12) & 1) + (v2 << 1);
                        v183->f0x8_64 = v183->f0x8_64 + 1;
                        v193 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v194 = v193->f0x8_64;
                        v195 = v194 >> 12;
                        if (v195 >= v193->f0x10_64) {
                            v196 = v193->f0x18_64;
                            if (v196 <= v195) {
                                v197 = v193->f0x20_64;
                                if (v197 == 0) {
                                    v198 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v199 = VCALL(v198, 14)(v198, v193, 2048, &local_44);
                                } else {
                                    v200 = *(ptr_u *)&g_14abcc310;
                                    v199 = VCALL(v200, 11)(v200, v197, (v196 << 3) + 2048);
                                }
                                v193->f0x20_64 = v199;
                                v193->f0x18_64 = v193->f0x18_64 + 256;
                            }
                            v201 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v202 = VCALL(v201, 14)(v201, v193, 4096, &local_44);
                            *(uint64_u *)(v193->f0x20_64 + (v195 << 3)) = v202;
                            v193->f0x10_64 = v193->f0x10_64 + 1;
                            v194 = v193->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v193->f0x20_64 + (v195 << 3)) + ((uint32_t)v194 & 0xfff)) = (a4 << 6) | ((a3 >> 7) & 0x3f);
                        v193->f0x8_64 = v193->f0x8_64 + 1;
                        v203 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v204 = v203->f0x8_64;
                        v205 = v204 >> 12;
                        if (v205 >= v203->f0x10_64) {
                            v206 = v203->f0x18_64;
                            if (v206 <= v205) {
                                v207 = v203->f0x20_64;
                                if (v207 == 0) {
                                    v208 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v209 = VCALL(v208, 14)(v208, v203, 2048, &local_44);
                                } else {
                                    v210 = *(ptr_u *)&g_14abcc310;
                                    v209 = VCALL(v210, 11)(v210, v207, (v206 << 3) + 2048);
                                }
                                v203->f0x20_64 = v209;
                                v203->f0x18_64 = v203->f0x18_64 + 256;
                            }
                            v211 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v212 = VCALL(v211, 14)(v211, v203, 4096, &local_44);
                            *(uint64_u *)(v203->f0x20_64 + (v205 << 3)) = v212;
                            v203->f0x10_64 = v203->f0x10_64 + 1;
                            v204 = v203->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v203->f0x20_64 + (v205 << 3)) + ((uint32_t)v204 & 0xfff)) = (uint8_t)(a4 >> 2);
                        v203->f0x8_64 = v203->f0x8_64 + 1;
                        v150 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v213 = v150->f0x8_64;
                        v152 = v213 >> 12;
                        if (v152 >= v150->f0x10_64) {
                            v214 = v150->f0x18_64;
                            if (v214 <= v152) {
                                v215 = v150->f0x20_64;
                                if (v215 == 0) {
                                    v216 = *(ptr_u *)&g_14abcc310;
                                    local_44 = 261;
                                    v217 = VCALL(v216, 14)(v216, v150, 2048, &local_44);
                                } else {
                                    v218 = *(ptr_u *)&g_14abcc310;
                                    v217 = VCALL(v218, 11)(v218, v215, (v214 << 3) + 2048);
                                }
                                v150->f0x20_64 = v217;
                                v150->f0x18_64 = v150->f0x18_64 + 256;
                            }
                            v219 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v220 = VCALL(v219, 14)(v219, v150, 4096, &local_44);
                            *(uint64_u *)(v150->f0x20_64 + (v152 << 3)) = v220;
                            v150->f0x10_64 = v150->f0x10_64 + 1;
                            v213 = v150->f0x8_64;
                        }
                        v160 = (void *)v150->f0x20_64;
                        v161 = ((a4 >> 10) & 7) + ((uint64_t)v1 << 3);
                        v162 = (uint32_t)v213 & 0xfff;
                        v90 = v1 >> 5;
                    }
                } else {
                    v221 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v222 = v221->f0x8_64;
                    v223 = v222 >> 12;
                    if (v223 >= v221->f0x10_64) {
                        v224 = v221->f0x18_64;
                        if (v224 <= v223) {
                            v225 = v221->f0x20_64;
                            if (v225 == 0) {
                                v226 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v227 = VCALL(v226, 14)(v226, v221, 2048, &local_44);
                            } else {
                                v228 = *(ptr_u *)&g_14abcc310;
                                v227 = VCALL(v228, 11)(v228, v225, (v224 << 3) + 2048);
                            }
                            v221->f0x20_64 = v227;
                            v221->f0x18_64 = v221->f0x18_64 + 256;
                        }
                        v229 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v230 = VCALL(v229, 14)(v229, v221, 4096, &local_44);
                        *(uint64_u *)(v221->f0x20_64 + (v223 << 3)) = v230;
                        v221->f0x10_64 = v221->f0x10_64 + 1;
                        v222 = v221->f0x8_64;
                    }
                    *(uint8_t *)(*(uint64_u *)(v221->f0x20_64 + (v223 << 3)) + ((uint32_t)v222 & 0xfff)) = ((uint8_t)a2 << 4) | 0xb;
                    v221->f0x8_64 = v221->f0x8_64 + 1;
                    v231 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v232 = v231->f0x8_64;
                    v233 = v232 >> 12;
                    if (v233 >= v231->f0x10_64) {
                        v234 = v231->f0x18_64;
                        if (v234 <= v233) {
                            v235 = v231->f0x20_64;
                            if (v235 == 0) {
                                v236 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v237 = VCALL(v236, 14)(v236, v231, 2048, &local_44);
                            } else {
                                v238 = *(ptr_u *)&g_14abcc310;
                                v237 = VCALL(v238, 11)(v238, v235, (v234 << 3) + 2048);
                            }
                            v231->f0x20_64 = v237;
                            v231->f0x18_64 = v231->f0x18_64 + 256;
                        }
                        v239 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v240 = VCALL(v239, 14)(v239, v231, 4096, &local_44);
                        *(uint64_u *)(v231->f0x20_64 + (v233 << 3)) = v240;
                        v231->f0x10_64 = v231->f0x10_64 + 1;
                        v232 = v231->f0x8_64;
                    }
                    *(uint8_t *)(*(uint64_u *)(v231->f0x20_64 + (v233 << 3)) + ((uint32_t)v232 & 0xfff)) = (a3 << 7) | ((a2 >> 4) & 0x7f);
                    v231->f0x8_64 = v231->f0x8_64 + 1;
                    v241 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v242 = v241->f0x8_64;
                    v243 = v242 >> 12;
                    if (v243 >= v241->f0x10_64) {
                        v244 = v241->f0x18_64;
                        if (v244 <= v243) {
                            v245 = v241->f0x20_64;
                            if (v245 == 0) {
                                v246 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v247 = VCALL(v246, 14)(v246, v241, 2048, &local_44);
                            } else {
                                v248 = *(ptr_u *)&g_14abcc310;
                                v247 = VCALL(v248, 11)(v248, v245, (v244 << 3) + 2048);
                            }
                            v241->f0x20_64 = v247;
                            v241->f0x18_64 = v241->f0x18_64 + 256;
                        }
                        v249 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v250 = VCALL(v249, 14)(v249, v241, 4096, &local_44);
                        *(uint64_u *)(v241->f0x20_64 + (v243 << 3)) = v250;
                        v241->f0x10_64 = v241->f0x10_64 + 1;
                        v242 = v241->f0x8_64;
                    }
                    *(uint8_t *)(*(uint64_u *)(v241->f0x20_64 + (v243 << 3)) + ((uint32_t)v242 & 0xfff)) = (uint8_t)(a3 >> 1);
                    v241->f0x8_64 = v241->f0x8_64 + 1;
                    v251 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v252 = v251->f0x8_64;
                    v253 = v252 >> 12;
                    if (v253 >= v251->f0x10_64) {
                        v254 = v251->f0x18_64;
                        if (v254 <= v253) {
                            v255 = v251->f0x20_64;
                            if (v255 == 0) {
                                v256 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v257 = VCALL(v256, 14)(v256, v251, 2048, &local_44);
                            } else {
                                v258 = *(ptr_u *)&g_14abcc310;
                                v257 = VCALL(v258, 11)(v258, v255, (v254 << 3) + 2048);
                            }
                            v251->f0x20_64 = v257;
                            v251->f0x18_64 = v251->f0x18_64 + 256;
                        }
                        v259 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v260 = VCALL(v259, 14)(v259, v251, 4096, &local_44);
                        *(uint64_u *)(v251->f0x20_64 + (v253 << 3)) = v260;
                        v251->f0x10_64 = v251->f0x10_64 + 1;
                        v252 = v251->f0x8_64;
                    }
                    *(uint8_t *)(*(uint64_u *)(v251->f0x20_64 + (v253 << 3)) + ((uint32_t)v252 & 0xfff)) = ((a3 >> 9) & 3) + (v3 << 2);
                    v251->f0x8_64 = v251->f0x8_64 + 1;
                    v150 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v261 = v150->f0x8_64;
                    v152 = v261 >> 12;
                    if (v152 >= v150->f0x10_64) {
                        v262 = v150->f0x18_64;
                        if (v262 <= v152) {
                            v263 = v150->f0x20_64;
                            if (v263 == 0) {
                                v264 = *(ptr_u *)&g_14abcc310;
                                local_44 = 261;
                                v265 = VCALL(v264, 14)(v264, v150, 2048, &local_44);
                            } else {
                                v266 = *(ptr_u *)&g_14abcc310;
                                v265 = VCALL(v266, 11)(v266, v263, (v262 << 3) + 2048);
                            }
                            v150->f0x20_64 = v265;
                            v150->f0x18_64 = v150->f0x18_64 + 256;
                        }
                        v267 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v268 = VCALL(v267, 14)(v267, v150, 4096, &local_44);
                        *(uint64_u *)(v150->f0x20_64 + (v152 << 3)) = v268;
                        v150->f0x10_64 = v150->f0x10_64 + 1;
                        v261 = v150->f0x8_64;
                    }
                    v160 = (void *)v150->f0x20_64;
                    v161 = (v1 << 5) | ((a4 >> 6) & 0x1f);
                    v162 = (uint32_t)v261 & 0xfff;
                    v90 = v1 >> 3;
                }
            } else {
                v269 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v270 = v269->f0x8_64;
                v271 = v270 >> 12;
                if (v271 >= v269->f0x10_64) {
                    v272 = v269->f0x18_64;
                    if (v272 <= v271) {
                        v273 = v269->f0x20_64;
                        if (v273 == 0) {
                            v274 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v275 = VCALL(v274, 14)(v274, v269, 2048, &local_44);
                        } else {
                            v276 = *(ptr_u *)&g_14abcc310;
                            v275 = VCALL(v276, 11)(v276, v273, (v272 << 3) + 2048);
                        }
                        v269->f0x20_64 = v275;
                        v269->f0x18_64 = v269->f0x18_64 + 256;
                    }
                    v277 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v278 = VCALL(v277, 14)(v277, v269, 4096, &local_44);
                    *(uint64_u *)(v269->f0x20_64 + (v271 << 3)) = v278;
                    v269->f0x10_64 = v269->f0x10_64 + 1;
                    v270 = v269->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v269->f0x20_64 + (v271 << 3)) + ((uint32_t)v270 & 0xfff)) = ((uint8_t)a2 << 4) | 0xa;
                v269->f0x8_64 = v269->f0x8_64 + 1;
                v279 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v280 = v279->f0x8_64;
                v281 = v280 >> 12;
                if (v281 >= v279->f0x10_64) {
                    v282 = v279->f0x18_64;
                    if (v282 <= v281) {
                        v283 = v279->f0x20_64;
                        if (v283 == 0) {
                            v284 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v285 = VCALL(v284, 14)(v284, v279, 2048, &local_44);
                        } else {
                            v286 = *(ptr_u *)&g_14abcc310;
                            v285 = VCALL(v286, 11)(v286, v283, (v282 << 3) + 2048);
                        }
                        v279->f0x20_64 = v285;
                        v279->f0x18_64 = v279->f0x18_64 + 256;
                    }
                    v287 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v288 = VCALL(v287, 14)(v287, v279, 4096, &local_44);
                    *(uint64_u *)(v279->f0x20_64 + (v281 << 3)) = v288;
                    v279->f0x10_64 = v279->f0x10_64 + 1;
                    v280 = v279->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v279->f0x20_64 + (v281 << 3)) + ((uint32_t)v280 & 0xfff)) = (a3 << 5) | ((a2 >> 4) & 0x1f);
                v279->f0x8_64 = v279->f0x8_64 + 1;
                v289 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v290 = v289->f0x8_64;
                v291 = v290 >> 12;
                if (v291 >= v289->f0x10_64) {
                    v292 = v289->f0x18_64;
                    if (v292 <= v291) {
                        v293 = v289->f0x20_64;
                        if (v293 == 0) {
                            v294 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v295 = VCALL(v294, 14)(v294, v289, 2048, &local_44);
                        } else {
                            v296 = *(ptr_u *)&g_14abcc310;
                            v295 = VCALL(v296, 11)(v296, v293, (v292 << 3) + 2048);
                        }
                        v289->f0x20_64 = v295;
                        v289->f0x18_64 = v289->f0x18_64 + 256;
                    }
                    v297 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v298 = VCALL(v297, 14)(v297, v289, 4096, &local_44);
                    *(uint64_u *)(v289->f0x20_64 + (v291 << 3)) = v298;
                    v289->f0x10_64 = v289->f0x10_64 + 1;
                    v290 = v289->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v289->f0x20_64 + (v291 << 3)) + ((uint32_t)v290 & 0xfff)) = (a4 << 6) | ((a3 >> 3) & 0x3f);
                v289->f0x8_64 = v289->f0x8_64 + 1;
                v150 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v299 = v150->f0x8_64;
                v152 = v299 >> 12;
                if (v152 >= v150->f0x10_64) {
                    v300 = v150->f0x18_64;
                    if (v300 <= v152) {
                        v301 = v150->f0x20_64;
                        if (v301 == 0) {
                            v302 = *(ptr_u *)&g_14abcc310;
                            local_44 = 261;
                            v303 = VCALL(v302, 14)(v302, v150, 2048, &local_44);
                        } else {
                            v304 = *(ptr_u *)&g_14abcc310;
                            v303 = VCALL(v304, 11)(v304, v301, (v300 << 3) + 2048);
                        }
                        v150->f0x20_64 = v303;
                        v150->f0x18_64 = v150->f0x18_64 + 256;
                    }
                    v305 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v306 = VCALL(v305, 14)(v305, v150, 4096, &local_44);
                    *(uint64_u *)(v150->f0x20_64 + (v152 << 3)) = v306;
                    v150->f0x10_64 = v150->f0x10_64 + 1;
                    v299 = v150->f0x8_64;
                }
                v160 = (void *)v150->f0x20_64;
                v161 = (v1 << 7) | ((a4 >> 2) & 0x7f);
                v162 = (uint32_t)v299 & 0xfff;
                v90 = v1 >> 1;
            }
            *(uint8_t *)(*(uint64_u *)(((char *)(v160)) + (v152 << 3)) + v162) = v161;
            v150->f0x8_64 = v150->f0x8_64 + 1;
        L_b248:
            v307 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        } else {
            v308 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v309 = v308->f0x8_64;
            v310 = v309 >> 12;
            if (v310 >= v308->f0x10_64) {
                v311 = v308->f0x18_64;
                if (v311 <= v310) {
                    v312 = v308->f0x20_64;
                    if (v312 == 0) {
                        v313 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v314 = VCALL(v313, 14)(v313, v308, 2048, &local_44);
                    } else {
                        v315 = *(ptr_u *)&g_14abcc310;
                        v314 = VCALL(v315, 11)(v315, v312, (v311 << 3) + 2048);
                    }
                    v308->f0x20_64 = v314;
                    v308->f0x18_64 = v308->f0x18_64 + 256;
                }
                v316 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v317 = VCALL(v316, 14)(v316, v308, 4096, &local_44);
                *(uint64_u *)(v308->f0x20_64 + (v310 << 3)) = v317;
                v308->f0x10_64 = v308->f0x10_64 + 1;
                v309 = v308->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v308->f0x20_64 + (v310 << 3)) + ((uint32_t)v309 & 0xfff)) = ((uint8_t)a2 << 4) | 9;
            v308->f0x8_64 = v308->f0x8_64 + 1;
            v318 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v319 = v318->f0x8_64;
            v320 = v319 >> 12;
            if (v320 >= v318->f0x10_64) {
                v321 = v318->f0x18_64;
                if (v321 <= v320) {
                    v322 = v318->f0x20_64;
                    if (v322 == 0) {
                        v323 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v324 = VCALL(v323, 14)(v323, v318, 2048, &local_44);
                    } else {
                        v325 = *(ptr_u *)&g_14abcc310;
                        v324 = VCALL(v325, 11)(v325, v322, (v321 << 3) + 2048);
                    }
                    v318->f0x20_64 = v324;
                    v318->f0x18_64 = v318->f0x18_64 + 256;
                }
                v326 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v327 = VCALL(v326, 14)(v326, v318, 4096, &local_44);
                *(uint64_u *)(v318->f0x20_64 + (v320 << 3)) = v327;
                v318->f0x10_64 = v318->f0x10_64 + 1;
                v319 = v318->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v318->f0x20_64 + (v320 << 3)) + ((uint32_t)v319 & 0xfff)) = ((a2 >> 4) & 7) + (v2 << 3);
            v318->f0x8_64 = v318->f0x8_64 + 1;
            v328 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v329 = v328->f0x8_64;
            v330 = v329 >> 12;
            if (v330 >= v328->f0x10_64) {
                v331 = v328->f0x18_64;
                if (v331 <= v330) {
                    v332 = v328->f0x20_64;
                    if (v332 == 0) {
                        v333 = *(ptr_u *)&g_14abcc310;
                        local_44 = 261;
                        v334 = VCALL(v333, 14)(v333, v328, 2048, &local_44);
                    } else {
                        v335 = *(ptr_u *)&g_14abcc310;
                        v334 = VCALL(v335, 11)(v335, v332, (v331 << 3) + 2048);
                    }
                    v328->f0x20_64 = v334;
                    v328->f0x18_64 = v328->f0x18_64 + 256;
                }
                v336 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v337 = VCALL(v336, 14)(v336, v328, 4096, &local_44);
                *(uint64_u *)(v328->f0x20_64 + (v330 << 3)) = v337;
                v328->f0x10_64 = v328->f0x10_64 + 1;
                v329 = v328->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v328->f0x20_64 + (v330 << 3)) + ((uint32_t)v329 & 0xfff)) = ((a3 >> 5) & 3) + (v3 << 2);
            v328->f0x8_64 = v328->f0x8_64 + 1;
            v307 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v90 = ((a4 >> 6) & 1) + ((uint64_t)v1 << 1);
        }
    } else {
        v338 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v339 = v338->f0x8_64;
        v340 = v339 >> 12;
        if (v340 >= v338->f0x10_64) {
            v341 = v338->f0x18_64;
            if (v341 <= v340) {
                v342 = v338->f0x20_64;
                if (v342 == 0) {
                    v343 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v344 = VCALL(v343, 14)(v343, v338, 2048, &local_44);
                } else {
                    v345 = *(ptr_u *)&g_14abcc310;
                    v344 = VCALL(v345, 11)(v345, v342, (v341 << 3) + 2048);
                }
                v338->f0x20_64 = v344;
                v338->f0x18_64 = v338->f0x18_64 + 256;
            }
            v346 = *(ptr_u *)&g_14abcc310;
            local_44 = 261;
            v347 = VCALL(v346, 14)(v346, v338, 4096, &local_44);
            *(uint64_u *)(v338->f0x20_64 + (v340 << 3)) = v347;
            v338->f0x10_64 = v338->f0x10_64 + 1;
            v339 = v338->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v338->f0x20_64 + (v340 << 3)) + ((uint32_t)v339 & 0xfff)) = ((uint8_t)a2 << 4) | 8;
        v338->f0x8_64 = v338->f0x8_64 + 1;
        v348 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v349 = v348->f0x8_64;
        v350 = v349 >> 12;
        if (v350 >= v348->f0x10_64) {
            v351 = v348->f0x18_64;
            if (v351 <= v350) {
                v352 = v348->f0x20_64;
                if (v352 == 0) {
                    v353 = *(ptr_u *)&g_14abcc310;
                    local_44 = 261;
                    v354 = VCALL(v353, 14)(v353, v348, 2048, &local_44);
                } else {
                    v355 = *(ptr_u *)&g_14abcc310;
                    v354 = VCALL(v355, 11)(v355, v352, (v351 << 3) + 2048);
                }
                v348->f0x20_64 = v354;
                v348->f0x18_64 = v348->f0x18_64 + 256;
            }
            v356 = *(ptr_u *)&g_14abcc310;
            local_44 = 261;
            v357 = VCALL(v356, 14)(v356, v348, 4096, &local_44);
            *(uint64_u *)(v348->f0x20_64 + (v350 << 3)) = v357;
            v348->f0x10_64 = v348->f0x10_64 + 1;
            v349 = v348->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v348->f0x20_64 + (v350 << 3)) + ((uint32_t)v349 & 0xfff)) = (a4 << 6) | (uint32_t)(((a2 >> 4) & 1) + ((uint64_t)(a3 & 0x1f) << 1));
        v348->f0x8_64 = v348->f0x8_64 + 1;
        v307 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v90 = ((a4 >> 2) & 7) + ((uint64_t)v1 << 3);
    }
    v358 = v307->f0x8_64;
    v359 = v358 >> 12;
    if (v359 >= v307->f0x10_64) {
        v360 = v307->f0x18_64;
        if (v360 <= v359) {
            v361 = v307->f0x20_64;
            if (v361 == 0) {
                v362 = *(ptr_u *)&g_14abcc310;
                local_44 = 261;
                v363 = VCALL(v362, 14)(v362, v307, 2048, &local_44);
            } else {
                v364 = *(ptr_u *)&g_14abcc310;
                v363 = VCALL(v364, 11)(v364, v361, (v360 << 3) + 2048);
            }
            v307->f0x20_64 = v363;
            v307->f0x18_64 = v307->f0x18_64 + 256;
        }
        v365 = *(ptr_u *)&g_14abcc310;
        local_44 = 261;
        v366 = VCALL(v365, 14)(v365, v307, 4096, &local_44);
        *(uint64_u *)(v307->f0x20_64 + (v359 << 3)) = v366;
        v307->f0x10_64 = v307->f0x10_64 + 1;
        v358 = v307->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v307->f0x20_64 + (v359 << 3)) + ((uint32_t)v358 & 0xfff)) = v90;
    v307->f0x8_64 = v307->f0x8_64 + 1;
    return;
}

void sub_1445a8ef0(void *a1, uint32_t a2)
{
    struct s_1445a8ef0_32 *v1, *v30;
    uint8_t v2, v22;
    uint64_t v3, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v18, v21, v23, v24, v26, v29, v31, v32,
        v33, v34, v36, v39;
    void *v8, *v10, *v11, *v17, *v19, *v20, *v25, *v27, *v28, *v35, *v37, *v38;
    uint32_t local_2c;

    v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v2 = (uint8_t)a2 << 4;
    v3 = v1->f0x8_64;
    v4 = v1->f0x10_64;
    v5 = v3 >> 12;
    if (a2 + 2048 > 4095) {
        if (v5 >= v4) {
            v6 = v1->f0x18_64;
            if (v6 <= v5) {
                v7 = v1->f0x20_64;
                if (v7 == 0) {
                    v8 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v9 = VCALL(v8, 14)(v8, v1, 2048, &local_2c);
                } else {
                    v10 = *(ptr_u *)&g_14abcc310;
                    v9 = VCALL(v10, 11)(v10, v7, (v6 << 3) + 2048);
                }
                v1->f0x20_64 = v9;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v11 = *(ptr_u *)&g_14abcc310;
            local_2c = 261;
            v12 = VCALL(v11, 14)(v11, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v12;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v3 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v2 | 3;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v13 = v1->f0x8_64;
        v14 = v13 >> 12;
        if (v14 >= v1->f0x10_64) {
            v15 = v1->f0x18_64;
            if (v15 <= v14) {
                v16 = v1->f0x20_64;
                if (v16 == 0) {
                    v17 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v18 = VCALL(v17, 14)(v17, v1, 2048, &local_2c);
                } else {
                    v19 = *(ptr_u *)&g_14abcc310;
                    v18 = VCALL(v19, 11)(v19, v16, (v15 << 3) + 2048);
                }
                v1->f0x20_64 = v18;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v20 = *(ptr_u *)&g_14abcc310;
            local_2c = 261;
            v21 = VCALL(v20, 14)(v20, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v14 << 3)) = v21;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v13 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v14 << 3)) + ((uint32_t)v13 & 0xfff)) = (uint8_t)(a2 >> 4);
        v22 = a2 >> 12;
    } else {
        if (v5 >= v4) {
            v23 = v1->f0x18_64;
            if (v23 <= v5) {
                v24 = v1->f0x20_64;
                if (v24 == 0) {
                    v25 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v26 = VCALL(v25, 14)(v25, v1, 2048, &local_2c);
                } else {
                    v27 = *(ptr_u *)&g_14abcc310;
                    v26 = VCALL(v27, 11)(v27, v24, (v23 << 3) + 2048);
                }
                v1->f0x20_64 = v26;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v28 = *(ptr_u *)&g_14abcc310;
            local_2c = 261;
            v29 = VCALL(v28, 14)(v28, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v29;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v3 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v2 | 2;
        v22 = a2 >> 4;
    }
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v30 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v31 = v30->f0x8_64;
    v32 = v31 >> 12;
    if (v32 >= v30->f0x10_64) {
        v33 = v30->f0x18_64;
        if (v33 <= v32) {
            v34 = v30->f0x20_64;
            if (v34 == 0) {
                v35 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v36 = VCALL(v35, 14)(v35, v30, 2048, &local_2c);
            } else {
                v37 = *(ptr_u *)&g_14abcc310;
                v36 = VCALL(v37, 11)(v37, v34, (v33 << 3) + 2048);
            }
            v30->f0x20_64 = v36;
            v30->f0x18_64 = v30->f0x18_64 + 256;
        }
        v38 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v39 = VCALL(v38, 14)(v38, v30, 4096, &local_2c);
        *(uint64_u *)(v30->f0x20_64 + (v32 << 3)) = v39;
        v30->f0x10_64 = v30->f0x10_64 + 1;
        v31 = v30->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v30->f0x20_64 + (v32 << 3)) + ((uint32_t)v31 & 0xfff)) = v22;
    v30->f0x8_64 = v30->f0x8_64 + 1;
    return;
}

void sub_1445a9210(void *a1, uint32_t a2)
{
    struct s_1445a9210_32 *v1, *v31;
    uint8_t v2, v21;
    uint64_t v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v17, v20, v22, v23, v24, v25, v27, v30, v32,
        v33, v34, v35, v37, v40;
    void *v7, *v9, *v10, *v16, *v18, *v19, *v26, *v28, *v29, *v36, *v38, *v39;
    uint32_t local_2c;

    v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v2 = (uint8_t)a2 << 4;
    if (a2 + 2048 > 4095) {
        v3 = v1->f0x8_64;
        v4 = v3 >> 12;
        if (v4 >= v1->f0x10_64) {
            v5 = v1->f0x18_64;
            if (v5 <= v4) {
                v6 = v1->f0x20_64;
                if (v6 == 0) {
                    v7 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v8 = VCALL(v7, 14)(v7, v1, 2048, &local_2c);
                } else {
                    v9 = *(ptr_u *)&g_14abcc310;
                    v8 = VCALL(v9, 11)(v9, v6, (v5 << 3) + 2048);
                }
                v1->f0x20_64 = v8;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v10 = *(ptr_u *)&g_14abcc310;
            local_2c = 261;
            v11 = VCALL(v10, 14)(v10, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v4 << 3)) = v11;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v3 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v4 << 3)) + ((uint32_t)v3 & 0xfff)) = v2 | 1;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v12 = v1->f0x8_64;
        v13 = v12 >> 12;
        if (v13 >= v1->f0x10_64) {
            v14 = v1->f0x18_64;
            if (v14 <= v13) {
                v15 = v1->f0x20_64;
                if (v15 == 0) {
                    v16 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v17 = VCALL(v16, 14)(v16, v1, 2048, &local_2c);
                } else {
                    v18 = *(ptr_u *)&g_14abcc310;
                    v17 = VCALL(v18, 11)(v18, v15, (v14 << 3) + 2048);
                }
                v1->f0x20_64 = v17;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v19 = *(ptr_u *)&g_14abcc310;
            local_2c = 261;
            v20 = VCALL(v19, 14)(v19, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v13 << 3)) = v20;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v12 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v13 << 3)) + ((uint32_t)v12 & 0xfff)) = (uint8_t)(a2 >> 4);
        v21 = a2 >> 12;
    } else {
        v22 = v1->f0x8_64;
        v23 = v22 >> 12;
        if (v23 >= v1->f0x10_64) {
            v24 = v1->f0x18_64;
            if (v24 <= v23) {
                v25 = v1->f0x20_64;
                if (v25 == 0) {
                    v26 = *(ptr_u *)&g_14abcc310;
                    local_2c = 261;
                    v27 = VCALL(v26, 14)(v26, v1, 2048, &local_2c);
                } else {
                    v28 = *(ptr_u *)&g_14abcc310;
                    v27 = VCALL(v28, 11)(v28, v25, (v24 << 3) + 2048);
                }
                v1->f0x20_64 = v27;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v29 = *(ptr_u *)&g_14abcc310;
            local_2c = 261;
            v30 = VCALL(v29, 14)(v29, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v23 << 3)) = v30;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v22 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v23 << 3)) + ((uint32_t)v22 & 0xfff)) = v2;
        v21 = a2 >> 4;
    }
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v31 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v32 = v31->f0x8_64;
    v33 = v32 >> 12;
    if (v33 >= v31->f0x10_64) {
        v34 = v31->f0x18_64;
        if (v34 <= v33) {
            v35 = v31->f0x20_64;
            if (v35 == 0) {
                v36 = *(ptr_u *)&g_14abcc310;
                local_2c = 261;
                v37 = VCALL(v36, 14)(v36, v31, 2048, &local_2c);
            } else {
                v38 = *(ptr_u *)&g_14abcc310;
                v37 = VCALL(v38, 11)(v38, v35, (v34 << 3) + 2048);
            }
            v31->f0x20_64 = v37;
            v31->f0x18_64 = v31->f0x18_64 + 256;
        }
        v39 = *(ptr_u *)&g_14abcc310;
        local_2c = 261;
        v40 = VCALL(v39, 14)(v39, v31, 4096, &local_2c);
        *(uint64_u *)(v31->f0x20_64 + (v33 << 3)) = v40;
        v31->f0x10_64 = v31->f0x10_64 + 1;
        v32 = v31->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v31->f0x20_64 + (v33 << 3)) + ((uint32_t)v32 & 0xfff)) = v21;
    v31->f0x8_64 = v31->f0x8_64 + 1;
    return;
}

void sub_1445a9540(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v13, v15, v16, v17, v18, v20, v23, v25, v26, v27, v28, v30,
        v33, v35, v36, v37, v38, v40, v43, v45, v46, v48, v51, v53, v54, v55, v56, v58, v61, v63, v64,
        v65, v66, v68, v71, v74, v76, v77, v78, v79, v81, v84, v85, v86, v87, v89, v92, v95, v96, v97,
        v98, v100, v103, v104, v105, v106, v107, v109, v112;
    struct s_1445a9540_32 *v2, *v14, *v24, *v34, *v52, *v62, *v75, *v93, *v94;
    uint8_t v3, v44, v73;
    void *v9, *v11, *v12, *v19, *v21, *v22, *v29, *v31, *v32, *v39, *v41, *v42, *v47, *v49, *v50, *v57,
        *v59, *v60, *v67, *v69, *v70, *v72, *v80, *v82, *v83, *v88, *v90, *v91, *v99, *v101, *v102, *v108,
        *v110, *v111;
    uint32_t local_34;

    v1 = a3;
    if (((a3 + 32) | (a2 + 32)) > 63) {
        if (((a3 + 512) | (a2 + 512)) > 1023) {
            v2 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v3 = (uint8_t)a2 << 4;
            v4 = v2->f0x8_64;
            v5 = v2->f0x10_64;
            v6 = v4 >> 12;
            if (((a3 + 8192) | (a2 + 8192)) > 0x3fff) {
                if (v6 >= v5) {
                    v7 = v2->f0x18_64;
                    if (v7 <= v6) {
                        v8 = v2->f0x20_64;
                        if (v8 == 0) {
                            v9 = *(ptr_u *)&g_14abcc310;
                            local_34 = 261;
                            v10 = VCALL(v9, 14)(v9, v2, 2048, &local_34);
                        } else {
                            v11 = *(ptr_u *)&g_14abcc310;
                            v10 = VCALL(v11, 11)(v11, v8, (v7 << 3) + 2048);
                        }
                        v2->f0x20_64 = v10;
                        v2->f0x18_64 = v2->f0x18_64 + 256;
                    }
                    v12 = *(ptr_u *)&g_14abcc310;
                    local_34 = 261;
                    v13 = VCALL(v12, 14)(v12, v2, 4096, &local_34);
                    *(uint64_u *)(v2->f0x20_64 + (v6 << 3)) = v13;
                    v2->f0x10_64 = v2->f0x10_64 + 1;
                    v4 = v2->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v2->f0x20_64 + (v6 << 3)) + ((uint32_t)v4 & 0xfff)) = v3 | 7;
                v2->f0x8_64 = v2->f0x8_64 + 1;
                v14 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v15 = v14->f0x8_64;
                v16 = v15 >> 12;
                if (v16 >= v14->f0x10_64) {
                    v17 = v14->f0x18_64;
                    if (v17 <= v16) {
                        v18 = v14->f0x20_64;
                        if (v18 == 0) {
                            v19 = *(ptr_u *)&g_14abcc310;
                            local_34 = 261;
                            v20 = VCALL(v19, 14)(v19, v14, 2048, &local_34);
                        } else {
                            v21 = *(ptr_u *)&g_14abcc310;
                            v20 = VCALL(v21, 11)(v21, v18, (v17 << 3) + 2048);
                        }
                        v14->f0x20_64 = v20;
                        v14->f0x18_64 = v14->f0x18_64 + 256;
                    }
                    v22 = *(ptr_u *)&g_14abcc310;
                    local_34 = 261;
                    v23 = VCALL(v22, 14)(v22, v14, 4096, &local_34);
                    *(uint64_u *)(v14->f0x20_64 + (v16 << 3)) = v23;
                    v14->f0x10_64 = v14->f0x10_64 + 1;
                    v15 = v14->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v14->f0x20_64 + (v16 << 3)) + ((uint32_t)v15 & 0xfff)) = (uint8_t)(a2 >> 4);
                v14->f0x8_64 = v14->f0x8_64 + 1;
                v24 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v25 = v24->f0x8_64;
                v26 = v25 >> 12;
                if (v26 >= v24->f0x10_64) {
                    v27 = v24->f0x18_64;
                    if (v27 <= v26) {
                        v28 = v24->f0x20_64;
                        if (v28 == 0) {
                            v29 = *(ptr_u *)&g_14abcc310;
                            local_34 = 261;
                            v30 = VCALL(v29, 14)(v29, v24, 2048, &local_34);
                        } else {
                            v31 = *(ptr_u *)&g_14abcc310;
                            v30 = VCALL(v31, 11)(v31, v28, (v27 << 3) + 2048);
                        }
                        v24->f0x20_64 = v30;
                        v24->f0x18_64 = v24->f0x18_64 + 256;
                    }
                    v32 = *(ptr_u *)&g_14abcc310;
                    local_34 = 261;
                    v33 = VCALL(v32, 14)(v32, v24, 4096, &local_34);
                    *(uint64_u *)(v24->f0x20_64 + (v26 << 3)) = v33;
                    v24->f0x10_64 = v24->f0x10_64 + 1;
                    v25 = v24->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v24->f0x20_64 + (v26 << 3)) + ((uint32_t)v25 & 0xfff)) = (a3 << 6) | ((a2 >> 12) & 0x3f);
                v24->f0x8_64 = v24->f0x8_64 + 1;
                v34 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v35 = v34->f0x8_64;
                v36 = v35 >> 12;
                if (v36 >= v34->f0x10_64) {
                    v37 = v34->f0x18_64;
                    if (v37 <= v36) {
                        v38 = v34->f0x20_64;
                        if (v38 == 0) {
                            v39 = *(ptr_u *)&g_14abcc310;
                            local_34 = 261;
                            v40 = VCALL(v39, 14)(v39, v34, 2048, &local_34);
                        } else {
                            v41 = *(ptr_u *)&g_14abcc310;
                            v40 = VCALL(v41, 11)(v41, v38, (v37 << 3) + 2048);
                        }
                        v34->f0x20_64 = v40;
                        v34->f0x18_64 = v34->f0x18_64 + 256;
                    }
                    v42 = *(ptr_u *)&g_14abcc310;
                    local_34 = 261;
                    v43 = VCALL(v42, 14)(v42, v34, 4096, &local_34);
                    *(uint64_u *)(v34->f0x20_64 + (v36 << 3)) = v43;
                    v34->f0x10_64 = v34->f0x10_64 + 1;
                    v35 = v34->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v34->f0x20_64 + (v36 << 3)) + ((uint32_t)v35 & 0xfff)) = (uint8_t)(a3 >> 2);
                v34->f0x8_64 = v34->f0x8_64 + 1;
                v44 = a3 >> 10;
                goto L_b78;
            }
            if (v6 >= v5) {
                v45 = v2->f0x18_64;
                if (v45 <= v6) {
                    v46 = v2->f0x20_64;
                    if (v46 == 0) {
                        v47 = *(ptr_u *)&g_14abcc310;
                        local_34 = 261;
                        v48 = VCALL(v47, 14)(v47, v2, 2048, &local_34);
                    } else {
                        v49 = *(ptr_u *)&g_14abcc310;
                        v48 = VCALL(v49, 11)(v49, v46, (v45 << 3) + 2048);
                    }
                    v2->f0x20_64 = v48;
                    v2->f0x18_64 = v2->f0x18_64 + 256;
                }
                v50 = *(ptr_u *)&g_14abcc310;
                local_34 = 261;
                v51 = VCALL(v50, 14)(v50, v2, 4096, &local_34);
                *(uint64_u *)(v2->f0x20_64 + (v6 << 3)) = v51;
                v2->f0x10_64 = v2->f0x10_64 + 1;
                v4 = v2->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v2->f0x20_64 + (v6 << 3)) + ((uint32_t)v4 & 0xfff)) = v3 | 6;
            v2->f0x8_64 = v2->f0x8_64 + 1;
            v52 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v53 = v52->f0x8_64;
            v54 = v53 >> 12;
            if (v54 >= v52->f0x10_64) {
                v55 = v52->f0x18_64;
                if (v55 <= v54) {
                    v56 = v52->f0x20_64;
                    if (v56 == 0) {
                        v57 = *(ptr_u *)&g_14abcc310;
                        local_34 = 261;
                        v58 = VCALL(v57, 14)(v57, v52, 2048, &local_34);
                    } else {
                        v59 = *(ptr_u *)&g_14abcc310;
                        v58 = VCALL(v59, 11)(v59, v56, (v55 << 3) + 2048);
                    }
                    v52->f0x20_64 = v58;
                    v52->f0x18_64 = v52->f0x18_64 + 256;
                }
                v60 = *(ptr_u *)&g_14abcc310;
                local_34 = 261;
                v61 = VCALL(v60, 14)(v60, v52, 4096, &local_34);
                *(uint64_u *)(v52->f0x20_64 + (v54 << 3)) = v61;
                v52->f0x10_64 = v52->f0x10_64 + 1;
                v53 = v52->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v52->f0x20_64 + (v54 << 3)) + ((uint32_t)v53 & 0xfff)) = (uint8_t)(a2 >> 4);
            v52->f0x8_64 = v52->f0x8_64 + 1;
            v62 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v63 = v62->f0x8_64;
            v64 = v63 >> 12;
            if (v64 >= v62->f0x10_64) {
                v65 = v62->f0x18_64;
                if (v65 <= v64) {
                    v66 = v62->f0x20_64;
                    if (v66 == 0) {
                        v67 = *(ptr_u *)&g_14abcc310;
                        local_34 = 261;
                        v68 = VCALL(v67, 14)(v67, v62, 2048, &local_34);
                    } else {
                        v69 = *(ptr_u *)&g_14abcc310;
                        v68 = VCALL(v69, 11)(v69, v66, (v65 << 3) + 2048);
                    }
                    v62->f0x20_64 = v68;
                    v62->f0x18_64 = v62->f0x18_64 + 256;
                }
                v70 = *(ptr_u *)&g_14abcc310;
                local_34 = 261;
                v71 = VCALL(v70, 14)(v70, v62, 4096, &local_34);
                *(uint64_u *)(v62->f0x20_64 + (v64 << 3)) = v71;
                v62->f0x10_64 = v62->f0x10_64 + 1;
                v63 = v62->f0x8_64;
            }
            v72 = (void *)v62->f0x20_64;
            v73 = ((a2 >> 12) & 3) + (v1 << 2);
            v74 = (uint32_t)v63 & 0xfff;
            v44 = a3 >> 6;
        } else {
            v75 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v76 = v75->f0x8_64;
            v77 = v76 >> 12;
            if (v77 >= v75->f0x10_64) {
                v78 = v75->f0x18_64;
                if (v78 <= v77) {
                    v79 = v75->f0x20_64;
                    if (v79 == 0) {
                        v80 = *(ptr_u *)&g_14abcc310;
                        local_34 = 261;
                        v81 = VCALL(v80, 14)(v80, v75, 2048, &local_34);
                    } else {
                        v82 = *(ptr_u *)&g_14abcc310;
                        v81 = VCALL(v82, 11)(v82, v79, (v78 << 3) + 2048);
                    }
                    v75->f0x20_64 = v81;
                    v75->f0x18_64 = v75->f0x18_64 + 256;
                }
                v83 = *(ptr_u *)&g_14abcc310;
                local_34 = 261;
                v84 = VCALL(v83, 14)(v83, v75, 4096, &local_34);
                *(uint64_u *)(v75->f0x20_64 + (v77 << 3)) = v84;
                v75->f0x10_64 = v75->f0x10_64 + 1;
                v76 = v75->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v75->f0x20_64 + (v77 << 3)) + ((uint32_t)v76 & 0xfff)) = ((uint8_t)a2 << 4) | 5;
            v75->f0x8_64 = v75->f0x8_64 + 1;
            v62 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v85 = v62->f0x8_64;
            v64 = v85 >> 12;
            if (v64 >= v62->f0x10_64) {
                v86 = v62->f0x18_64;
                if (v86 <= v64) {
                    v87 = v62->f0x20_64;
                    if (v87 == 0) {
                        v88 = *(ptr_u *)&g_14abcc310;
                        local_34 = 261;
                        v89 = VCALL(v88, 14)(v88, v62, 2048, &local_34);
                    } else {
                        v90 = *(ptr_u *)&g_14abcc310;
                        v89 = VCALL(v90, 11)(v90, v87, (v86 << 3) + 2048);
                    }
                    v62->f0x20_64 = v89;
                    v62->f0x18_64 = v62->f0x18_64 + 256;
                }
                v91 = *(ptr_u *)&g_14abcc310;
                local_34 = 261;
                v92 = VCALL(v91, 14)(v91, v62, 4096, &local_34);
                *(uint64_u *)(v62->f0x20_64 + (v64 << 3)) = v92;
                v62->f0x10_64 = v62->f0x10_64 + 1;
                v85 = v62->f0x8_64;
            }
            v72 = (void *)v62->f0x20_64;
            v73 = (a3 << 6) | ((a2 >> 4) & 0x3f);
            v74 = (uint32_t)v85 & 0xfff;
            v44 = a3 >> 2;
        }
        *(uint8_t *)(*(uint64_u *)(((char *)(v72)) + (v64 << 3)) + v74) = v73;
        v62->f0x8_64 = v62->f0x8_64 + 1;
    L_b78:
        v93 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    } else {
        v94 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v95 = v94->f0x8_64;
        v96 = v95 >> 12;
        if (v96 >= v94->f0x10_64) {
            v97 = v94->f0x18_64;
            if (v97 <= v96) {
                v98 = v94->f0x20_64;
                if (v98 == 0) {
                    v99 = *(ptr_u *)&g_14abcc310;
                    local_34 = 261;
                    v100 = VCALL(v99, 14)(v99, v94, 2048, &local_34);
                } else {
                    v101 = *(ptr_u *)&g_14abcc310;
                    v100 = VCALL(v101, 11)(v101, v98, (v97 << 3) + 2048);
                }
                v94->f0x20_64 = v100;
                v94->f0x18_64 = v94->f0x18_64 + 256;
            }
            v102 = *(ptr_u *)&g_14abcc310;
            local_34 = 261;
            v103 = VCALL(v102, 14)(v102, v94, 4096, &local_34);
            *(uint64_u *)(v94->f0x20_64 + (v96 << 3)) = v103;
            v94->f0x10_64 = v94->f0x10_64 + 1;
            v95 = v94->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v94->f0x20_64 + (v96 << 3)) + ((uint32_t)v95 & 0xfff)) = ((uint8_t)a2 << 4) | 4;
        v94->f0x8_64 = v94->f0x8_64 + 1;
        v93 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v44 = ((a2 >> 4) & 3) + (v1 << 2);
    }
    v104 = v93->f0x8_64;
    v105 = v104 >> 12;
    if (v105 >= v93->f0x10_64) {
        v106 = v93->f0x18_64;
        if (v106 <= v105) {
            v107 = v93->f0x20_64;
            if (v107 == 0) {
                v108 = *(ptr_u *)&g_14abcc310;
                local_34 = 261;
                v109 = VCALL(v108, 14)(v108, v93, 2048, &local_34);
            } else {
                v110 = *(ptr_u *)&g_14abcc310;
                v109 = VCALL(v110, 11)(v110, v107, (v106 << 3) + 2048);
            }
            v93->f0x20_64 = v109;
            v93->f0x18_64 = v93->f0x18_64 + 256;
        }
        v111 = *(ptr_u *)&g_14abcc310;
        local_34 = 261;
        v112 = VCALL(v111, 14)(v111, v93, 4096, &local_34);
        *(uint64_u *)(v93->f0x20_64 + (v105 << 3)) = v112;
        v93->f0x10_64 = v93->f0x10_64 + 1;
        v104 = v93->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v93->f0x20_64 + (v105 << 3)) + ((uint32_t)v104 & 0xfff)) = v44;
    v93->f0x8_64 = v93->f0x8_64 + 1;
    return;
}

int32_t sub_1445a9e40(struct s_1445a9e40_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4, v9, v11, v12;
    uint32_t v3, v5, v6, v10;
    uint8_t v7, v8;
    uint8_t local_58[43];
    uint32_t local_24;

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    v2 = sub_1445a5470(v1, a2, &local_24);
    v3 = local_24;
    if (v3 < 2) {
        return 0;
    }
    v4 = (uint32_t)v2 + a2;
    v5 = v3 >> 1;
    v6 = 0;
    do {
        v7 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v4 >> 12) << 3)) + ((uint32_t)v4 & 0xfff));
        *(uint8_t *)&local_58[42] = v7;
        v8 = *(uint8_t *)(g_146639030 + ((uint32_t)v7 & 0xf));
        v9 = 0;
        do {
            v10 = (uint32_t)(v4 + 1) + v9;
            *(uint8_t *)(local_58 + v9 + 43) = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v10 >> 12) << 3)) + (v10 & 0xfff));
            v9 = v9 + 1;
        } while (v8 + (uint32_t)(v8 == 0) != v9);
        v11 = 0;
        do {
            v12 = v11 + 1;
            v6 = *(uint8_t *)(local_58 + v11 + 42) ^ (v6 * 33);
            v11 = v12;
        } while ((uint64_t)v8 + 1 != v11);
        v4 = (uint32_t)(v4 + v8 + 1);
        v5 = v5 - 1;
    } while (v5 != 0);
    return v6;
}

int8_t sub_1445a9f20(struct s_1445a9f20_0 *a1, uint32_t a2, struct s_1445a9f20_2 *a3, uint32_t a4)
{
    void *v1, *v3;
    uint64_t v2, v4, v6, v8, v11, v15, v17, v18;
    uint32_t v5, v7, v12, v16;
    uint8_t v9, v10, v13, v14;
    uint8_t local_88[44];
    uint8_t local_5c;
    uint8_t local_52;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    v2 = sub_1445a5470(v1, a2, &local_44);
    v3 = *(ptr_u *)(a3->f0x18_64 + 32);
    v4 = sub_1445a5470(v3, a4, &local_48);
    v5 = local_44;
    if (v5 != local_48) {
        return 0;
    }
    if (v5 < 2) {
        return 1;
    }
    v6 = (uint32_t)v2 + a2;
    v7 = v5 >> 1;
    v8 = (uint32_t)v4 + a4;
    do {
        v9 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v6 >> 12) << 3)) + ((uint32_t)v6 & 0xfff));
        local_52 = v9;
        v10 = *(uint8_t *)(g_146639030 + ((uint32_t)v9 & 0xf));
        v11 = 0;
        do {
            v12 = (uint32_t)(v6 + 1) + v11;
            *(uint8_t *)(local_88 + v11 + 55) = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff));
            v11 = v11 + 1;
        } while (v10 + (uint32_t)(v10 == 0) != v11);
        v13 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v8 >> 12) << 3)) + ((uint32_t)v8 & 0xfff));
        local_5c = v13;
        v14 = *(uint8_t *)(g_146639030 + ((uint32_t)v13 & 0xf));
        v15 = 0;
        do {
            v16 = (uint32_t)(v8 + 1) + v15;
            *(uint8_t *)(local_88 + v15 + 45) = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff));
            v15 = v15 + 1;
        } while (v14 + (uint32_t)(v14 == 0) != v15);
        if (v10 != v14) {
            return 0;
        }
        v17 = (uint64_t)v10 + 1;
        v18 = memcmp(&local_52, &local_5c, v17);
        if ((uint32_t)v18 != 0) {
            return 0;
        }
        v6 = (uint32_t)v17 + (uint32_t)v6;
        v7 = v7 - 1;
        v8 = (uint32_t)(v8 + v14 + 1);
    } while (v7 != 0);
    return 1;
}

void sub_1445aa0a0(void *a1, void *a2)
{
    struct s_1445aa0a0_32 *v1, *v17, *v30;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v24, v31, v32, v33, v36, v37, v38,
        v39, v41, v44, v46, v48, v49, v52;
    void *v4, *v6, *v16, *v22, *v34, *v40, *v42, *v43, *v45, *v47, *v50, *v51, *v53;
    uint8_t v9;
    uint128_t v19, v21, v23, v25, v28;
    v256_t v20, v26, v27, v29;
    uint32_t v35;
    uint64_t local_88;
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if ((uint64_t)a2 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_7c = 261;
        v17 = (struct s_1445aa0a0_32 *)VCALL(v16, 10)(v16, (v7 << 5) | 0x10, &local_7c);
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = u128(0x1, 0x0);
        v22 = ((char *)((void *)v17)) + 112;
        v23 = u128(0x3, 0x2);
        v24 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v25 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v25 & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 64) = 0xfffffffffffffffe;
            }
            v26 = concat256_128(v23, v21);
            v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v22)) - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)v22 = 0xfffffffffffffffe;
            }
            v29 = v_add64x4(v26, v256(0x4, 0x4, 0x4, 0x4));
            v21 = trunc128_256(v29);
            v22 = ((char *)(v22)) + 128;
            v23 = extract128_256(v29, 128);
            v24 = v24 - 4;
        } while (v24 != 0);
        v30 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v30 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v31 = v30->f0x8_64;
        v32 = 0;
        do {
            v33 = *(uint64_u *)a1 + (v32 << 5);
            v34 = (void *)(v33 + 16);
            if (*(uint64_u *)v34 == -2) goto continue_b52;
            v35 = *(uint32_u *)(v33 + 40);
            if (v17 == NULL) {
                v36 = 8;
                sub_1445aa0a0(&local_88, ((void *)(v36)));
                v17 = (struct s_1445aa0a0_32 *)local_88;
            } else {
                v37 = v17->f0x8_64;
                if (v17->f0x0_64 * 5 > (v37 << 2) + 4) {
                    v38 = (v37 + 1) << 1;
                    sub_1445aa0a0(&local_88, ((void *)(v38)));
                    v17 = (struct s_1445aa0a0_32 *)local_88;
                }
            }
            v39 = v17->f0x8_64;
            v17->f0x0_64 = v17->f0x0_64 + 1;
            v40 = (void *)(v33 + 32);
            v41 = v35 & (uint32_t)v39;
            v42 = ((char *)((void *)v17)) + (v41 << 5);
            v43 = ((char *)(v42)) + 16;
            v44 = *(uint64_u *)v43;
            if (v44 != -2) {
                v45 = ((char *)((void *)v17)) + 16;
                v46 = v41;
                do {
                    v46 = (v46 + 1) & v39;
                    v47 = ((char *)(v45)) + (v46 << 5);
                } while (*(uint64_u *)v47 != -2);
                v48 = *(uint64_u *)(((char *)(v42)) + 24);
                if (v48 != v41) {
                    v49 = v48;
                    do {
                        v50 = ((char *)(v45)) + (v49 << 5);
                        v49 = *(uint64_u *)v50;
                    } while (v49 != v41);
                    *(uint64_u *)v47 = v44;
                    *(uint64_u *)(((char *)(v47)) + 8) = v48;
                    v51 = ((char *)(v42)) + 32;
                    *(uint128_u *)(((char *)(v47)) + 16) = *(uint128_u *)v51;
                    *(uint64_u *)v50 = v46;
                    v46 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v47 = v44;
                    *(uint64_u *)(((char *)(v47)) + 8) = v41;
                    v51 = ((char *)(v42)) + 32;
                    *(uint128_u *)(((char *)(v47)) + 16) = *(uint128_u *)v51;
                }
                *(uint128_u *)v51 = *(uint128_u *)v40;
                *(uint64_u *)v43 = v46;
            } else {
                *(uint64_u *)v43 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v42)) + 24) = 0;
                *(uint128_u *)(((char *)(v42)) + 32) = *(uint128_u *)v40;
            }
            *(uint64_u *)(((char *)(v42)) + 24) = v41;
            *(uint64_u *)v34 = 0xfffffffffffffffe;
        continue_b52:
            v32 = v32 + 1;
        } while (v32 <= v31);
        v52 = *(uint64_u *)a1;
        if (v52 != 0) {
            v53 = *(ptr_u *)&g_14abcc310;
            VCALL(v53, 12)(v53, v52);
        }
        *(ptr_u *)a1 = v17;
    }
    return;
}

int32_t sub_1445aa4c0(struct s_1445aa4c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (uint32_t)sub_1445aa5c0(a1, a2);
    if (v1 <= a2) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(a1->f0x18_64 + 32);
        v2 = 0;
        v4 = a2;
        do {
            v5 = v4 + 1;
            v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + (v4 >> 12 << 3)) + ((uint32_t)v4 & 0xfff)) ^ (v2 * 33);
            v4 = v5;
        } while (v1 != v4);
    }
    return v2;
}

int8_t sub_1445aa520(struct s_1445aa520_0 *a1, uint32_t a2, struct s_1445aa520_2 *a3, uint32_t a4)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v8, v9;
    uint8_t v4, v11, v12;
    void *v5, *v6, *v10;

    v1 = sub_1445aa5c0(a1, a2);
    v2 = (uint32_t)sub_1445aa5c0(a3, a4) - a4;
    v3 = (uint32_t)v1 - a2;
    if (v3 != v2) {
        v4 = 0;
    } else {
        if ((uint32_t)v1 <= a2) {
            return 1;
        }
        v5 = *(ptr_u *)(a1->f0x18_64 + 32);
        v6 = *(ptr_u *)(a3->f0x18_64 + 32);
        v7 = a2;
        v8 = a4;
        v9 = v3;
        do {
            v10 = *(ptr_u *)(((char *)(v5)) + (v7 >> 12 << 3));
            v11 = *(uint8_t *)(((char *)(v10)) + ((uint32_t)v7 & 0xfff));
            v12 = *(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff));
            v4 = v11 == v12;
            if (v11 != v12) {
                return v4;
            }
            v7 = v7 + 1;
            v8 = v8 + 1;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    return v4;
}

int32_t sub_1445aa5c0(struct s_1445aa5c0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v15, v16, v19, v20, v24;
    uint64_t v4, v6, v14, v17, v18, v23;
    uint8_t v9, v21, v22;
    uint8_t local_68[40];
    uint8_t local_40[7];

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    v2 = (uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)a2 >> 12) << 3)) + ((uint32_t)a2 & 0xfff)) & 1;
    v3 = v2 + a2 + 1;
    v4 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) & 1) + (uint64_t)(v2 + (uint32_t)a2);
    v5 = v4 + 2;
    v6 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)) & 1) + (uint64_t)(uint32_t)(v4 + 1);
    v7 = v6 + 2;
    v8 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff)) & 1) + (uint64_t)(uint32_t)(v6 + 1) + 2;
    v9 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff));
    v10 = (uint32_t)v9 >> 1;
    if ((v9 & 1) == 0) {
        v11 = 1;
        v12 = v10;
    } else {
        v13 = v8 + 1;
        v11 = 2;
        v12 = v10 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff)) << 7);
    }
    v14 = v11 + v8;
    if (v12 == 0) {
        return v14;
    }
    do {
        v15 = (uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v14 >> 12) << 3)) + ((uint32_t)v14 & 0xfff)) & 1;
        v16 = v15 + v14 + 1;
        v17 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff)) & 1) + (uint64_t)(v15 + (uint32_t)v14);
        v18 = sub_1445a5470(v1, (uint32_t)(v17 + 2), local_40);
        v19 = *(uint32_u *)local_40;
        v14 = (uint32_t)(v18 + (uint32_t)(v17 + 1) + 1);
        if ((((v19 == 0) | (uint8_t)v19) & 1) != 0) goto continue_b9;
        v20 = v19 >> 1;
        do {
            v21 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v14 >> 12) << 3)) + ((uint32_t)v14 & 0xfff));
            *(uint8_t *)&local_40[6] = v21;
            v22 = *(uint8_t *)(g_146639030 + ((uint32_t)v21 & 0xf));
            v23 = 0;
            do {
                v24 = (uint32_t)(v14 + 1) + v23;
                *(uint8_t *)(local_68 + v23 + 47) = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v24 >> 12) << 3)) + (v24 & 0xfff));
                v23 = v23 + 1;
            } while (v22 + (uint32_t)(v22 == 0) != v23);
            v14 = (uint32_t)(v14 + v22 + 1);
            v20 = v20 - 1;
        } while (v20 != 0);
    continue_b9:
        v12 = v12 - 1;
    } while (v12 != 0);
    return v14;
}

struct class_1466386c0 *class_1466386c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    this->vt = ((struct class_1466386c0_vtbl *)((void *)&g_1466386c0));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, this);
    }
    return this;
}

struct class_146635bb0 *class_146635bb0::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_146638570 *)((struct class_146638570 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

int32_t class_146635bb0::vf2(uint16_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3;
    uint32_t v6, v8, v9, v10;

    v1 = this->f0x78_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = this->f0x7c_32;
    v3 = *(ptr_u *)(this->f0x70_64 + 32);
    v4 = (uint32_t)(v1 - 1);
    v5 = 0;
    for (;;) {
        v6 = (uint32_t)(v4 + v5) >> 1;
        v7 = v2 + ((uint64_t)v6 << 3);
        v8 = v7 + 1;
        v9 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v7 >> 12) << 3)) + ((uint32_t)v7 & 0xfff));
        v10 = a2;
        if (v9 == v10) break;
        if (v9 > v10) {
            v4 = v6 - 1;
        } else {
            v5 = v6 + 1;
        }
        if ((int32_t)v5 > (int32_t)v4) {
            return 0xffffffff;
        }
    }
    return v6;
}

uint128_t class_146635bb0::vf3(uint64_t a2)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if ((uint16_t)a2 == 0xffff || this->f0x78_32 <= (uint32_t)a2) {
        return this->vt->vf21(this);
    }
    v1 = *(ptr_u *)(this->f0x70_64 + 32);
    v2 = this->f0x7c_32 + (a2 << 3);
    v3 = v2 + 2;
    v4 = v2 + 3;
    return insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(uint32_t)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)) << 24)) >> 16) * 1024.0f / (float)(int64_t)(uint64_t)this->f0xa4_32), 0, 32);
}

float class_146635bb0::vf4(uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2, v7, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v3, v5, v6, v8;
    void *v4;
    bool v14;
    float v17;

    v1 = this->f0x80_32;
    v2 = this->f0xa4_32;
    if (v1 < 1) {
        return 0.0f / (float)(int64_t)(uint64_t)v2;
    }
    v3 = this->f0x84_32;
    v4 = *(ptr_u *)(this->f0x70_64 + 32);
    v5 = (uint32_t)(v1 - 1);
    v6 = 0;
    do {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = v3 + ((uint64_t)(v7 * 3) << 1);
        v9 = v8 + 1;
        v10 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v8 >> 12) << 3)) + ((uint32_t)v8 & 0xfff));
        v11 = v8 + 2;
        v12 = v8 + 3;
        v13 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v11 >> 12) << 3)) + (v11 & 0xfff));
        v14 = v10 != a2;
        if (!v14 && v13 == a3) {
            v15 = (uint32_t)v8 + 4;
            v16 = (uint32_t)v8 + 5;
            v17 = (float)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v15 >> 12) << 3)) + (v15 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff)) << 24)) >> 16) * 1024.0f;
            return v17 / (float)(int64_t)(uint64_t)v2;
        }
        if ((uint8_t)(v14 ? (uint32_t)(v10 > a2) : (uint32_t)(v13 > a3)) != 0) {
            v5 = v7 - 1;
        } else {
            v6 = v7 + 1;
        }
    } while ((int32_t)v6 <= (int32_t)v5);
    return 0.0f / (float)(int64_t)(uint64_t)v2;
}

uint128_t class_146635bb0::vf5(uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v8, v12, v13;
    uint64_t v2, v4;
    void *v3, *v11;
    int16_t v9, v10, v14, v15;
    uint8_t local_60[20];

    if ((uint16_t)a2 == 0xffff || this->f0x78_32 <= a2) {
        return this->vt->vf21(this);
    }
    v1 = this->f0xa4_32;
    sub_140092750(local_60, this->f0x70_64);
    v2 = this->f0x70_64 + 32;
    v3 = *(ptr_u *)v2;
    v4 = this->f0x7c_32 + ((uint64_t)a2 << 3);
    v5 = v4 + 4;
    v6 = v4 + 5;
    v7 = v4 + 6;
    v8 = v4 + 7;
    sub_1445ac090(((struct s_1445ab830_3 *)(local_60)), ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)))));
    v9 = *(uint16_u *)&local_60[12];
    v10 = *(uint16_u *)&local_60[16];
    if (v9 >= v10 || *(int16_u *)&local_60[14] >= *(int16_u *)&local_60[18]) {
        v11 = *(ptr_u *)v2;
        v12 = (uint32_t)v4 + 2;
        v13 = (uint32_t)v4 + 3;
        v14 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff));
        v15 = 0;
    } else {
        v14 = v10;
        v15 = v9;
    }
    return insert128(xmm0, as_u32((float)(v14 - (int32_t)v15) * 1024.0f / (float)(int64_t)(uint64_t)v1), 0, 32);
}

uint128_t class_146635bb0::vf6(uint32_t a2)
{
    uint128_t xmm0;
    int64_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7;
    int16_t v8, v9, v10;
    uint128_t v11;
    uint8_t local_50[20];

    if ((uint16_t)a2 == 0xffff || this->f0x78_32 <= a2) {
        return this->vt->vf22(this);
    }
    v1 = this->f0xa4_32;
    sub_140092750(local_50, this->f0x70_64);
    v2 = *(ptr_u *)(this->f0x70_64 + 32);
    v3 = this->f0x7c_32 + ((uint64_t)a2 << 3);
    v4 = v3 + 4;
    v5 = v3 + 5;
    v6 = v3 + 6;
    v7 = v3 + 7;
    sub_1445ac090(((struct s_1445ab830_3 *)(local_50)), ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)))));
    v8 = *(uint16_u *)&local_50[12];
    v9 = *(uint16_u *)&local_50[14];
    v10 = *(uint16_u *)&local_50[18];
    if (v9 < v10) {
        v11 = insert128(xmm0, as_u32((float)(v10 - (int32_t)v9) * 1024.0f), 0, 32);
    } else {
        v11 = 0;
    }
    if (v8 >= *(int16_u *)&local_50[16]) {
        v11 = 0;
    }
    return insert128(v11, as_u32(as_f32((uint32_t)v11) / (float)v1), 0, 32);
}

void *class_146635bb0::vf7(uint32_t a2, void *a3)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v20;
    uint64_t v4, v6, v14;
    void *v5, *v17;
    uint32_t v7, v8, v9, v10, v11, v18, v19;
    int16_t v12, v13, v15, v16;
    uint8_t local_78[20];

    if ((uint16_t)a2 == 0xffff || this->f0x78_32 <= a2) {
        *(uint64_u *)a3 = 0;
        v1 = this->vt->vf22(this);
        v2 = this->vt->vf21(this);
        v3 = 0;
    } else {
        sub_140092750(local_78, this->f0x70_64);
        v4 = this->f0x70_64 + 32;
        v5 = *(ptr_u *)v4;
        v6 = this->f0x7c_32 + ((uint64_t)a2 << 3);
        v7 = v6 + 4;
        v8 = v6 + 5;
        v9 = v6 + 6;
        v10 = v6 + 7;
        sub_1445ac090(((struct s_1445ab830_3 *)(local_78)), ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v10 >> 12) << 3)) + (v10 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff)))));
        v11 = *(uint32_u *)&local_78[12];
        v12 = *(uint16_u *)&local_78[16];
        v13 = *(uint16_u *)&local_78[18];
        if ((((int16_t)v11 < v12) & ((int16_t)(uint16_t)(v11 >> 16) < v13)) != 0) {
            v14 = v11;
            v15 = v13;
            v16 = v12;
        } else {
            v17 = *(ptr_u *)v4;
            v18 = (uint32_t)v6 + 2;
            v19 = (uint32_t)v6 + 3;
            v14 = 0;
            v15 = 0;
            v16 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)(v19 >> 12) << 3)) + (v19 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)(v18 >> 12) << 3)) + (v18 & 0xfff));
        }
        v2 = insert128(xmm0, as_u32((float)(int32_t)v16), 0, 32);
        v3 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(v14)), u128(0x4480000044800000, 0x4480000044800000));
        v1 = insert128(xmm0, as_u32((float)(int32_t)v15), 0, 32);
    }
    v20 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)this->f0xa4_32);
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v3, insert128(v2, as_u32(as_f32((uint32_t)v2) * 1024.0f), 0, 32), 0, 1, 4, 3), insert128(v1, as_u32(as_f32((uint32_t)v1) * 1024.0f), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    return a3;
}

void class_146635bb0::vf15(uint32_t a2, uint64_t a3, struct s_1445ab320_2 *a4)
{
    this->sub_1445ab320(a2, a4); return;
}

int32_t class_146635bb0::vf17(uint64_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    if (this->f0x78_32 <= (uint32_t)a2) {
        v1 = 0xffffffff;
    } else {
        v2 = *(ptr_u *)(this->f0x70_64 + 32);
        v3 = this->f0x7c_32 + (a2 << 3);
        v4 = v3 + 1;
        v1 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)v3 >> 12) << 3)) + ((uint32_t)v3 & 0xfff));
    }
    return v1;
}

int32_t class_146635bb0::vf18()
{
    return this->f0xb8_32;
}

int8_t class_146635bb0::vf19()
{
    return this->f0xb8_32 != 0;
}

struct s_140095400_0 *class_146635bb0::vf20(struct s_140095400_0 *a2)
{
    sub_1445aafa0(a2, this);
    return a2;
}

void sub_1445aafa0(struct s_141725940_0 *a1, struct class_146635bb0 *a2)
{
    uint8_t v1, v13;
    uint64_t v2, v3, v4, v5, v8, v11, v14, v17, v18, v19, v20, v21, v28, v29, v31, v32;
    void *v6, *v10, *v22, *v23, *v25, *v33, *v34, *v35, *v36, *v37;
    uint32_t v7, v12, v15, v16, v24, v26, v27;
    struct s_1445aafa0_32 *v9;
    uint16_t v30;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[24];
    uint32_t local_44;

    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    if ((uint32_t)a2->vt->vf18(a2)   != 0) {
        local_78 = (uint64_t)a1;
        *(uint64_u *)local_70 = 0;
        v1 = 0;
        v2 = 1;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = 0;
        for (;;) {
            v8 = a2->f0x7c_32;
            v9 = (struct s_1445aafa0_32 *)a2->f0x70_64;
            if ((v1 & 1) != 0) {
                v10 = (void *)v9->f0x20_64;
                v11 = v2 + v8;
                v12 = v11 - 1;
                v13 = *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff));
                v14 = (uint32_t)v11 >> 12;
                v15 = (uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + (v14 << 3)) + ((uint32_t)v11 & 0xfff)) << 8;
                v16 = v15 + (uint64_t)v13 - 1;
                if (v16 == (uint16_t)v3) {
                    *(uint64_u *)&local_68[8] = v4;
                    *(uint64_u *)&local_68[16] = v5;
                    *(ptr_u *)local_68 = v6;
                    v17 = v16;
                    v18 = 4095;
                    v3 = v13 | v15;
                    goto continue_b20;
                }
                v19 = v4 + 1;
                if (v4 != -1) {
                    if (v5 < v19) {
                        v20 = (v19 >> 2) + v19;
                        if (v5 != v20) {
                            if (v20 == 0) break;
                            v5 = (v20 + 3) & 0xfffffffffffffffc;
                            v21 = v5 << 2;
                            if (v6 == NULL) {
                                v22 = *(ptr_u *)&g_14abcc310;
                                local_44 = 2;
                                v6 = (void *)VCALL(v22, 10)(v22, v21, &local_44, 4095);
                            } else {
                                v23 = *(ptr_u *)&g_14abcc310;
                                v6 = (void *)VCALL(v23, 11)(v23, v6, v21, 4095);
                            }
                        }
                    }
                } else if (v5 >> 1 > v19) {
                    if (v5 != 0) break;
                    v5 = 0;
                }
                *(uint32_u *)(((char *)(v6)) + (v19 << 2) - 4) = ((uint32_t)(uint16_t)v3 << 16) | *(uint16_u *)local_70;
                if (v7 >= (uint32_t)a2->vt->vf18(a2)) {
                    a1 = (struct s_141725940_0 *)local_78;
                    goto L_b29;
                }
                v4 = v19;
                v8 = a2->f0x7c_32;
                v9 = (struct s_1445aafa0_32 *)a2->f0x70_64;
            }
            *(uint64_u *)&local_68[8] = v4;
            *(uint64_u *)&local_68[16] = v5;
            *(ptr_u *)local_68 = v6;
            v24 = v8 + v2 - 1;
            v25 = (void *)v9->f0x20_64;
            v26 = (uint32_t)v8 + (uint32_t)v2;
            v17 = v26 & 0xfff;
            v14 = v26 >> 12;
            v3 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v25)) + (v14 << 3)) + v17) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)(v24 >> 12) << 3)) + (v24 & 0xfff));
            *(uint64_u *)local_70 = v3;
            v18 = 4095;
            v1 = 1;
        continue_b20:
            v27 = v7 + 1;
            if (v27 >= (uint32_t)a2->vt->vf18(a2, v17, v14, v18)) {
                *(uint64_u *)&local_68[8] = v4;
                *(uint64_u *)&local_68[16] = v5;
                *(ptr_u *)local_68 = v6;
                if ((v1 & 1) == 0) {
                    a1 = (struct s_141725940_0 *)local_78;
                    goto L_b43;
                }
                v28 = v4 + 1;
                if (v4 != -1) {
                    if (v5 < v28) {
                        v29 = (v28 >> 2) + v28;
                        if (v5 != v29) {
                            v30 = *(uint64_u *)local_70;
                            if (v29 == 0) goto L_b24;
                            v31 = (v29 + 3) & 0xfffffffffffffffc;
                            v32 = v31 << 2;
                            if (v6 == NULL) {
                                v33 = *(ptr_u *)&g_14abcc310;
                                local_44 = 2;
                                v6 = (void *)VCALL(v33, 10)(v33, v32, &local_44);
                            } else {
                                v34 = *(ptr_u *)&g_14abcc310;
                                v6 = (void *)VCALL(v34, 11)(v34, v6, v32);
                            }
                            goto L_b39;
                        }
                    }
                    v30 = *(uint64_u *)local_70;
                    a1 = (struct s_141725940_0 *)local_78;
                    goto L_b42;
                }
                v30 = *(uint64_u *)local_70;
                if (v5 >> 1 > v28) {
                L_b24:
                    if (v6 == NULL) {
                        v31 = 0;
                        v6 = NULL;
                        goto L_b40;
                    }
                    v35 = *(ptr_u *)&g_14abcc310;
                    VCALL(v35, 12)(v35, v6);
                    v6 = NULL;
                    v31 = 0;
                L_b39:
                    *(ptr_u *)local_68 = v6;
                L_b40:
                    *(uint64_u *)&local_68[16] = v31;
                }
                a1 = (struct s_141725940_0 *)local_78;
            L_b42:
                *(uint64_u *)&local_68[8] = v28;
                *(uint32_u *)(((char *)(v6)) + (v28 << 2) - 4) = v30 | ((uint32_t)v3 << 16);
                v6 = *(ptr_u *)local_68;
                goto L_b43;
            }
            v2 = (uint32_t)v2 + 8;
            v7 = v27;
        }
        v36 = *(ptr_u *)&g_14abcc310;
        VCALL(v36, 12)(v36, v6, v14, 4095);
        __trap("bp");
    }
    v19 = 0;
    v5 = 0;
    v6 = NULL;
L_b29:
    *(uint64_u *)&local_68[8] = v19;
    *(uint64_u *)&local_68[16] = v5;
    *(ptr_u *)local_68 = v6;
L_b43:
    sub_1445a20b0(((struct s_140007210_32 *)(local_68)));
    sub_1445a20c0(a1, ((struct s_140045f20_0 *)(local_68)));
    if (v6 != NULL) {
        v37 = *(ptr_u *)&g_14abcc310;
        VCALL(v37, 12)(v37, v6);
    }
    return;
}

int32_t class_146635bb0::sub_1445ab320(uint32_t a2, struct s_1445ab320_2 *a3)
{
    uint32_t v1, v2, v8, v25, v26, v27, v28, v30, v31, v32, v34;
    uint64_t v3, v4, v29, v33, v36, v37, v38, v39, v40, v41, v43, v44;
    void *v5, *v42, *v45, *v46;
    float v6, v7, v9, v10, v12, v13, v19;
    uint128_t v11, v16, v17, v18, v20, v21, v22, v23, v24;
    int32_t v14, v15;
    struct s_1445ab320_33 *v35;
    uint32_t local_15c;
    uint8_t local_158[12];
    uint8_t local_148[20];
    uint8_t local_128[36];
    uint8_t local_f8[48];

    if (this->f0x78_32 <= a2) {
        v1 = 0;
    } else {
        sub_140092750(local_128, ((uint64_t)(((char *)((void *)this)) + 56)));
        sub_1445ab830(((void *)(*(uint64_u *)(this->f0x70_64 + 32))), this->f0x7c_32, a2, ((struct s_1445ab830_3 *)(local_128)));
        v2 = this->f0xa4_32;
        *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v3 = a3->f0x68_64;
        local_15c = v2;
        if (v3 != 0) {
            if (a3->f0x70_64 >= 2) {
                v4 = a3->f0x60_64;
                if (v4 != 0) {
                    v5 = *(ptr_u *)&g_14abcc310;
                    VCALL(v5, 12)(v5, v4);
                    a3->f0x60_64 = 0;
                }
                a3->f0x70_64 = 0;
            }
        }
        a3->f0x68_64 = 0;
        if (*(uint32_u *)&local_128[28] != 0) {
            v6 = 1.0f / (float)(int64_t)(uint64_t)local_15c;
            v7 = v6 * 1024.0f;
            do {
                v8 = a3->f0x2c_32;
                v9 = (float)((int32_t)(*(uint32_u *)&local_128[24] << 10) / (int32_t)local_15c);
                v10 = (float)*(int32_u *)&local_128[20] * v7;
                sub_140092750(local_148, a3->f0x10_64);
                *(uint32_u *)&local_148[8] = v8;
                sub_140727850(((struct s_140727850_0 *)(local_148)), ((struct s_140612660_35 *)(local_f8)), 1, 1, 0, 0, v10, v9);
                if (*(uint32_u *)&local_128[32] == 0) goto continue_b17;
                v11 = *(uint64_u *)&local_f8[12];
                do {
                    sub_1445ab930(((struct s_1445ab930_0 *)(local_128)), ((struct s_14010ff10_33 *)(local_148)));
                    if (*(uint32_u *)local_148 != 2) {
                        v12 = a3->f0x2c_f32;
                        v13 = v12 * 1024.0f * v6;
                        v14 = f32_to_i32_trunc(v13 * (float)*(int32_u *)&local_148[8]);
                        v15 = f32_to_i32_trunc(v13 * (float)*(int32_u *)&local_148[4]);
                        v16 = v_sitof32x4((uint128_t)*(uint64_u *)&local_148[12]);
                        sub_140092750(local_158, a3->f0x10_64);
                        *(float_u *)&local_158[8] = v12;
                        v17 = v_ftosi_rtz32x4(v_fmul32x4(v16, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
                        v18 = v_sub32x4(v17, v11);
                        sub_140727e30(local_158, v15 - (uint32_t)v11, v14 - (uint32_t)(v11 >> 32), (uint32_t)v18, (uint32_t)(v18 >> 32));
                        v11 = v17;
                    } else {
                        v19 = a3->f0x2c_f32;
                        v20 = v_sitof32x4((uint128_t)*(uint64_u *)&local_148[4]);
                        sub_140092750(local_158, a3->f0x10_64);
                        v21 = (uint128_t)as_u32(v19 * v7);
                        *(float_u *)&local_158[8] = v19;
                        v22 = v_ftosi_rtz32x4(v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
                        v23 = v_eq32x4(v22, v11);
                        v24 = v_sub32x4(v22, v11);
                        if (((uint8_t)(v23 >> 32) & 1) != 0) {
                            sub_140727270(local_158, (uint32_t)v24);
                            v11 = v22;
                        } else if (((uint8_t)v23 & 1) != 0) {
                            sub_1407274f0(local_158, (uint32_t)(v24 >> 32));
                            v11 = v22;
                        } else {
                            sub_140726870(local_158, (uint32_t)v24, (uint32_t)(v24 >> 32));
                            v11 = v22;
                        }
                    }
                } while (*(uint32_u *)&local_128[32] != 0);
                *(uint64_u *)&local_f8[12] = v11;
                v25 = a3->f0x2c_32;
                sub_140092750(local_158, a3->f0x10_64);
                v26 = *(uint32_u *)&local_f8[4];
                v27 = *(uint32_u *)&local_f8[8];
                *(uint32_u *)&local_158[8] = v25;
                v28 = v26 - (uint32_t)v11;
                if (v26 != (uint32_t)v11) {
                    v29 = v27 - (uint32_t)(v11 >> 32);
                    if (v27 != (uint32_t)(v11 >> 32)) {
                        sub_140726870(local_158, v28, v29);
                        v30 = v28;
                    } else {
                        sub_140727270(local_158, v28);
                        v30 = v28;
                    }
                } else {
                    v31 = v27 - (uint32_t)(v11 >> 32);
                    if (v27 == (uint32_t)(v11 >> 32)) goto L_b16;
                    sub_1407274f0(local_158, v31);
                    v30 = 0;
                    v29 = v31;
                }
                *(uint32_u *)&local_f8[12] = (uint32_t)v11 + v30;
                *(uint32_u *)&local_f8[16] = (uint32_t)(v11 >> 32) + (uint32_t)v29;
            L_b16:
                v32 = a3->f0x2c_32;
                sub_140092750(local_158, a3->f0x10_64);
                *(uint32_u *)&local_158[8] = v32;
                sub_140727770(((struct s_140725730_33 *)(*(uint64_u *)local_158)));
            continue_b17:
                *(uint32_u *)&local_128[28] = *(uint32_u *)&local_128[28] - 1;
                sub_1445ab9f0(((struct s_1445ab830_3 *)(local_128)));
            } while (*(uint32_u *)&local_128[28] != 0);
        }
        v33 = VCALL(a3, 1)(a3);
        if ((uint8_t)v33 != 0) {
            return ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
        }
        v34 = a3->f0x2c_32;
        sub_140092750(local_148, a3->f0x10_64);
        *(uint32_u *)&local_148[8] = v34;
        v35 = ((struct s_140725730_33 *)(*(ptr_u *)local_148));
        v36 = v35->f0x8_64;
        v37 = v35->f0x10_64;
        v38 = v36 + 1;
        if (v36 == -1) {
            if (v37 >> 1 > v38) {
                sub_145e571c0(v35, v35, v38);
            }
        } else if (v37 < v38) {
            v39 = (v38 >> 2) + v38;
            if (v37 != v39) {
                if (v39 == 0) {
                    v40 = v35->f0x0_64;
                    if (v40 == 0) {
                        v41 = 0;
                        goto L_b36;
                    }
                    v42 = *(ptr_u *)&g_14abcc310;
                    VCALL(v42, 12)(v42, v40);
                    v43 = 0;
                    v41 = 0;
                } else {
                    v44 = v35->f0x0_64;
                    v41 = (v39 + 3) & 0xfffffffffffffffc;
                    if (v44 == 0) {
                        v45 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_158 = 2;
                        v43 = VCALL(v45, 14)(v45, v35, v41, local_158);
                    } else {
                        v46 = *(ptr_u *)&g_14abcc310;
                        v43 = VCALL(v46, 11)(v46, v44, v41);
                    }
                }
                v35->f0x0_64 = v43;
            L_b36:
                v35->f0x10_64 = v41;
            }
        }
        v35->f0x8_64 = v38;
        *(uint8_t *)(v35->f0x0_64 + v38 - 1) = 0;
        v1 = ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
    }
    return v1;
}

void sub_1445ab830(void *a1, uint64_t a2, uint64_t a3, struct s_1445ab830_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v11, v12;
    void *v7;
    uint8_t v8;

    v1 = a2 + (a3 << 3);
    v2 = v1 + 4;
    v3 = v1 + 5;
    v4 = v1 + 6;
    v5 = v1 + 7;
    sub_1445ac090(a4, ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v2 >> 12) << 3)) + (v2 & 0xfff)))));
    v6 = a4->f0x8_32;
    v7 = *(ptr_u *)(a4->f0x0_64 + 32);
    v8 = *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff));
    v9 = (uint32_t)v8 >> 1;
    if ((v8 & 1) == 0) {
        v10 = 1;
        v11 = v9;
    } else {
        v12 = v6 + 1;
        v10 = 2;
        v11 = v9 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff)) << 7);
    }
    a4->f0x1c_32 = v11;
    a4->f0x8_32 = v10 + v6;
    sub_1445ab9f0(a4); return;
}

void sub_1445ab930(struct s_1445ab930_0 *a1, struct s_1445ab930_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;

    ((__regs_t (*)(FD_ANYARGS))sub_1445abb20)(*(uint64_u *)(a1->f0x0_64 + 32), a1->f0x24_32, a2,   &v1);
    a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v1;
    v2 = a2->f0x0_32;
    if (v2 <= 3) {
        switch ((uint64_t)v2) {
        case 0:
            a1->f0x14_32 = a1->f0x14_32 + a2->f0x4_32;
            a2->f0x0_32 = 2;
            v3 = a1->f0x14_32;
            break;
        case 1:
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x4_32;
            a2->f0x0_32 = 2;
            v3 = a1->f0x14_32;
            break;
        case 2:
            v4 = a1->f0x14_32 + a2->f0x4_32;
            a1->f0x14_32 = v4;
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x8_32;
            v3 = v4;
            break;
        case 3:
            v5 = a1->f0x14_32 + a2->f0x4_32;
            a1->f0x14_32 = v5;
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x8_32;
            a2->f0x4_32 = v5;
            v6 = a1->f0x18_32;
            a2->f0x8_32 = v6;
            v7 = a1->f0x14_32 + a2->f0xc_32;
            a1->f0x14_32 = v7;
            a1->f0x18_32 = v6 + a2->f0x10_32;
            a2->f0xc_32 = v7;
            a2->f0x10_32 = a1->f0x18_32;
            goto L_1445ab9cc;
        default:
            __unreachable();
        }
        a2->f0x4_32 = v3;
        a2->f0x8_32 = a1->f0x18_32;
    }
L_1445ab9cc:
    v8 = a1->f0x20_32;
    if (v8 != 0) {
        a1->f0x20_32 = v8 - 1;
        if (v8 != 1) {
            return;
        }
    }
    if (a1->f0x28_8 != 1) {
        return;
    }
    a1->f0x8_32 = a1->f0x24_32;
    return;
}

void sub_1445ab9f0(struct s_1445ab9f0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17;
    void *v2;
    int8_t v3, v8;
    uint64_t v13, v18;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = *(ptr_u *)(a1->f0x0_64 + 32);
    v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v1 >> 12) << 3)) + (v1 & 0xfff));
    if ((v3 & 1) != 0) {
        v4 = v1 + 1;
        v5 = 2;
        v6 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)) << 7) | (((uint32_t)v3 >> 1) & 0x7f);
    } else {
        v5 = 1;
        v6 = (int32_t)v3 >> 1;
    }
    v7 = v5 + v1;
    a1->f0x14_32 = v6;
    a1->f0x8_32 = v7;
    v8 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff));
    if ((v8 & 1) != 0) {
        v9 = v7 + 1;
        v10 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << 7) | (((uint32_t)v8 >> 1) & 0x7f);
        v11 = 2;
    } else {
        v10 = (int32_t)v8 >> 1;
        v11 = 1;
    }
    a1->f0x18_32 = v10;
    v12 = v11 + v7;
    a1->f0x8_32 = v12;
    v13 = sub_1445a5470(v2, v12, ((char *)((void *)a1)) + 32);
    v14 = (uint32_t)v13 + a1->f0x8_32;
    a1->f0x8_32 = v14;
    a1->f0x24_32 = v14;
    a1->f0x28_8 = 1;
    v15 = a1->f0x20_32;
    if (((uint8_t)v15 & 1) == 0) {
        v16 = v15;
    } else {
        v17 = v15 >> 1;
        a1->f0x24_32 = v17;
        v18 = sub_1445a5470(((void *)(*(uint64_u *)(a1->f0x0_64 + 32))), v17, ((char *)((void *)a1)) + 32);
        a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v18;
        a1->f0x28_8 = 0;
        v16 = a1->f0x20_32;
    }
    a1->f0x20_32 = v16 >> 1;
    return;
}

__regs_t sub_1445abb20(void *a1, uint32_t a2, struct s_1445abb20_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint8_t v1, v3, v9, v16, v17, v20, v21, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38,
        v39, v40, v41, v42, v43, v44, v45, v46;
    uint64_t v2, v4, v5, v7, v8, v11, v14;
    uint32_t v6, v10, v12, v13, v18, v19, v23, v36, v37;
    int8_t v15, v22, v26;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = *(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 12) << 3)) + (a2 & 0xfff));
    *(uint8_t *)&local_28[6] = v1;
    v2 = (uint32_t)v1 & 0xf;
    v3 = *(uint8_t *)(g_146639030 + v2);
    v4 = v3 + (uint32_t)(v3 == 0);
    v5 = 0;
    do {
        v6 = a2 + 1 + v5;
        v7 = v6 & 0xfff;
        v8 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)(v6 >> 12) << 3));
        v9 = *(uint8_t *)(v8 + v7);
        *(uint8_t *)(local_28 + v5 + 7) = v9;
        v5 = v5 + 1;
    } while (v4 != v5);
    v10 = (uint32_t)v1 >> 4;
    v11 = *(int32_u *)(g_146769568 + (v2 << 2)) + (uint64_t)g_146769568;
    switch (v2) {
    case 0:
        a3->f0x0_32 = 0;
        v12 = (int32_t)*(int8_t *)&local_28[7] << 4;
        v13 = v12 | v10;
        v14 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 1:
        a3->f0x0_32 = 0;
        v12 = ((int32_t)*(int8_t *)&local_28[8] << 12) | ((uint32_t)*(uint8_t *)&local_28[7] << 4);
        v13 = v12 | v10;
        v14 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 2:
        a3->f0x0_32 = 1;
        v12 = (int32_t)*(int8_t *)&local_28[7] << 4;
        v13 = v12 | v10;
        v14 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 3:
        a3->f0x0_32 = 1;
        v12 = ((int32_t)*(int8_t *)&local_28[8] << 12) | ((uint32_t)*(uint8_t *)&local_28[7] << 4);
        v13 = v12 | v10;
        v14 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 4:
        a3->f0x0_32 = 2;
        v15 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v15 << 6) >> 2) | v10;
        v13 = v15 >> 2;
        v14 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 5:
        a3->f0x0_32 = 2;
        v16 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v10 + ((uint64_t)(uint32_t)(int8_t)(v16 << 2) << 2);
        v13 = ((uint32_t)v16 >> 6) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[8] << 2);
        v14 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 6:
        a3->f0x0_32 = 2;
        v17 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v17 << 6) << 6) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v10;
        v18 = (int32_t)*(int8_t *)&local_28[9] << 6;
        v19 = (uint32_t)v17 >> 2;
        v13 = v18 | v19;
        v14 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 7:
        a3->f0x0_32 = 2;
        v20 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v20 << 2) << 10) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v10;
        v18 = (int32_t)*(int8_t *)&local_28[10] << 10;
        v19 = ((uint32_t)v20 >> 6) + ((uint64_t)*(uint8_t *)&local_28[9] << 2);
        v13 = v18 | v19;
        v14 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 8:
        a3->f0x0_32 = 3;
        v21 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v21 << 7) >> 3) | v10;
        a3->f0x8_32 = (int8_t)(v21 << 2) >> 3;
        v22 = *(uint8_t *)&local_28[8];
        v23 = ((int8_t)(v22 << 5) >> 3) | ((uint32_t)v21 >> 6);
        v13 = v22 >> 3;
        break;
    case 9:
        a3->f0x0_32 = 3;
        v24 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v24 << 5) >> 1) | v10;
        v25 = *(uint8_t *)&local_28[8];
        a3->f0x8_32 = ((int8_t)(v25 << 6) >> 1) | ((uint32_t)v24 >> 3);
        v26 = *(uint8_t *)&local_28[9];
        v23 = ((int8_t)(v26 << 7) >> 1) | ((uint32_t)v25 >> 2);
        v13 = v26 >> 1;
        break;
    case 10:
        a3->f0x0_32 = 3;
        v27 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v10 + ((uint64_t)(uint32_t)(int8_t)(v27 << 3) << 1);
        v28 = *(uint8_t *)&local_28[8];
        a3->f0x8_32 = ((uint32_t)v27 >> 5) + ((uint64_t)(uint32_t)(int8_t)(v28 << 2) << 1);
        v29 = *(uint8_t *)&local_28[9];
        a3->f0xc_32 = ((uint32_t)v28 >> 6) + ((uint64_t)(uint32_t)(int8_t)(v29 << 1) << 1);
        v13 = ((uint32_t)v29 >> 7) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[10] << 1);
        v14 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 11:
        a3->f0x0_32 = 3;
        v30 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v10 + ((uint64_t)(uint32_t)(int8_t)(v30 << 1) << 3);
        v31 = *(uint8_t *)&local_28[9];
        a3->f0x8_32 = ((uint32_t)v30 >> 7) + ((uint64_t)*(uint8_t *)&local_28[8] << 1) + ((uint64_t)(uint32_t)(int8_t)(v31 << 6) << 3);
        v32 = *(uint8_t *)&local_28[10];
        a3->f0xc_32 = ((uint32_t)v31 >> 2) + ((uint64_t)(uint32_t)(int8_t)(v32 << 3) << 3);
        v13 = ((uint32_t)v32 >> 5) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[11] << 3);
        v14 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 12:
        a3->f0x0_32 = 3;
        v33 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v33 << 7) << 5) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v10;
        v34 = *(uint8_t *)&local_28[9];
        a3->f0x8_32 = ((int32_t)(int8_t)(v34 << 2) << 5) | ((uint32_t)v33 >> 1);
        v35 = *(uint8_t *)&local_28[11];
        a3->f0xc_32 = ((int32_t)(int8_t)(v35 << 5) << 5) | (uint32_t)(((uint32_t)v34 >> 6) + ((uint64_t)*(uint8_t *)&local_28[10] << 2));
        v36 = (int32_t)*(int8_t *)&local_28[12] << 5;
        v37 = (uint32_t)v35 >> 3;
        v13 = v36 | v37;
        v14 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 13:
        a3->f0x0_32 = 3;
        v38 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v38 << 5) << 7) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v10;
        v39 = *(uint8_t *)&local_28[10];
        a3->f0x8_32 = ((int32_t)(int8_t)(v39 << 6) << 7) | (((uint32_t)*(uint8_t *)&local_28[9] << 5) | ((uint32_t)v38 >> 3));
        v40 = *(uint8_t *)&local_28[12];
        a3->f0xc_32 = ((int32_t)(int8_t)(v40 << 7) << 7) | (((uint32_t)*(uint8_t *)&local_28[11] << 6) | ((uint32_t)v39 >> 2));
        v36 = (int32_t)*(int8_t *)&local_28[13] << 7;
        v37 = (uint32_t)v40 >> 1;
        v13 = v36 | v37;
        v14 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 14:
        a3->f0x0_32 = 3;
        v41 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v41 << 3) << 9) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v10;
        v42 = *(uint8_t *)&local_28[10];
        a3->f0x8_32 = ((int32_t)(int8_t)(v42 << 2) << 9) | (uint32_t)(((uint32_t)v41 >> 5) + ((uint64_t)*(uint8_t *)&local_28[9] << 3));
        v43 = *(uint8_t *)&local_28[12];
        a3->f0xc_32 = ((int32_t)(int8_t)(v43 << 1) << 9) | (uint32_t)(((uint32_t)v42 >> 6) + ((uint64_t)*(uint8_t *)&local_28[11] << 2));
        v36 = (int32_t)*(int8_t *)&local_28[14] << 9;
        v37 = ((uint32_t)v43 >> 7) + ((uint64_t)*(uint8_t *)&local_28[13] << 1);
        v13 = v36 | v37;
        v14 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 15:
        a3->f0x0_32 = 3;
        v44 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v44 << 1) << 11) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v10;
        v45 = *(uint8_t *)&local_28[11];
        a3->f0x8_32 = ((int32_t)(int8_t)(v45 << 6) << 11) | (((uint32_t)*(uint8_t *)&local_28[10] << 9) | (uint32_t)(((uint32_t)v44 >> 7) + ((uint64_t)*(uint8_t *)&local_28[9] << 1)));
        v46 = *(uint8_t *)&local_28[13];
        a3->f0xc_32 = ((int32_t)(int8_t)(v46 << 3) << 11) | (((uint32_t)*(uint8_t *)&local_28[12] << 6) | ((uint32_t)v45 >> 2));
        v36 = (int32_t)*(int8_t *)&local_28[15] << 11;
        v37 = ((uint32_t)v46 >> 5) + ((uint64_t)*(uint8_t *)&local_28[14] << 3);
        v13 = v36 | v37;
        v14 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    default:
        __indirect_jump(__undef64(),   v3,   v11,   g_146769568,   (v8 & 0xffffffffffffff00) | v9,   v5,   v7,   a3,   v10,   v2,   v4);
    }
    a3->f0xc_32 = v23;
    v14 = 16;
    *(uint32_u *)(((char *)((void *)a3)) + v14) = v13;
    return __regs(  (uint32_t)v3 + 1,   xmm0);
}

void sub_1445ac090(struct s_1445ac090_0 *a1, uint64_t a2)
{
    void *v1;
    int8_t v2, v7, v12, v17;
    uint32_t v3, v4, v6, v8, v9, v11, v13, v14, v16, v18, v19;
    uint16_t v5, v10, v15, v20;

    a1->f0x8_32 = a2;
    v1 = *(ptr_u *)(a1->f0x0_64 + 32);
    v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)a2 >> 12) << 3)) + ((uint32_t)a2 & 0xfff));
    if ((v2 & 1) != 0) {
        v3 = a2 + 1;
        v4 = 2;
        v5 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) << 7) | (((uint32_t)v2 >> 1) & 0x7f);
    } else {
        v4 = 1;
        v5 = (int32_t)v2 >> 1;
    }
    v6 = v4 + (uint32_t)a2;
    a1->f0x8_32 = v6;
    a1->f0xc_16 = v5;
    v7 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff));
    if ((v7 & 1) != 0) {
        v8 = v6 + 1;
        v9 = 2;
        v10 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 7) | (((uint32_t)v7 >> 1) & 0x7f);
    } else {
        v9 = 1;
        v10 = (int32_t)v7 >> 1;
    }
    v11 = v9 + v6;
    a1->f0x8_32 = v11;
    a1->f0xe_16 = v10;
    v12 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v11 >> 12) << 3)) + (v11 & 0xfff));
    if ((v12 & 1) != 0) {
        v13 = v11 + 1;
        v14 = 2;
        v15 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff)) << 7) | (((uint32_t)v12 >> 1) & 0x7f);
    } else {
        v14 = 1;
        v15 = (int32_t)v12 >> 1;
    }
    v16 = v14 + v11;
    a1->f0x8_32 = v16;
    a1->f0x10_16 = v15;
    v17 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff));
    if ((v17 & 1) != 0) {
        v18 = v16 + 1;
        v19 = 2;
        v20 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v18 >> 12) << 3)) + (v18 & 0xfff)) << 7) | (((uint32_t)v17 >> 1) & 0x7f);
    } else {
        v19 = 1;
        v20 = (int32_t)v17 >> 1;
    }
    a1->f0x8_32 = v19 + v16;
    a1->f0x12_16 = v20;
    return;
}

void class_146638570::ctor()
{
    struct class_146638570 *self = this;
    uint64_t v1, v3, v7;
    void *v2, *v4, *v5, *v6, *v8;

    self->vt = ((struct class_146638570_vtbl *)((void *)&g_146635bb0));
    self->f0x60_64 = (uint64_t)&g_1466386c0;
    v1 = self->f0x88_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x60_64))->dtor();
    v3 = self->f0x48_64;
    if (v3 != 0) {
        v4 = (void *)self->f0x58_64;
        self->f0x48_64 = v3 - 1;
        v5 = ((char *)(v4)) + (v3 << 3) - 8;
        do {
            v6 = *(ptr_u *)&g_14abcc310;
            VCALL(v6, 12)(v6, *(uint64_u *)v5);
            v7 = self->f0x48_64;
            self->f0x48_64 = v7 - 1;
            v5 = ((char *)(v5)) - 8;
        } while (v7 != 0);
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, self->f0x58_64);
    }
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    self->vt = ((struct class_146638570_vtbl *)((void *)&g_146638570));
    sub_145a11bd0(((struct s_145a11bd0_0 *)(((char *)((void *)self)) + 40)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}

void sub_1445ac300(struct s_1445ac300_0 *a1)
{
    struct s_1445ac300_32 *v1;
    void *v2, *v6, *v7, *v10;
    uint32_t v3, v11, v13;
    uint64_t v4, v5, v8, v9, v12;
    uint32_t local_1c;

    v1 = (struct s_1445ac300_32 *)a1->f0x10_64;
    if (v1->f0x8_32 < 15) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        if (*(uint8_t *)(((char *)(v2)) + v3) != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    if (a1->f0x38_64 < v4) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14abcc310;
            VCALL(v6, 12)(v6, v5);
        }
        a1->f0x38_64 = v4;
        v7 = *(ptr_u *)&g_14abcc310;
        local_1c = 2;
        a1->f0x28_64 = VCALL(v7, 10)(v7, v4, &local_1c);
    }
    a1->f0x30_64 = v4;
    if (v3 == -1) {
        v8 = 0;
    } else {
        v9 = 0;
        do {
            *(uint8_t *)(a1->f0x28_64 + v9) = *(uint8_t *)(*(uint64_u *)a1->f0x10_64 + (uint32_t)v9);
            v9 = (uint32_t)v9 + 1;
            v8 = a1->f0x30_64;
        } while (v8 > v9);
    }
    v10 = *(ptr_u *)a1->f0x10_64;
    a1->f0x40_32 = ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 1)) << 8) | *(uint8_t *)(((char *)(v10)) + (uint32_t)v8);
    a1->f0x44_32 = ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 3)) << 8) | *(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 2));
    a1->f0x48_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 4)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 5)) << 24)) >> 16);
    a1->f0x4c_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 6)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 7)) << 24)) >> 16);
    a1->f0x50_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 8)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 9)) << 24)) >> 16);
    v11 = ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 13)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 12)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 11)) << 8) | *(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 10))));
    a1->f0x18_32 = v11;
    v12 = v8 + (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 17)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 16)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 15)) << 8) | *(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 14)))));
    a1->f0x1c_32 = v12 + 18;
    v13 = (uint32_t)v12 + ((uint64_t)v11 << 3) + 18;
    a1->f0x24_32 = (uint32_t)sub_1445ac4f0(((void *)(*(uint64_u *)a1->f0x10_64)), v13, ((char *)((void *)a1)) + 32) + v13;
    return;
}

int32_t sub_1445ac4f0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint8_t *)(((char *)(a1)) + (uint32_t)a2);
    v2 = v1 >> 2;
    switch ((uint64_t)(v1 & 3)) {
    case 0:
        v3 = v2;
        v4 = 1;
        break;
    case 1:
        v3 = v2 | ((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 1)) << 6);
        v4 = 2;
        break;
    case 2:
        v3 = v2 | (((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 2)) << 14) | ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 1)) << 6));
        v4 = 3;
        break;
    case 3:
        v3 = v2 | (((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 3)) << 22) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 2)) << 14) | ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 1)) << 6)));
        v4 = 4;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a3 = v3;
    return v4;
}

struct class_146635c70 *class_146635c70::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_146638570 *)((struct class_146638570 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

int32_t class_146635c70::vf2(uint16_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3;
    uint32_t v6, v8, v9;

    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = this->f0x6c_32;
    v3 = *(ptr_u *)this->f0x60_64;
    v4 = (uint32_t)(v1 - 1);
    v5 = 0;
    for (;;) {
        v6 = (uint32_t)(v4 + v5) >> 1;
        v7 = v2 + ((uint64_t)v6 << 3);
        v8 = ((uint32_t)*(uint8_t *)(((char *)(v3)) + (uint32_t)(v7 + 1)) << 8) | *(uint8_t *)(((char *)(v3)) + (uint32_t)v7);
        v9 = a2;
        if (v8 == v9) break;
        if (v8 > v9) {
            v4 = v6 - 1;
        } else {
            v5 = v6 + 1;
        }
        if ((int32_t)v5 > (int32_t)v4) {
            return 0xffffffff;
        }
    }
    return v6;
}

uint128_t class_146635c70::vf3(uint64_t a2)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2;

    if ((uint16_t)a2 != 0xffff) {
        v1 = *(ptr_u *)this->f0x60_64;
        v2 = this->f0x6c_32 + (a2 << 3);
        return insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(uint32_t)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v1)) + (uint32_t)(v2 + 2)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v1)) + (uint32_t)(v2 + 3)) << 24)) >> 16) * 1024.0f / (float)(int64_t)(uint64_t)this->f0x94_32), 0, 32);
    }
    return this->vt->vf21(this);
}

float class_146635c70::vf4(uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2, v7, v9, v10;
    uint64_t v3, v5, v6, v8;
    void *v4;
    bool v11;

    v1 = this->f0x70_32;
    v2 = this->f0x94_32;
    if (v1 < 1) {
        return 0.0f / (float)(int64_t)(uint64_t)v2;
    }
    v3 = this->f0x74_32;
    v4 = *(ptr_u *)this->f0x60_64;
    v5 = (uint32_t)(v1 - 1);
    v6 = 0;
    do {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = v3 + ((uint64_t)(v7 * 3) << 1);
        v9 = ((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v8 + 1)) << 8) | *(uint8_t *)(((char *)(v4)) + (uint32_t)v8);
        v10 = ((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v8 + 3)) << 8) | *(uint8_t *)(((char *)(v4)) + (uint32_t)(v8 + 2));
        v11 = v9 != a2;
        if (!v11 && v10 == a3) {
            return (float)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v4)) + ((uint32_t)v8 + 4)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v4)) + ((uint32_t)v8 + 5)) << 24)) >> 16) * 1024.0f / (float)(int64_t)(uint64_t)v2;
        }
        if ((uint8_t)(v11 ? (uint32_t)(v9 > a2) : (uint32_t)(v10 > a3)) != 0) {
            v5 = v7 - 1;
        } else {
            v6 = v7 + 1;
        }
    } while ((int32_t)v6 <= (int32_t)v5);
    return 0.0f / (float)(int64_t)(uint64_t)v2;
}

uint128_t class_146635c70::vf5(uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v4, v7, v9, v11, v13, v15, v17, v19;
    void *v2, *v5;
    uint64_t v3;
    int8_t v6, v10, v14, v18;
    int32_t v8, v12, v16, v20;
    uint8_t local_58[20];

    if ((uint16_t)a2 == 0xffff) {
        return this->vt->vf21(this);
    }
    v1 = this->f0x94_32;
    sub_140092750(local_58, this->f0x60_64);
    v2 = *(ptr_u *)this->f0x60_64;
    v3 = this->f0x6c_32 + ((uint64_t)a2 << 3);
    v4 = ((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 7)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 6)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 5)) << 8) | *(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 4))));
    *(uint32_u *)&local_58[8] = v4;
    v5 = *(ptr_u *)*(uint64_u *)local_58;
    v6 = *(uint8_t *)(((char *)(v5)) + v4);
    if ((v6 & 1) != 0) {
        v7 = 2;
        v8 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v4 + 1)) << 7) | (((uint32_t)v6 >> 1) & 0x7f);
    } else {
        v7 = 1;
        v8 = (int32_t)v6 >> 1;
    }
    v9 = v7 + v4;
    *(uint32_u *)&local_58[8] = v9;
    *(uint16_u *)&local_58[12] = v8;
    v10 = *(uint8_t *)(((char *)(v5)) + v9);
    if ((v10 & 1) != 0) {
        v11 = 2;
        v12 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v9 + 1)) << 7) | (((uint32_t)v10 >> 1) & 0x7f);
    } else {
        v11 = 1;
        v12 = (int32_t)v10 >> 1;
    }
    v13 = v11 + v9;
    *(uint32_u *)&local_58[8] = v13;
    *(uint16_u *)&local_58[14] = v12;
    v14 = *(uint8_t *)(((char *)(v5)) + v13);
    if ((v14 & 1) != 0) {
        v15 = 2;
        v16 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v13 + 1)) << 7) | (((uint32_t)v14 >> 1) & 0x7f);
    } else {
        v15 = 1;
        v16 = (int32_t)v14 >> 1;
    }
    v17 = v15 + v13;
    *(uint32_u *)&local_58[8] = v17;
    *(uint16_u *)&local_58[16] = v16;
    v18 = *(uint8_t *)(((char *)(v5)) + v17);
    if ((v18 & 1) != 0) {
        v19 = 2;
        v20 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v17 + 1)) << 7) | (((uint32_t)v18 >> 1) & 0x7f);
    } else {
        v19 = 1;
        v20 = (int32_t)v18 >> 1;
    }
    *(uint32_u *)&local_58[8] = v19 + v17;
    *(uint16_u *)&local_58[18] = v20;
    if (v8 >= v16 || v12 >= v20) {
        v16 = ((uint32_t)*(uint8_t *)(((char *)(v2)) + ((uint32_t)v3 + 3)) << 8) | *(uint8_t *)(((char *)(v2)) + ((uint32_t)v3 + 2));
        v8 = 0;
    }
    return insert128(xmm0, as_u32((float)((int16_t)v16 - v8) * 1024.0f / (float)(int64_t)(uint64_t)v1), 0, 32);
}

uint128_t class_146635c70::vf6(uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v4, v7, v9, v11, v13, v15, v17;
    void *v2, *v5;
    uint64_t v3;
    int8_t v6, v10, v14, v18;
    int32_t v8, v12, v16, v19;
    uint128_t v20;
    uint8_t local_50[18];

    if ((uint16_t)a2 == 0xffff) {
        return this->vt->vf22(this);
    }
    v1 = this->f0x94_32;
    sub_140092750(local_50, this->f0x60_64);
    v2 = *(ptr_u *)this->f0x60_64;
    v3 = this->f0x6c_32 + ((uint64_t)a2 << 3);
    v4 = ((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 7)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 6)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 5)) << 8) | *(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 4))));
    *(uint32_u *)&local_50[8] = v4;
    v5 = *(ptr_u *)*(uint64_u *)local_50;
    v6 = *(uint8_t *)(((char *)(v5)) + v4);
    if ((v6 & 1) != 0) {
        v7 = 2;
        v8 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v4 + 1)) << 7) | (((uint32_t)v6 >> 1) & 0x7f);
    } else {
        v7 = 1;
        v8 = (int32_t)v6 >> 1;
    }
    v9 = v7 + v4;
    *(uint32_u *)&local_50[8] = v9;
    *(uint16_u *)&local_50[12] = v8;
    v10 = *(uint8_t *)(((char *)(v5)) + v9);
    if ((v10 & 1) != 0) {
        v11 = 2;
        v12 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v9 + 1)) << 7) | (((uint32_t)v10 >> 1) & 0x7f);
    } else {
        v11 = 1;
        v12 = (int32_t)v10 >> 1;
    }
    v13 = v11 + v9;
    *(uint32_u *)&local_50[8] = v13;
    *(uint16_u *)&local_50[14] = v12;
    v14 = *(uint8_t *)(((char *)(v5)) + v13);
    if ((v14 & 1) != 0) {
        v15 = 2;
        v16 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v13 + 1)) << 7) | (((uint32_t)v14 >> 1) & 0x7f);
    } else {
        v15 = 1;
        v16 = (int32_t)v14 >> 1;
    }
    v17 = v15 + v13;
    *(uint32_u *)&local_50[8] = v17;
    *(uint16_u *)&local_50[16] = v16;
    v18 = *(uint8_t *)(((char *)(v5)) + v17);
    if ((v18 & 1) != 0) {
        v19 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v17 + 1)) << 7) | (((uint32_t)v18 >> 1) & 0x7f);
    } else {
        v19 = (int32_t)v18 >> 1;
    }
    if (v19 > v12) {
        v20 = insert128(xmm0, as_u32((float)(v19 - v12) * 1024.0f), 0, 32);
    } else {
        v20 = 0;
    }
    if (v8 >= v16) {
        v20 = 0;
    }
    return insert128(v20, as_u32(as_f32((uint32_t)v20) / (float)(int64_t)(uint64_t)v1), 0, 32);
}

void *class_146635c70::vf7(uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v24;
    void *v4, *v7;
    uint64_t v5, v23;
    uint32_t v6, v9, v10, v11, v13, v15, v17, v19, v21;
    int8_t v8, v12, v16, v20;
    int32_t v14, v18, v22;
    uint8_t local_68[20];

    if ((uint16_t)a2 == 0xffff || this->f0x68_32 <= a2) {
        *(uint64_u *)a3 = 0;
        v1 = this->vt->vf22(this);
        v2 = this->vt->vf21(this);
        v3 = 0;
    } else {
        sub_140092750(local_68, this->f0x60_64);
        v4 = *(ptr_u *)this->f0x60_64;
        v5 = this->f0x6c_32 + ((uint64_t)a2 << 3);
        v6 = ((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v5 + 7)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v5 + 6)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v5 + 5)) << 8) | *(uint8_t *)(((char *)(v4)) + (uint32_t)(v5 + 4))));
        *(uint32_u *)&local_68[8] = v6;
        v7 = *(ptr_u *)*(uint64_u *)local_68;
        v8 = *(uint8_t *)(((char *)(v7)) + v6);
        if ((v8 & 1) != 0) {
            v9 = 2;
            v10 = ((int32_t)*(int8_t *)(((char *)(v7)) + (v6 + 1)) << 7) | (((uint32_t)v8 >> 1) & 0x7f);
        } else {
            v9 = 1;
            v10 = (int32_t)v8 >> 1;
        }
        v11 = v9 + v6;
        *(uint32_u *)&local_68[8] = v11;
        *(uint16_u *)&local_68[12] = v10;
        v12 = *(uint8_t *)(((char *)(v7)) + v11);
        if ((v12 & 1) != 0) {
            v13 = 2;
            v14 = ((int32_t)*(int8_t *)(((char *)(v7)) + (v11 + 1)) << 7) | (((uint32_t)v12 >> 1) & 0x7f);
        } else {
            v13 = 1;
            v14 = (int32_t)v12 >> 1;
        }
        v15 = v13 + v11;
        *(uint32_u *)&local_68[8] = v15;
        *(uint16_u *)&local_68[14] = v14;
        v16 = *(uint8_t *)(((char *)(v7)) + v15);
        if ((v16 & 1) != 0) {
            v17 = 2;
            v18 = ((int32_t)*(int8_t *)(((char *)(v7)) + (v15 + 1)) << 7) | (((uint32_t)v16 >> 1) & 0x7f);
        } else {
            v17 = 1;
            v18 = (int32_t)v16 >> 1;
        }
        v19 = v17 + v15;
        *(uint32_u *)&local_68[8] = v19;
        *(uint16_u *)&local_68[16] = v18;
        v20 = *(uint8_t *)(((char *)(v7)) + v19);
        if ((v20 & 1) != 0) {
            v21 = 2;
            v22 = ((int32_t)*(int8_t *)(((char *)(v7)) + (v19 + 1)) << 7) | (((uint32_t)v20 >> 1) & 0x7f);
        } else {
            v21 = 1;
            v22 = (int32_t)v20 >> 1;
        }
        *(uint32_u *)&local_68[8] = v21 + v19;
        *(uint16_u *)&local_68[18] = v22;
        if ((int32_t)v10 >= v18 || v14 >= v22) {
            v23 = 0;
            v22 = 0;
            v18 = ((uint32_t)*(uint8_t *)(((char *)(v4)) + ((uint32_t)v5 + 3)) << 8) | *(uint8_t *)(((char *)(v4)) + ((uint32_t)v5 + 2));
        } else {
            v23 = insert128((uint128_t)v10, (uint16_t)v14, 16, 16);
        }
        v2 = insert128(a4, as_u32((float)(int32_t)(int16_t)v18), 0, 32);
        v3 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(v23)), u128(0x4480000044800000, 0x4480000044800000));
        v1 = insert128(a4, as_u32((float)(int32_t)(int16_t)v22), 0, 32);
    }
    v24 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)this->f0x94_32);
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v3, insert128(v2, as_u32(as_f32((uint32_t)v2) * 1024.0f), 0, 32), 0, 1, 4, 3), insert128(v1, as_u32(as_f32((uint32_t)v1) * 1024.0f), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    return a3;
}

void class_146635c70::vf15(uint32_t a2, uint64_t a3, struct s_1445ab320_2 *a4)
{
    this->sub_1445ad0e0(a2, a4); return;
}

int32_t class_146635c70::vf17(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (this->f0x68_32 <= (uint32_t)a2) {
        v1 = 0xffffffff;
    } else {
        v2 = *(ptr_u *)this->f0x60_64;
        v3 = this->f0x6c_32 + (a2 << 3);
        v1 = ((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 1)) << 8) | *(uint8_t *)(((char *)(v2)) + (uint32_t)v3);
    }
    return v1;
}

int8_t class_146635c70::vf19()
{
    return this->f0x68_32 != 0;
}

struct s_140095400_0 *class_146635c70::vf20(struct s_140095400_0 *a2)
{
    sub_1445acde0(a2, this);
    return a2;
}

void sub_1445acde0(struct s_141725940_0 *a1, struct class_146635c70 *a2)
{
    uint8_t v1, v12;
    uint64_t v2, v3, v4, v5, v8, v11, v15, v16, v17, v18, v23, v24, v25, v26, v29, v31;
    void *v6, *v9, *v10, *v19, *v20, *v21, *v27, *v28, *v30, *v33, *v34;
    uint32_t v7, v13, v14, v22;
    uint16_t v32;
    uint8_t local_70[8];
    uint8_t local_68[24];
    uint8_t local_4c[12];

    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    if ((uint32_t)a2->vt->vf18(a2)   != 0) {
        *(ptr_u *)&local_4c[4] = a1;
        *(uint64_u *)local_70 = 0;
        v1 = 0;
        v2 = 1;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = 0;
        for (;;) {
            v8 = a2->f0x6c_32;
            v9 = (void *)a2->f0x60_64;
            if ((v1 & 1) != 0) {
                v10 = *(ptr_u *)v9;
                v11 = v2 + v8;
                v12 = *(uint8_t *)(((char *)(v10)) + (uint32_t)(v11 - 1));
                v13 = (uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)v11) << 8;
                v14 = v13 + (uint64_t)v12 - 1;
                if (v14 == (uint16_t)v3) {
                    *(uint64_u *)&local_68[8] = v4;
                    *(uint64_u *)&local_68[16] = v5;
                    *(ptr_u *)local_68 = v6;
                    v15 = v14;
                    v3 = v12 | v13;
                    goto continue_b19;
                }
                v16 = v4 + 1;
                if (v4 != -1) {
                    if (v5 < v16) {
                        v17 = (v16 >> 2) + v16;
                        if (v5 != v17) {
                            if (v17 == 0) break;
                            v5 = (v17 + 3) & 0xfffffffffffffffc;
                            v18 = v5 << 2;
                            if (v6 == NULL) {
                                v19 = *(ptr_u *)&g_14abcc310;
                                *(uint32_u *)local_4c = 2;
                                v6 = (void *)VCALL(v19, 10)(v19, v18, local_4c);
                            } else {
                                v20 = *(ptr_u *)&g_14abcc310;
                                v6 = (void *)VCALL(v20, 11)(v20, v6, v18);
                            }
                        }
                    }
                } else if (v5 >> 1 > v16) {
                    if (v5 != 0) break;
                    v5 = 0;
                }
                *(uint32_u *)(((char *)(v6)) + (v16 << 2) - 4) = ((uint32_t)(uint16_t)v3 << 16) | *(uint16_u *)local_70;
                if (v7 >= (uint32_t)a2->vt->vf18(a2)) {
                    a1 = ((struct s_140095400_0 *)(*(ptr_u *)&local_4c[4]));
                    goto L_b27;
                }
                v4 = v16;
                v8 = a2->f0x6c_32;
                v9 = (void *)a2->f0x60_64;
            }
            *(uint64_u *)&local_68[8] = v4;
            *(uint64_u *)&local_68[16] = v5;
            *(ptr_u *)local_68 = v6;
            v21 = *(ptr_u *)v9;
            v15 = (uint32_t)v8 + (uint32_t)v2;
            v3 = ((uint32_t)*(uint8_t *)(((char *)(v21)) + v15) << 8) | *(uint8_t *)(((char *)(v21)) + (uint32_t)(v8 + v2 - 1));
            *(uint64_u *)local_70 = v3;
            v1 = 1;
        continue_b19:
            v22 = v7 + 1;
            if (v22 >= (uint32_t)a2->vt->vf18(a2, v15)) {
                *(uint64_u *)&local_68[8] = v4;
                *(uint64_u *)&local_68[16] = v5;
                *(ptr_u *)local_68 = v6;
                if ((v1 & 1) != 0) {
                    v23 = v4 + 1;
                    if (v4 != -1) {
                        if (v5 >= v23) goto L_b38;
                        v24 = (v23 >> 2) + v23;
                        if (v5 == v24) goto L_b38;
                        if (v24 != 0) {
                            v25 = (v24 + 3) & 0xfffffffffffffffc;
                            v26 = v25 << 2;
                            if (v6 == NULL) {
                                v27 = *(ptr_u *)&g_14abcc310;
                                *(uint32_u *)local_4c = 2;
                                v6 = (void *)VCALL(v27, 10)(v27, v26, local_4c);
                            } else {
                                v28 = *(ptr_u *)&g_14abcc310;
                                v6 = (void *)VCALL(v28, 11)(v28, v6, v26);
                            }
                            *(ptr_u *)local_68 = v6;
                            *(uint64_u *)&local_68[16] = v25;
                            goto L_b38;
                        }
                    } else if (v5 >> 1 <= v23) goto L_b38;
                    if (v6 == NULL) {
                        v29 = 0;
                        v6 = NULL;
                        *(uint64_u *)&local_68[16] = v29;
                    } else {
                        v30 = *(ptr_u *)&g_14abcc310;
                        VCALL(v30, 12)(v30, v6);
                        v6 = NULL;
                        v31 = 0;
                        *(ptr_u *)local_68 = v6;
                        *(uint64_u *)&local_68[16] = v31;
                    }
                L_b38:
                    v32 = *(uint64_u *)local_70;
                    *(uint64_u *)&local_68[8] = v23;
                    *(uint32_u *)(((char *)(v6)) + (v23 << 2) - 4) = v32 | ((uint32_t)v3 << 16);
                    v6 = *(ptr_u *)local_68;
                }
                a1 = ((struct s_140095400_0 *)(*(ptr_u *)&local_4c[4]));
                goto L_b40;
            }
            v2 = (uint32_t)v2 + 8;
            v7 = v22;
        }
        v33 = *(ptr_u *)&g_14abcc310;
        VCALL(v33, 12)(v33, v6, v10);
        __trap("bp");
    }
    v16 = 0;
    v5 = 0;
    v6 = NULL;
L_b27:
    *(uint64_u *)&local_68[8] = v16;
    *(uint64_u *)&local_68[16] = v5;
    *(ptr_u *)local_68 = v6;
L_b40:
    sub_1445a20b0(((struct s_140007210_32 *)(local_68)));
    sub_1445a20c0(a1, ((struct s_140045f20_0 *)(local_68)));
    if (v6 != NULL) {
        v34 = *(ptr_u *)&g_14abcc310;
        VCALL(v34, 12)(v34, v6);
    }
    return;
}

int32_t class_146635c70::sub_1445ad0e0(uint32_t a2, struct s_1445ab320_2 *a3)
{
    uint32_t v1, v2, v8, v25, v26, v27, v28, v30, v31, v32, v34;
    uint64_t v3, v4, v29, v33, v36, v37, v38, v39, v40, v41, v43, v44;
    void *v5, *v42, *v45, *v46;
    float v6, v7, v9, v10, v12, v13, v19;
    uint128_t v11, v16, v17, v18, v20, v21, v22, v23, v24;
    int32_t v14, v15;
    struct s_1445ad0e0_32 *v35;
    uint32_t local_15c;
    uint8_t local_158[12];
    uint8_t local_148[20];
    uint8_t local_128[36];
    uint8_t local_f8[48];

    if (this->f0x68_32 <= a2) {
        v1 = 0;
    } else {
        sub_140092750(local_128, ((uint64_t)(((char *)((void *)this)) + 56)));
        sub_1445ad5f0(((void *)(*(uint64_u *)this->f0x60_64)), this->f0x6c_32, a2, ((struct s_1445ad5f0_3 *)(local_128)));
        v2 = this->f0x94_32;
        *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v3 = a3->f0x68_64;
        local_15c = v2;
        if (v3 != 0) {
            if (a3->f0x70_64 >= 2) {
                v4 = a3->f0x60_64;
                if (v4 != 0) {
                    v5 = *(ptr_u *)&g_14abcc310;
                    VCALL(v5, 12)(v5, v4);
                    a3->f0x60_64 = 0;
                }
                a3->f0x70_64 = 0;
            }
        }
        a3->f0x68_64 = 0;
        if (*(uint32_u *)&local_128[28] != 0) {
            v6 = 1.0f / (float)(int64_t)(uint64_t)local_15c;
            v7 = v6 * 1024.0f;
            do {
                v8 = a3->f0x2c_32;
                v9 = (float)((int32_t)(*(uint32_u *)&local_128[24] << 10) / (int32_t)local_15c);
                v10 = (float)*(int32_u *)&local_128[20] * v7;
                sub_140092750(local_148, a3->f0x10_64);
                *(uint32_u *)&local_148[8] = v8;
                sub_140727850(((struct s_140727850_0 *)(local_148)), ((struct s_140612660_35 *)(local_f8)), 1, 1, 0, 0, v10, v9);
                if (*(uint32_u *)&local_128[32] == 0) goto continue_b17;
                v11 = *(uint64_u *)&local_f8[12];
                do {
                    sub_1445ad770(((struct s_1445ad770_0 *)(local_128)), ((struct s_14010ff10_33 *)(local_148)));
                    if (*(uint32_u *)local_148 != 2) {
                        v12 = a3->f0x2c_f32;
                        v13 = v12 * 1024.0f * v6;
                        v14 = f32_to_i32_trunc(v13 * (float)*(int32_u *)&local_148[8]);
                        v15 = f32_to_i32_trunc(v13 * (float)*(int32_u *)&local_148[4]);
                        v16 = v_sitof32x4((uint128_t)*(uint64_u *)&local_148[12]);
                        sub_140092750(local_158, a3->f0x10_64);
                        *(float_u *)&local_158[8] = v12;
                        v17 = v_ftosi_rtz32x4(v_fmul32x4(v16, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
                        v18 = v_sub32x4(v17, v11);
                        sub_140727e30(local_158, v15 - (uint32_t)v11, v14 - (uint32_t)(v11 >> 32), (uint32_t)v18, (uint32_t)(v18 >> 32));
                        v11 = v17;
                    } else {
                        v19 = a3->f0x2c_f32;
                        v20 = v_sitof32x4((uint128_t)*(uint64_u *)&local_148[4]);
                        sub_140092750(local_158, a3->f0x10_64);
                        v21 = (uint128_t)as_u32(v19 * v7);
                        *(float_u *)&local_158[8] = v19;
                        v22 = v_ftosi_rtz32x4(v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
                        v23 = v_eq32x4(v22, v11);
                        v24 = v_sub32x4(v22, v11);
                        if (((uint8_t)(v23 >> 32) & 1) != 0) {
                            sub_140727270(local_158, (uint32_t)v24);
                            v11 = v22;
                        } else if (((uint8_t)v23 & 1) != 0) {
                            sub_1407274f0(local_158, (uint32_t)(v24 >> 32));
                            v11 = v22;
                        } else {
                            sub_140726870(local_158, (uint32_t)v24, (uint32_t)(v24 >> 32));
                            v11 = v22;
                        }
                    }
                } while (*(uint32_u *)&local_128[32] != 0);
                *(uint64_u *)&local_f8[12] = v11;
                v25 = a3->f0x2c_32;
                sub_140092750(local_158, a3->f0x10_64);
                v26 = *(uint32_u *)&local_f8[4];
                v27 = *(uint32_u *)&local_f8[8];
                *(uint32_u *)&local_158[8] = v25;
                v28 = v26 - (uint32_t)v11;
                if (v26 != (uint32_t)v11) {
                    v29 = v27 - (uint32_t)(v11 >> 32);
                    if (v27 != (uint32_t)(v11 >> 32)) {
                        sub_140726870(local_158, v28, v29);
                        v30 = v28;
                    } else {
                        sub_140727270(local_158, v28);
                        v30 = v28;
                    }
                } else {
                    v31 = v27 - (uint32_t)(v11 >> 32);
                    if (v27 == (uint32_t)(v11 >> 32)) goto L_b16;
                    sub_1407274f0(local_158, v31);
                    v30 = 0;
                    v29 = v31;
                }
                *(uint32_u *)&local_f8[12] = (uint32_t)v11 + v30;
                *(uint32_u *)&local_f8[16] = (uint32_t)(v11 >> 32) + (uint32_t)v29;
            L_b16:
                v32 = a3->f0x2c_32;
                sub_140092750(local_158, a3->f0x10_64);
                *(uint32_u *)&local_158[8] = v32;
                sub_140727770(((struct s_140725730_33 *)(*(uint64_u *)local_158)));
            continue_b17:
                *(uint32_u *)&local_128[28] = *(uint32_u *)&local_128[28] - 1;
                sub_1445ad830(((struct s_1445ad5f0_3 *)(local_128)));
            } while (*(uint32_u *)&local_128[28] != 0);
        }
        v33 = VCALL(a3, 1)(a3);
        if ((uint8_t)v33 != 0) {
            return ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
        }
        v34 = a3->f0x2c_32;
        sub_140092750(local_148, a3->f0x10_64);
        *(uint32_u *)&local_148[8] = v34;
        v35 = ((struct s_140725730_33 *)(*(ptr_u *)local_148));
        v36 = v35->f0x8_64;
        v37 = v35->f0x10_64;
        v38 = v36 + 1;
        if (v36 == -1) {
            if (v37 >> 1 > v38) {
                sub_145e571c0(v35, v35, v38);
            }
        } else if (v37 < v38) {
            v39 = (v38 >> 2) + v38;
            if (v37 != v39) {
                if (v39 == 0) {
                    v40 = v35->f0x0_64;
                    if (v40 == 0) {
                        v41 = 0;
                        goto L_b36;
                    }
                    v42 = *(ptr_u *)&g_14abcc310;
                    VCALL(v42, 12)(v42, v40);
                    v43 = 0;
                    v41 = 0;
                } else {
                    v44 = v35->f0x0_64;
                    v41 = (v39 + 3) & 0xfffffffffffffffc;
                    if (v44 == 0) {
                        v45 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_158 = 2;
                        v43 = VCALL(v45, 14)(v45, v35, v41, local_158);
                    } else {
                        v46 = *(ptr_u *)&g_14abcc310;
                        v43 = VCALL(v46, 11)(v46, v44, v41);
                    }
                }
                v35->f0x0_64 = v43;
            L_b36:
                v35->f0x10_64 = v41;
            }
        }
        v35->f0x8_64 = v38;
        *(uint8_t *)(v35->f0x0_64 + v38 - 1) = 0;
        v1 = ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
    }
    return v1;
}

void sub_1445ad5f0(void *a1, uint64_t a2, uint64_t a3, struct s_1445ad5f0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v5, v7, v9, v11, v13, v15, v17, v19, v21, v22, v23;
    void *v3;
    int8_t v4, v8, v12, v16;
    uint16_t v6, v10, v14, v18;
    uint8_t v20;

    v1 = a2 + (a3 << 3);
    v2 = ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(v1 + 7)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(v1 + 6)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(v1 + 5)) << 8) | *(uint8_t *)(((char *)(a1)) + (uint32_t)(v1 + 4))));
    a4->f0x8_32 = v2;
    v3 = *(ptr_u *)a4->f0x0_64;
    v4 = *(uint8_t *)(((char *)(v3)) + v2);
    if ((v4 & 1) != 0) {
        v5 = 2;
        v6 = ((int32_t)*(int8_t *)(((char *)(v3)) + (v2 + 1)) << 7) | (((uint32_t)v4 >> 1) & 0x7f);
    } else {
        v5 = 1;
        v6 = (int32_t)v4 >> 1;
    }
    v7 = v5 + v2;
    a4->f0x8_32 = v7;
    a4->f0xc_16 = v6;
    v8 = *(uint8_t *)(((char *)(v3)) + v7);
    if ((v8 & 1) != 0) {
        v9 = 2;
        v10 = ((int32_t)*(int8_t *)(((char *)(v3)) + (v7 + 1)) << 7) | (((uint32_t)v8 >> 1) & 0x7f);
    } else {
        v9 = 1;
        v10 = (int32_t)v8 >> 1;
    }
    v11 = v9 + v7;
    a4->f0x8_32 = v11;
    a4->f0xe_16 = v10;
    v12 = *(uint8_t *)(((char *)(v3)) + v11);
    if ((v12 & 1) != 0) {
        v13 = 2;
        v14 = ((int32_t)*(int8_t *)(((char *)(v3)) + (v11 + 1)) << 7) | (((uint32_t)v12 >> 1) & 0x7f);
    } else {
        v13 = 1;
        v14 = (int32_t)v12 >> 1;
    }
    v15 = v13 + v11;
    a4->f0x8_32 = v15;
    a4->f0x10_16 = v14;
    v16 = *(uint8_t *)(((char *)(v3)) + v15);
    if ((v16 & 1) != 0) {
        v17 = 2;
        v18 = ((int32_t)*(int8_t *)(((char *)(v3)) + (v15 + 1)) << 7) | (((uint32_t)v16 >> 1) & 0x7f);
    } else {
        v17 = 1;
        v18 = (int32_t)v16 >> 1;
    }
    v19 = v17 + v15;
    a4->f0x8_32 = v19;
    a4->f0x12_16 = v18;
    v20 = *(uint8_t *)(((char *)(v3)) + v19);
    v21 = (uint32_t)v20 >> 1;
    if ((v20 & 1) == 0) {
        v22 = v21;
        v23 = 1;
    } else {
        v22 = v21 | ((uint32_t)*(uint8_t *)(((char *)(v3)) + (v19 + 1)) << 7);
        v23 = 2;
    }
    a4->f0x1c_32 = v22;
    a4->f0x8_32 = v23 + v19;
    sub_1445ad830(a4); return;
}

void sub_1445ad770(struct s_1445ad770_0 *a1, struct s_1445ad770_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;

    ((__regs_t (*)(FD_ANYARGS))sub_1445ad910)(*(uint64_u *)a1->f0x0_64, a1->f0x24_32, a2,   &v1);
    a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v1;
    v2 = a2->f0x0_32;
    if (v2 <= 3) {
        switch ((uint64_t)v2) {
        case 0:
            a1->f0x14_32 = a1->f0x14_32 + a2->f0x4_32;
            a2->f0x0_32 = 2;
            v3 = a1->f0x14_32;
            break;
        case 1:
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x4_32;
            a2->f0x0_32 = 2;
            v3 = a1->f0x14_32;
            break;
        case 2:
            v4 = a1->f0x14_32 + a2->f0x4_32;
            a1->f0x14_32 = v4;
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x8_32;
            v3 = v4;
            break;
        case 3:
            v5 = a1->f0x14_32 + a2->f0x4_32;
            a1->f0x14_32 = v5;
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x8_32;
            a2->f0x4_32 = v5;
            v6 = a1->f0x18_32;
            a2->f0x8_32 = v6;
            v7 = a1->f0x14_32 + a2->f0xc_32;
            a1->f0x14_32 = v7;
            a1->f0x18_32 = v6 + a2->f0x10_32;
            a2->f0xc_32 = v7;
            a2->f0x10_32 = a1->f0x18_32;
            goto L_1445ad80b;
        default:
            __unreachable();
        }
        a2->f0x4_32 = v3;
        a2->f0x8_32 = a1->f0x18_32;
    }
L_1445ad80b:
    v8 = a1->f0x20_32;
    if (v8 != 0) {
        a1->f0x20_32 = v8 - 1;
        if (v8 != 1) {
            return;
        }
    }
    if (a1->f0x28_8 != 1) {
        return;
    }
    a1->f0x8_32 = a1->f0x24_32;
    return;
}

void sub_1445ad830(struct s_1445ad830_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15;
    void *v2;
    int8_t v3, v7;
    uint64_t v11, v16;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = *(ptr_u *)a1->f0x0_64;
    v3 = *(uint8_t *)(((char *)(v2)) + v1);
    if ((v3 & 1) != 0) {
        v4 = 2;
        v5 = ((int32_t)*(int8_t *)(((char *)(v2)) + (v1 + 1)) << 7) | (((uint32_t)v3 >> 1) & 0x7f);
    } else {
        v4 = 1;
        v5 = (int32_t)v3 >> 1;
    }
    v6 = v4 + v1;
    a1->f0x14_32 = v5;
    a1->f0x8_32 = v6;
    v7 = *(uint8_t *)(((char *)(v2)) + v6);
    if ((v7 & 1) != 0) {
        v8 = ((int32_t)*(int8_t *)(((char *)(v2)) + (v6 + 1)) << 7) | (((uint32_t)v7 >> 1) & 0x7f);
        v9 = 2;
    } else {
        v8 = (int32_t)v7 >> 1;
        v9 = 1;
    }
    a1->f0x18_32 = v8;
    v10 = v9 + v6;
    a1->f0x8_32 = v10;
    v11 = sub_1445ac4f0(v2, v10, ((char *)((void *)a1)) + 32);
    v12 = (uint32_t)v11 + a1->f0x8_32;
    a1->f0x8_32 = v12;
    a1->f0x24_32 = v12;
    a1->f0x28_8 = 1;
    v13 = a1->f0x20_32;
    if (((uint8_t)v13 & 1) == 0) {
        v14 = v13;
    } else {
        v15 = v13 >> 1;
        a1->f0x24_32 = v15;
        v16 = sub_1445ac4f0(((void *)(*(uint64_u *)a1->f0x0_64)), v15, ((char *)((void *)a1)) + 32);
        a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v16;
        a1->f0x28_8 = 0;
        v14 = a1->f0x20_32;
    }
    a1->f0x20_32 = v14 >> 1;
    return;
}

__regs_t sub_1445ad910(void *a1, uint32_t a2, struct s_1445ad910_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint32_t v1, v8, v10, v11, v16, v17, v21, v34, v35;
    uint64_t v2, v4, v5, v6, v9, v12;
    uint8_t v3, v7, v14, v15, v18, v19, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37,
        v38, v39, v40, v41, v42, v43, v44;
    int8_t v13, v20, v24;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = *(uint8_t *)(((char *)(a1)) + a2);
    v2 = v1 & 0xf;
    v3 = *(uint8_t *)(g_146639030 + v2);
    v4 = v3 + (uint32_t)(v3 == 0);
    v5 = 0;
    do {
        v6 = (uint32_t)(a2 + 1 + v5);
        v7 = *(uint8_t *)(((char *)(a1)) + v6);
        rbx = (rbx & 0xffffffffffffff00) | v7;
        *(uint8_t *)(local_28 + v5 + 7) = v7;
        v5 = v5 + 1;
    } while (v4 != v5);
    v8 = v1 >> 4;
    v9 = *(int32_u *)(g_1467695c8 + (v2 << 2)) + (uint64_t)g_1467695c8;
    switch (v2) {
    case 0:
        a3->f0x0_32 = 0;
        v10 = (int32_t)*(int8_t *)&local_28[7] << 4;
        v11 = v10 | v8;
        v12 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 1:
        a3->f0x0_32 = 0;
        v10 = ((int32_t)*(int8_t *)&local_28[8] << 12) | ((uint32_t)*(uint8_t *)&local_28[7] << 4);
        v11 = v10 | v8;
        v12 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 2:
        a3->f0x0_32 = 1;
        v10 = (int32_t)*(int8_t *)&local_28[7] << 4;
        v11 = v10 | v8;
        v12 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 3:
        a3->f0x0_32 = 1;
        v10 = ((int32_t)*(int8_t *)&local_28[8] << 12) | ((uint32_t)*(uint8_t *)&local_28[7] << 4);
        v11 = v10 | v8;
        v12 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 4:
        a3->f0x0_32 = 2;
        v13 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v13 << 6) >> 2) | v8;
        v11 = v13 >> 2;
        v12 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 5:
        a3->f0x0_32 = 2;
        v14 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v8 + ((uint64_t)(uint32_t)(int8_t)(v14 << 2) << 2);
        v11 = ((uint32_t)v14 >> 6) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[8] << 2);
        v12 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 6:
        a3->f0x0_32 = 2;
        v15 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v15 << 6) << 6) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v8;
        v16 = (int32_t)*(int8_t *)&local_28[9] << 6;
        v17 = (uint32_t)v15 >> 2;
        v11 = v16 | v17;
        v12 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 7:
        a3->f0x0_32 = 2;
        v18 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v18 << 2) << 10) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v8;
        v16 = (int32_t)*(int8_t *)&local_28[10] << 10;
        v17 = ((uint32_t)v18 >> 6) + ((uint64_t)*(uint8_t *)&local_28[9] << 2);
        v11 = v16 | v17;
        v12 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 8:
        a3->f0x0_32 = 3;
        v19 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v19 << 7) >> 3) | v8;
        a3->f0x8_32 = (int8_t)(v19 << 2) >> 3;
        v20 = *(uint8_t *)&local_28[8];
        v21 = ((int8_t)(v20 << 5) >> 3) | ((uint32_t)v19 >> 6);
        v11 = v20 >> 3;
        break;
    case 9:
        a3->f0x0_32 = 3;
        v22 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v22 << 5) >> 1) | v8;
        v23 = *(uint8_t *)&local_28[8];
        a3->f0x8_32 = ((int8_t)(v23 << 6) >> 1) | ((uint32_t)v22 >> 3);
        v24 = *(uint8_t *)&local_28[9];
        v21 = ((int8_t)(v24 << 7) >> 1) | ((uint32_t)v23 >> 2);
        v11 = v24 >> 1;
        break;
    case 10:
        a3->f0x0_32 = 3;
        v25 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v8 + ((uint64_t)(uint32_t)(int8_t)(v25 << 3) << 1);
        v26 = *(uint8_t *)&local_28[8];
        a3->f0x8_32 = ((uint32_t)v25 >> 5) + ((uint64_t)(uint32_t)(int8_t)(v26 << 2) << 1);
        v27 = *(uint8_t *)&local_28[9];
        a3->f0xc_32 = ((uint32_t)v26 >> 6) + ((uint64_t)(uint32_t)(int8_t)(v27 << 1) << 1);
        v11 = ((uint32_t)v27 >> 7) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[10] << 1);
        v12 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 11:
        a3->f0x0_32 = 3;
        v28 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v8 + ((uint64_t)(uint32_t)(int8_t)(v28 << 1) << 3);
        v29 = *(uint8_t *)&local_28[9];
        a3->f0x8_32 = ((uint32_t)v28 >> 7) + ((uint64_t)*(uint8_t *)&local_28[8] << 1) + ((uint64_t)(uint32_t)(int8_t)(v29 << 6) << 3);
        v30 = *(uint8_t *)&local_28[10];
        a3->f0xc_32 = ((uint32_t)v29 >> 2) + ((uint64_t)(uint32_t)(int8_t)(v30 << 3) << 3);
        v11 = ((uint32_t)v30 >> 5) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[11] << 3);
        v12 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 12:
        a3->f0x0_32 = 3;
        v31 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v31 << 7) << 5) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v8;
        v32 = *(uint8_t *)&local_28[9];
        a3->f0x8_32 = ((int32_t)(int8_t)(v32 << 2) << 5) | ((uint32_t)v31 >> 1);
        v33 = *(uint8_t *)&local_28[11];
        a3->f0xc_32 = ((int32_t)(int8_t)(v33 << 5) << 5) | (uint32_t)(((uint32_t)v32 >> 6) + ((uint64_t)*(uint8_t *)&local_28[10] << 2));
        v34 = (int32_t)*(int8_t *)&local_28[12] << 5;
        v35 = (uint32_t)v33 >> 3;
        v11 = v34 | v35;
        v12 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 13:
        a3->f0x0_32 = 3;
        v36 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v36 << 5) << 7) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v8;
        v37 = *(uint8_t *)&local_28[10];
        a3->f0x8_32 = ((int32_t)(int8_t)(v37 << 6) << 7) | (((uint32_t)*(uint8_t *)&local_28[9] << 5) | ((uint32_t)v36 >> 3));
        v38 = *(uint8_t *)&local_28[12];
        a3->f0xc_32 = ((int32_t)(int8_t)(v38 << 7) << 7) | (((uint32_t)*(uint8_t *)&local_28[11] << 6) | ((uint32_t)v37 >> 2));
        v34 = (int32_t)*(int8_t *)&local_28[13] << 7;
        v35 = (uint32_t)v38 >> 1;
        v11 = v34 | v35;
        v12 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 14:
        a3->f0x0_32 = 3;
        v39 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v39 << 3) << 9) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v8;
        v40 = *(uint8_t *)&local_28[10];
        a3->f0x8_32 = ((int32_t)(int8_t)(v40 << 2) << 9) | (uint32_t)(((uint32_t)v39 >> 5) + ((uint64_t)*(uint8_t *)&local_28[9] << 3));
        v41 = *(uint8_t *)&local_28[12];
        a3->f0xc_32 = ((int32_t)(int8_t)(v41 << 1) << 9) | (uint32_t)(((uint32_t)v40 >> 6) + ((uint64_t)*(uint8_t *)&local_28[11] << 2));
        v34 = (int32_t)*(int8_t *)&local_28[14] << 9;
        v35 = ((uint32_t)v41 >> 7) + ((uint64_t)*(uint8_t *)&local_28[13] << 1);
        v11 = v34 | v35;
        v12 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 15:
        a3->f0x0_32 = 3;
        v42 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v42 << 1) << 11) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v8;
        v43 = *(uint8_t *)&local_28[11];
        a3->f0x8_32 = ((int32_t)(int8_t)(v43 << 6) << 11) | (((uint32_t)*(uint8_t *)&local_28[10] << 9) | (uint32_t)(((uint32_t)v42 >> 7) + ((uint64_t)*(uint8_t *)&local_28[9] << 1)));
        v44 = *(uint8_t *)&local_28[13];
        a3->f0xc_32 = ((int32_t)(int8_t)(v44 << 3) << 11) | (((uint32_t)*(uint8_t *)&local_28[12] << 6) | ((uint32_t)v43 >> 2));
        v34 = (int32_t)*(int8_t *)&local_28[15] << 11;
        v35 = ((uint32_t)v44 >> 5) + ((uint64_t)*(uint8_t *)&local_28[14] << 3);
        v11 = v34 | v35;
        v12 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    default:
        __indirect_jump(__undef64(),   v3,   v9,   g_1467695c8,   rbx,   v5,   v6,   a3,   v8,   v2,   v4);
    }
    a3->f0xc_32 = v21;
    v12 = 16;
    *(uint32_u *)(((char *)((void *)a3)) + v12) = v11;
    return __regs(  (uint32_t)v3 + 1,   xmm0);
}

void class_146638570::ctor_2()
{
    struct class_146638570 *self = this;
    uint64_t v1;
    void *v2, *v3;

    self->vt = ((struct class_146638570_vtbl *)((void *)&g_146635c70));
    self->f0x50_64 = (uint64_t)&g_1466386c0;
    v1 = self->f0x78_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x50_64))->dtor();
    v3 = *(ptr_u *)&g_14abcc310;
    VCALL(v3, 12)(v3, self->f0x38_64);
    self->vt = ((struct class_146638570_vtbl *)((void *)&g_146638570));
    sub_145a11bd0(((struct s_145a11bd0_0 *)(((char *)((void *)self)) + 40)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}
