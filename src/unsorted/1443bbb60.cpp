#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443bbb60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401a7520.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/140225460.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404b2160.h"
#include "unsorted/1406bd310.h"
#include "unsorted/14076ff70.h"
#include "unsorted/14089e410.h"
#include "unsorted/1409f27c0.h"
#include "unsorted/140b69900.h"
#include "unsorted/140d9b320.h"
#include "unsorted/141081720.h"
#include "unsorted/141259440.h"
#include "unsorted/1412fdfc0.h"
#include "unsorted/1424ae640.h"
#include "unsorted/1426d7ba0.h"
#include "unsorted/143401b50.h"
#include "unsorted/143401d50.h"
#include "unsorted/14343ae30.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450507e0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450975b0.h"
#include "unsorted/145097680.h"
#include "unsorted/145126350.h"
#include "unsorted/1451d3090.h"
#include "unsorted/14529bf40.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/145edc500.h"

void sub_1443bbb60(void)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_1443bbb80())) + 16));
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}

void *sub_1443bbb80(void)
{
    struct class_1465f6488 *v1;

    v1 = ((struct class_1465f6488 *)(*(ptr_u *)&g_149c3a990));
    if (v1 == NULL) {
        v1 = (struct class_1465f6488 *)sub_144f97130(432);
        if (v1 != NULL) {
            ((struct class_1465f6488 *)(v1))->ctor_3();
        }
        *(ptr_u *)&g_149c3a990 = v1;
    }
    return (void *)v1;
}

struct class_1465f6488 *class_1465f6488::ctor_3()
{
    void *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465f6488_vtbl *)((void *)&g_1465f6488));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 24)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 52)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 80)));
    v1 = ((char *)((void *)this)) + 108;
    sub_1412fe200(((struct s_14076ff70_0 *)(v1)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 136)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 164)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 192)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 220)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 248)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 276)));
    this->f0x140_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x144_64 = 0xffffffffffffffff;
    this->f0x1a0_32 = 0;
    sub_14076ff70(((struct s_14076ff70_0 *)(v1)), 3.4028235e38f);
    return this;
}

void sub_1443bbc90(void)
{
    struct s_1443bbc90_32 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (struct s_1443bbc90_32 *)sub_1443bbb80();
    v2 = v1->f0x10_32;
    v3 = v2 - 1;
    v1->f0x10_32 = v3;
    if (v2 == 1) {
        VCALL(v1, 0)(v1, 1);
    } else if (v3 > 0) {
        return;
    }
    *(uint64_u *)&g_149c3a990 = 0;
    return;
}

void sub_1443bbcd0(struct s_1443bbcd0_0 *a1, struct s_1443bbcd0_1 *a2, struct s_1443bbcd0_2 *a3, struct s_1443bbcd0_3 *a4)
{
    uint64_t v1, v3, v4, v5, v6, v25, v78, v161;
    uint32_t v2, v16, v17, v19, v162;
    uint8_t v7, v9, v24, v26, v33, v34, v35, v37;
    struct s_1443bbcd0_32 *v8;
    void *v10, *v18, *v28, *v40, *v79, *v204;
    struct s_1443bbcd0_33 *v11;
    struct s_1443bbcd0_34 *v12;
    struct s_1443bbcd0_38 *v13;
    struct s_1443bbcd0_39 *v14;
    struct s_1443bbcd0_40 *v15;
    struct s_1443bbcd0_35 *v20;
    struct s_1443bbcd0_36 *v21;
    struct s_1443bbcd0_37 *v22;
    struct s_14089e730_0 *v23;
    uint128_t v27, v31, v32, v38, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v74, v75, v76, v80, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v155, v156, v157, v158, v159, v160, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203;
    float v29, v30, v41, v42, v43, v44, v45, v46, v70, v71, v72, v73, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v102, v140, v172;
    bool v36;
    struct s_1443bbcd0_41 *v39;
    struct s_1443bbcd0_42 *v77;
    struct s_1450507e0_0 *v154;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = ((uint64_t)(sub_1406becf0()));
    v2 = a2->f0x9c_32;
    *(uint64_u *)local_158 = v1;
    v3 = ((uint64_t)(sub_144f3a1d0(v2)));
    if (v3 == 0) {
        v4 = 0;
        v5 = *(uint64_u *)local_158;
        v6 = 0;
        v7 = 0;
        v8 = NULL;
        v9 = 0;
    } else {
        v10 = (void *)(v3 + 5136);
        v4 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v10)), 0)));
        v8 = (struct s_1443bbcd0_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v10)), 0);
        if (v8 == NULL) {
            v5 = *(uint64_u *)local_158;
            v6 = 0;
            v7 = 0;
            v8 = NULL;
            v9 = 0;
        } else {
            v11 = (struct s_1443bbcd0_33 *)v8->f0x340_64;
            if (v11 == NULL) {
                v6 = 0;
                v7 = 0;
            } else {
                v12 = (struct s_1443bbcd0_34 *)v11->f0x20_64;
                if (v12 == NULL) {
                    v7 = 0;
                } else {
                    v7 = (v12->f0x99_8 & 7) == 4;
                }
                v6 = VCALL(v11, 21)(v11);
            }
            v13 = (struct s_1443bbcd0_38 *)v8->f0x28_64;
            v5 = *(uint64_u *)local_158;
            if (v13 == NULL) {
                v9 = 0;
            } else {
                v14 = (struct s_1443bbcd0_39 *)v13->f0x28_64;
                if (v14 == NULL) {
                    v9 = 0;
                } else {
                    v15 = (struct s_1443bbcd0_40 *)v14->f0x10_64;
                    v9 = v15->f0x355_8 & 1;
                }
            }
        }
    }
    if (v5 == 0 || v6 == 0) {
        sub_1443bcf10(((struct s_1434460e0_32 *)(a1))); return;
    }
    if (v7 == 0 || v4 == 0 || v9 == 0) {
        sub_1443bcf10(((struct s_1434460e0_32 *)(a1))); return;
    }
    v16 = *(uint32_u *)&g_14abbef44;
    v17 = a1->f0x1a0_32;
    *(ptr_u *)local_128 = v8;
    if (v16 - v17 < 2) {
        a1->f0x1a0_32 = v16;
        if (v16 == v17) goto L_b78;
    } else {
        sub_1443bcf10(((struct s_1434460e0_32 *)(a1)));
        a1->f0x1a0_32 = v16;
    }
    *(uint64_u *)local_168 = v6;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 376) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0x3f800000;
    v18 = ((char *)((void *)a1)) + 400;
    *(uint128_t *)v18 = 0;
    *(uint64_u *)&a1->f0x150_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0x3f80000000000000;
    v19 = a2->f0x9c_32;
    v20 = (struct s_1443bbcd0_35 *)sub_144d9f7c0(v19);
    v21 = (struct s_1443bbcd0_36 *)sub_144eda820(v19);
    v22 = (struct s_1443bbcd0_37 *)sub_144da6540(v19);
    local_148 = v4;
    if (v22 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct s_14089e730_0 *)v22->f0x10a8_64;
    }
    local_110 = sub_144e63d10(v19);
    v24 = (v21->f0x10_32 >> 28) & 1;
    v25 = sub_144eea720(v20, 1, 0);
    if (v23 == NULL) {
        v26 = 0;
        v27 = 0x3f800000;
    } else {
        v26 = (uint8_t)sub_14089e730(v23, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1);
        if ((uint8_t)sub_14089f280(v23, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            v27 = 0x3f400000;
        } else {
            v27 = 0x3f800000;
        }
    }
    v28 = (void *)v20->f0x1e68_64;
    local_140 = (uint64_t)a4;
    if (v28 == NULL) {
        if (v26 != 0) {
            v29 = 0.5f;
        } else {
            v29 = 1.0f;
        }
        v30 = *(float_u *)&g_14abbef4c;
        *(uint32_u *)local_138 = 0;
        v31 = 0x3f800000;
        v32 = 0x3e99999a;
        v33 = 0;
    } else {
        v30 = *(float_u *)&g_14abbef4c;
        v34 = *(uint8_t *)(((char *)(v28)) + 16);
        v35 = *(uint8_t *)(((char *)(v28)) + 18);
        v33 = v35;
        *(uint32_u *)local_138 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v28)) + 28);
        if (v34 != 1) {
            v36 = v35 != 0;
            if (v36) {
                if (v36) {
                    v31 = 0x3e800000;
                    v32 = 0x3d4ccccd;
                } else {
                    v31 = 0x3e800000;
                    v32 = 0x3e99999a;
                }
            } else if (v35 == 0) {
                v31 = 0x3f800000;
                v32 = 0x3e99999a;
            } else {
                v31 = 0x3f800000;
                v32 = 0x3d4ccccd;
            }
            if (v26 != 0) {
                v31 = 0x3f800000;
                v29 = 0.5f;
            } else {
                v29 = as_f32((uint32_t)v31);
            }
        } else {
            if (v26 != 0) {
                v29 = 0.5f;
            } else {
                v29 = 1.0f;
            }
            v31 = 0x3f800000;
            v32 = 0x3e800000;
        }
    }
    v37 = (uint8_t)v25 | v24;
    if (v26 != 0) {
        v32 = 0x3e19999a;
    }
    v38 = a1->f0x138_64;
    v39 = (struct s_1443bbcd0_41 *)local_148;
    v40 = ((char *)((void *)v20)) + 5264;
    v41 = f32_min_x86(v30 * 8.0f, 1.0f);
    a1->f0x138_64 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v31, v32, 0, 4, 2, 3), v38), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v38);
    v42 = a1->f0x140_f32;
    a1->f0x140_f32 = f32_fma(v41, v29 - v42, v42);
    sub_141083180(v20->f0x8_64, ((struct s_140008a30_3 *)(local_108)), ((struct s_140341340_1 *)(v40)), v20->f0x1318_32);
    v43 = *(float_u *)local_108;
    sub_141083180(v20->f0x8_64, ((struct s_140008a30_3 *)(local_108)), ((struct s_140341340_1 *)(v40)), v20->f0x1318_32);
    v44 = *(float_u *)&local_108[4];
    v45 = a1->f0x130_f32;
    v46 = f32_fma(f32_min_x86(v30 * 7.0f, 1.0f), v44 - v45, v45);
    a1->f0x130_f32 = v46;
    if (v37 != 0) {
        v47 = 0;
        v48 = 0;
    } else {
        v47 = (uint128_t)(uint32_t)-(int32_t)(v43 != 0.0f) & insert128(v27, as_u32(as_f32((uint32_t)v27) * 0.02617994f * v43 * a1->f0x138_f32), 0, 32);
        if ((v33 | !(as_f32(as_u32(v44) & 0x7fffffff) > 0.01f)) != 0 || !(as_f32(as_u32(v44 - v46) & 0x7fffffff) > 0.1f)) {
            v48 = 0;
        } else {
            v48 = insert128(v27, as_u32(as_f32((uint32_t)v27) * -0.02617994f * v46), 0, 32);
        }
    }
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 24)), v47, 100.0f, 0.772f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 52)), v48, 20.0f, 0.95f, 0);
    local_16c = a1->f0x18_32;
    local_170 = a1->f0x34_32;
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 136)), 0.0, 200.0f, 0.9f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 164)), 0.0, 200.0f, 0.9f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 192)), 0.0, 200.0f, 0.9f, 0);
    v49 = v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x88_32, (uint128_t)a1->f0xa4_32, 0, 4, -1, -1), (uint128_t)a1->f0xc0_32, 0, 1, 4, -1);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 220)), 0.0, 200.0f, 0.9f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 248)), 0.0, 200.0f, 0.9f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 276)), 0.0, 200.0f, 0.9f, 0);
    v50 = a3->f0x20_32;
    v51 = *(uint128_t *)a3;
    v52 = a3->f0x28_32;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0xdc_32, (uint128_t)a1->f0xf8_32, 0, 4, -1, -1), (uint128_t)a1->f0x114_32, 0, 1, 4, -1);
    v55 = a3->f0x8_32;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = rcpps(v56);
    v58 = v_fmuladd32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57));
    v59 = a3->f0x10_32;
    v60 = v_fmuladd32x4(v_fneg32x4(v51), v51, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v61 = rsqrtps(v60);
    v62 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v63 = v_fcmp_ugt32x4(v_fadd32x4(v62, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v62));
    v64 = v_select32x4(v63, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v51, *(uint128_u *)&a3->f0x10_32, 1, 3), v51, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0)));
    v65 = v_select32x4(v63, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60), v53, 1, 2), insert128(v53, (uint64_t)v51, 64, 64), 2, 0, 6, 4), v_fmul32x4(v58, v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
    v66 = rcpps(v65);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v64);
    v68 = rcpps(v67);
    v69 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v70 = as_f32((uint32_t)v_select32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v67));
    v71 = v70 * v70;
    v72 = v71 * v71;
    v73 = f32_fma(v72 * v72 * v70, f32_fma(v71, f32_fma(v71, f32_fma(v71, f32_fma(v71, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v71 * v70, f32_fma(v71, f32_fma(v71, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v69 & (((uint32_t)v67 & 0x80000000) | 0x3fc90fdb)) + v70));
    v74 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v73 + as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v73), 0, 32));
    v75 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v65)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v64)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v74)) * 57.29578f);
    v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
    if (v37 == 0) {
        v77 = ((struct s_1443bbcd0_42 *)(*(ptr_u *)local_158));
        v78 = VCALL(v77, 1)(v77, 0xa2e92989, v74, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        a4 = (struct s_1443bbcd0_3 *)local_140;
        v79 = *(ptr_u *)local_168;
        if ((uint8_t)v78 == 0) {
            v80 = 0;
        } else {
            v81 = as_f32((uint32_t)sub_14422e300(v77->f0x1af0_32, v77->f0x1eb0_32));
            if (v81 != 0.0f) {
                v80 = insert128(v27, as_u32(as_f32((uint32_t)v27) * -0.05235988f * v81 * a1->f0x138_f32), 0, 32);
            } else {
                v80 = 0;
            }
        }
    } else {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 108)), 3.4028235e38f);
        v80 = 0;
        v79 = *(ptr_u *)local_168;
        a4 = (struct s_1443bbcd0_3 *)local_140;
    }
    v82 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v76), -60.0f), 60.0f);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 80)), v80, 80.0f, 0.9f, 0);
    v83 = a1->f0x6c_f32;
    if (v83 != 3.4028235e38f) {
        sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 108)), insert128(v76, as_u32(v82), 0, 32), 100.0f, 0.4f, 0);
    } else {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 108)), v82);
    }
    v84 = as_f32(local_170);
    v85 = a1->f0x6c_f32 - v82;
    v86 = as_f32((uint32_t)v27) * 0.017453292f * a1->f0x13c_f32;
    v87 = as_f32(local_16c) + a1->f0x50_f32;
    if (*(uint8_t *)local_138 != 0) {
        v88 = 0.0f;
    } else if ((uint8_t)sub_14529bf40(*(uint64_u *)(local_110 + 1672)) != 0) {
        v88 = 0.0f;
    } else {
        v88 = 1.0f;
    }
    v89 = a1->f0x134_f32;
    v90 = f32_fma(v86, v85, v84);
    a1->f0x134_f32 = f32_fma(v88 - v89, v41, v89);
    if (v87 == 0.0f) {
        if (!f32_lessgreater(v90, 0.0f) && !f32_unordered(v90, 0.0f) && (v91 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7), v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), v94 = rsqrtps(v93), ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v93)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v93)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) && (v95 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7), v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)), v98 = rsqrtps(v97), ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v97)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto L_b78;
    }
    v99 = a1->f0x140_32;
    v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
    v101 = v_fmul32x4(v54, v100);
    *(uint128_t *)local_168 = v100;
    *(uint128_t *)local_158 = (uint128_t)as_u32(v87);
    *(uint128_t *)local_138 = v49;
    v102 = as_f32((uint32_t)v_shuffle32x4(v101, v101, 1, 1, 3, 3)) + v87;
    v103 = (uint128_t)as_u32(v102 * 0.31830987f);
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    v105 = (uint128_t)as_u32(v102 * 0.5f);
    v106 = v_ftosi_rtz32x4(v_fadd32x4(v104, (v104 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v107 = v_sitof32x4(v106);
    v108 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v107, v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v105, v105, 0, 0, 0, 0)));
    v109 = v_fmul32x4(v108, v108);
    v110 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
    v111 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v112 = v106 & u128(0x100000001, 0x100000001);
    v113 = v_select32x4(v_eq32x4(v112, 0), v110, v111);
    v114 = v_select32x4(v_sub32x4(0, v112), v110, v111);
    v115 = a1->f0x150_32;
    v116 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&a3->f0x10_32), v_select32x4(v_eq32x4(v_sub32x4(v106, v_eq32x4(v113, v113)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v117 = a1->f0x15c_32;
    v118 = v116 ^ u128(0x8000000080000000, 0x8000000080000000);
    v119 = v_shuffle32x4(v118, v116, 0, 5, 2, 7);
    v120 = a1->f0x154_32;
    v121 = v_shuffle32x4(v118, v116, 4, 1, 2, 7);
    v122 = a1->f0x158_32;
    v123 = v_shuffle32x4(v101, v101, 2, 2, 6, 6);
    v124 = v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v121, v121, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle64x2(v116, v118, 1, 2), v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v119, v119, 3, 2, 5, 4), v_fmul32x4(v116, v_shuffle32x4(v117, v117, 0, 0, 0, 0)))));
    v125 = v_fmul32x4(v123, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v126 = v_ftosi_rtz32x4(v_fadd32x4(v125, (v125 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v127 = v_sitof32x4(v126);
    v128 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v127, v_fmuladd32x4(v127, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v123, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v129 = v_fmul32x4(v128, v128);
    v130 = v_fmuladd32x4(v_fmul32x4(v129, v128), v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v128);
    v131 = v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v132 = v126 & u128(0x100000001, 0x100000001);
    v133 = v_select32x4(v_eq32x4(v132, 0), v130, v131);
    v134 = v_select32x4(v_sub32x4(0, v132), v130, v131);
    *(uint128_t *)&a1->f0x150_32 = v124;
    v135 = (uint32_t)v124;
    v136 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v126 & u128(0x200000002, 0x200000002), 0), v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&a3->f0x20_32), v_select32x4(v_eq32x4(v_sub32x4(v126, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v137 = v136 ^ u128(0x8000000080000000, 0x8000000080000000);
    v138 = v_shuffle32x4(v137, v136, 0, 5, 2, 7);
    v139 = v_shuffle32x4(v137, v136, 4, 1, 2, 7);
    v140 = as_f32((uint32_t)v101) + v90;
    v141 = v_fmuladd32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_shuffle32x4(v139, v139, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_shuffle64x2(v136, v137, 1, 2), v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v138, v138, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), v136))));
    v142 = (uint128_t)as_u32(v140 * 0.31830987f);
    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
    v144 = (uint128_t)as_u32(v140 * 0.5f);
    v145 = v_ftosi_rtz32x4(v_fadd32x4(v143, (v143 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v146 = v_sitof32x4(v145);
    v147 = v_fmuladd32x4(v146, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v146, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v144, v144, 0, 0, 0, 0)));
    v148 = v_fmul32x4(v147, v147);
    v149 = v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v150 = v_fmuladd32x4(v_fmul32x4(v148, v147), v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v147);
    v151 = v145 & u128(0x100000001, 0x100000001);
    v152 = v_select32x4(v_eq32x4(v151, 0), v150, v149);
    v153 = v_select32x4(v_sub32x4(0, v151), v150, v149);
    *(uint128_t *)&a1->f0x150_32 = v141;
    v154 = ((struct s_1400b3550_1 *)(*(ptr_u *)local_128));
    v155 = (uint32_t)v141;
    v156 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v145 & u128(0x200000002, 0x200000002), 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)a3), v_select32x4(v_eq32x4(v_sub32x4(v145, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v153, v153 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v157 = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
    v158 = v_shuffle32x4(v157, v156, 0, 5, 2, 7);
    v159 = v_shuffle32x4(v157, v156, 4, 1, 2, 7);
    v160 = v_fmul32x4(*(uint128_t *)local_138, *(uint128_u *)local_168);
    *(uint128_t *)&a1->f0x150_32 = v_fmuladd32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_shuffle32x4(v159, v159, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_shuffle64x2(v156, v157, 1, 2), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle32x4(v158, v158, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v141, v141, 3, 3, 7, 7), v156))));
    v161 = sub_14125b720(v154, 0xffffffff);
    v162 = v39->f0xbc_32;
    *(uint128_t *)local_168 = v160;
    if (((v162 != -1) & ((uint32_t)v161 != -1)) != 1) {
        *(uint64_u *)local_128 = 0x3d4ccccd3d4ccccd;
        *(uint64_u *)&local_128[8] = 0x3d4ccccd3d4ccccd;
        v163 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    } else {
        sub_145126350(v79, local_108, (uint32_t)v161);
        sub_145126350(v79, &local_f8, v162);
        v164 = v_fsub32x4(*(uint128_t *)local_108, local_f8);
        v165 = v_fmul32x4(v164, v164);
        v166 = v_shuffle32x4(v165, v165, 1, 2, 5, 6);
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = (uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
        v170 = rsqrtps(v169);
        v171 = rsqrtps(v167);
        *(uint128_t *)local_128 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v167) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v167);
        v163 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v169) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v169);
    }
    v172 = as_f32((uint32_t)*(uint128_t *)local_158);
    v173 = v_shuffle32x4((uint128_t)as_u32(v172), (uint128_t)as_u32(v172), 0, 0, 0, 0);
    v174 = (uint128_t)as_u32(0.63661975f * v172);
    v175 = v_fround_rne32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0));
    v176 = v_fmuladd32x4(v175, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v173);
    v177 = v_eq32x4(v_ftosi_rtz32x4(v175) & u128(0x100000001, 0x100000001), 0);
    v178 = v_fmul32x4(v176, v176);
    v179 = v_fmuladd32x4(v178, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v180 = v_fmuladd32x4(v178, v_fmuladd32x4(v178, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v181 = v_select32x4(v177, v180, v_fmul32x4(v179, v176));
    v182 = v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0);
    v183 = (uint128_t)as_u32(0.63661975f * v90);
    v184 = v_fround_rne32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0));
    v185 = v_fmuladd32x4(v184, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v182);
    v186 = v_eq32x4(v_ftosi_rtz32x4(v184) & u128(0x100000001, 0x100000001), 0);
    v187 = v_fmul32x4(v185, v185);
    v188 = v_fmuladd32x4(v187, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v189 = v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v190 = v_select32x4(v186, v189, v_fmul32x4(v188, v185));
    v191 = rcpps(v181);
    v192 = rcpps(v190);
    v193 = a1->f0x134_32;
    v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
    v195 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v194, *(uint128_u *)local_128), v_select32x4(v_fcmp_oeq32x4(0, v173), u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_select32x4(v177, v_fmuladd32x4(v_fneg32x4(v176), v179, u128(0x8000000080000000, 0x8000000080000000)), v180), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v191, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))), v191, v191)))), *(uint128_t *)a3, *(uint128_u *)v18);
    *(uint128_t *)v18 = v195;
    *(uint128_t *)v18 = v_fadd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v194, v163), v_select32x4(v_fcmp_oeq32x4(0, v182), u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_select32x4(v186, v_fmuladd32x4(v_fneg32x4(v185), v188, u128(0x8000000080000000, 0x8000000080000000)), v189), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v192, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192)))), *(uint128_u *)&a3->f0x20_32, v195), *(uint128_u *)local_168);
L_b78:
    v196 = *(uint128_t *)&a1->f0x150_32;
    v197 = a4->f0xc_32;
    v198 = a4->f0x0_32;
    v199 = a4->f0x4_32;
    v200 = a4->f0x8_32;
    v201 = v196 ^ u128(0x8000000080000000, 0x8000000080000000);
    v202 = v_shuffle32x4(v201, v196, 0, 5, 2, 7);
    v203 = v_shuffle32x4(v201, v196, 4, 1, 2, 7);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_shuffle32x4(v203, v203, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_shuffle64x2(v196, v201, 1, 2), v_fmuladd32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_shuffle32x4(v202, v202, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v196))));
    v204 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v204 = v_fadd32x4(*(uint128_t *)v204, *(uint128_u *)(((char *)((void *)a1)) + 400));
    return;
}

void sub_1443bcf10(struct s_1443bcf10_0 *a1)
{
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 24)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 52)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 80)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 108)), 3.4028235e38f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 136)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 220)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 164)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 248)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 192)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 276)), 0.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    a1->f0x140_64 = 0xffffffff00000000;
    a1->f0x148_32 = 0xffffffff;
    return;
}

struct s_1443bcff0_0 *sub_1443bcff0(struct s_1443bcff0_0 *a1, uint32_t a2)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x34_32 = a2;
    a1->f0x38_64 = 0x40490fdbc0490fdb;
    a1->f0x40_64 = 0x400000003;
    a1->f0x48_64 = 0x3f800000;
    a1->f0x50_32 = 0;
    a1->f0x54_8 = 14;
    sub_1443bd060(a1, 0, 0);
    sub_1443bbb60();
    return a1;
}

uint64_t sub_1443bd060(struct s_1443bd060_0 *a1, struct s_1443bd060_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v3;
    struct s_140315fb0_0 *v2;
    uint8_t local_20[8];

    a1->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    v1 = (a2 == NULL) | (a3 ^ 1);
    v2 = (struct s_140315fb0_0 *)((rax & 0xffffffffffffff00) | v1);
    a1->f0x24_64 = 0x3f8000003e99999a;
    a1->f0x2c_32 = 0x3f000000;
    a1->f0x30_8 = 0;
    if (v1 == 0) {
        v3 = a1->f0x54_8;
        if ((v3 & 1) != 0) {
            v2 = (struct s_140315fb0_0 *)sub_14531ddb0(a2->f0x9c_32);
            if (v2 != NULL) {
                sub_145edc500(((struct s_1400554e0_0 *)(local_20)), (uint8_t)(((uint32_t)v3 >> 1) & 1));
                v2 = (struct s_140315fb0_0 *)sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_20)));
            }
        }
    }
    a1->f0x54_8 = a1->f0x54_8 & 0xfe;
    return (uint64_t)v2;
}

void sub_1443bd100(struct s_1443bd060_0 *a1)
{
    sub_1443bd060(a1, 0, 0);
    sub_1443bbc90(); return;
}

uint64_t sub_1443bd120(struct s_1443bd120_0 *a1, struct s_1443bd120_1 *a2)
{
    uint8_t v1, v181, v182;
    void *v2, *v4;
    v256_t v3, v15, v66, v108, v151;
    uint32_t v5, v9, v47;
    uint128_t v6, v7, v8, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v34,
        v42, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v103, v104, v105, v106,
        v107, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v144, v146, v147, v148, v149, v150, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208;
    struct s_1443bd120_34 *v10;
    uint64_t v11, v13, v65, v100, v102, v143, v145, v209;
    float v28, v29, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46;
    struct s_1443bbcd0_0 *v183;
    uint8_t local_258[64];
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[209];

    v1 = a1->f0x54_8;
    v2 = ((char *)((void *)a2)) + 64;
    v3 = *(v256_u *)v2;
    v4 = ((char *)((void *)a2)) + 80;
    v5 = ((uint32_t)((v1 & 8) >> 3) << 6) | a1->f0x50_32;
    *(v256_u *)&local_218[16] = *(v256_u *)v4;
    *(v256_u *)local_218 = v3;
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    local_1d8 = u128(0x3f80000000000000, 0x0);
    *(uint128_t *)&local_218[48] = v8;
    if ((v1 & 0x20) != 0) {
        sub_1443bdfa0(a2, local_218);
    }
    v9 = a1->f0x34_32;
    if (v9 <= 3) {
        v10 = ((struct s_1402ee3f0_32 *)(((char *)((void *)g_1467672a4)) + *(int32_u *)(g_1467672a4 + ((uint64_t)v9 << 2))));
        switch ((uint64_t)v9) {
        case 0:
            v10 = (struct s_1443bd120_34 *)sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
            break;
        case 1:
            v10 = (struct s_1443bd120_34 *)sub_1406becf0();
            break;
        case 2:
            if ((a1->f0x54_8 & 0x40) == 0) {
                return (uint64_t)v10;
            }
            v10 = (struct s_1443bd120_34 *)sub_1406becf0();
            if (v10 == NULL) {
                return (uint64_t)v10;
            }
            v11 = (v10->f0x29c_8 & 2) != 0 ? (uint64_t)v10 + 208 : (uint64_t)v10 + 32;
            v12 = *(uint128_t *)(v11 + 48);
            v13 = *(uint64_u *)(v11 + 32);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = *(v256_u *)v11;
            *(uint64_u *)&local_258[40] = *(uint64_u *)(v11 + 40);
            *(uint64_u *)&local_258[32] = v13;
            *(v256_u *)local_258 = v15;
            v16 = *(uint128_t *)&local_258[16];
            v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v2), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v4), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(0, v18, 0, 2, 4, 6), v_shuffle32x4(0, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v27 = atan2f(v26, v_shuffle32x4(v26, v26, 1, 1, 7, 7));
            v28 = a1->f0x38_f32;
            v29 = a1->f0x3c_f32;
            v30 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v27) + 3.1415927f), v27, insert128(v27, as_u32(as_f32((uint32_t)v27) + 6.2831855f), 0, 32)), insert128(v27, as_u32(as_f32((uint32_t)v27) + -6.2831855f), 0, 32));
            if (v28 > -3.1415927f) {
                v31 = v28 + 0.1f;
                v32 = f32_min_x86(v31, 0.0f);
                if (v32 > as_f32((uint32_t)v30)) {
                    v33 = v28 + -0.5f;
                    v34 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v35 = as_f32(-(int32_t)(v31 < 0.0f) & (as_u32(v31) & 0x7fffffff));
                    v36 = (as_f32((uint32_t)v34) - v35) / (as_f32((uint32_t)v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(-3.1415927f < v33), 0, 32), (uint128_t)as_u32(v33) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))) - v35);
                    v37 = as_f32((uint32_t)(~insert128(v34, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32)));
                    if (!(v37 > 0.0f)) {
                        v38 = 0.0f;
                    } else if (!(1.0f > v37)) {
                        v38 = 1.0f;
                    } else {
                        v38 = as_f32((uint32_t)as_u128(sinf(v37 * 1.5707964f)));
                    }
                    v39 = f32_fma(v38, v28 - v32, v32);
                    goto L_b29;
                }
            }
            if (!(3.1415927f > v29)) {
                v39 = as_f32((uint32_t)v30);
            } else {
                v40 = f32_max_x86(v29 + -0.1f, 0.0f);
                if (!(as_f32((uint32_t)v30) > v40)) {
                    v39 = as_f32((uint32_t)v30);
                } else {
                    v41 = v29 + 0.5f;
                    v42 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v43 = (as_f32((uint32_t)v42) - v40) / (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < 3.1415927f), (uint128_t)as_u32(v41) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))) - v40);
                    v44 = as_f32((uint32_t)(~insert128(v42, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32)));
                    if (!(v44 > 0.0f)) {
                        v45 = 0.0f;
                    } else if (!(1.0f > v44)) {
                        v45 = 1.0f;
                    } else {
                        v45 = as_f32((uint32_t)as_u128(sinf(v44 * 1.5707964f)));
                    }
                    v39 = f32_fma(v45, v29 - v40, v40);
                }
            }
        L_b29:
            v46 = as_f32((uint32_t)v30) - v39;
            v47 = a2->f0x9c_32;
            v48 = (uint128_t)as_u32(v46 * 0.63661975f);
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v51 = v_ftosi_rtz32x4(v_fadd32x4(v49, v50));
            v52 = v_sitof32x4(v51);
            v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0)));
            v54 = v_fmul32x4(v53, v53);
            v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
            v57 = v51 & u128(0x100000001, 0x100000001);
            v58 = v_select32x4(v_eq32x4(v57, 0), v56, v55);
            v59 = v_select32x4(v_sub32x4(0, v57), v56, v55);
            v60 = v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
            v61 = v_select32x4(v_eq32x4(v_sub32x4(v51, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
            v62 = *(uint128_t *)local_258;
            v63 = v_fmuladd32x4(v16, v60, v_fmul32x4(v61, v62));
            v64 = v_fmuladd32x4(v_fneg32x4(v62), v60, v_fmul32x4(v16, v61));
            if ((uint8_t)sub_144dd11b0(v47) != 0) {
                v65 = ((uint64_t)(sub_144de6230(v47)));
                if (v65 != 0) {
                    v66 = *(v256_u *)(v65 + 64);
                    *(v256_u *)&local_218[16] = *(v256_u *)(v65 + 80);
                    *(v256_u *)local_218 = v66;
                    v67 = *(uint128_t *)(v65 + 112);
                    v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v8 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
                }
            }
            v69 = *(uint128_t *)local_218;
            v70 = *(uint128_t *)&local_218[16];
            v71 = *(uint128_t *)&local_218[32];
            v72 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12), v8);
            v73 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v74 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
            v75 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
            v76 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
            v77 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
            v78 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
            v79 = v_fmuladd32x4(v_fneg32x4(v76), v75, v_fmul32x4(v73, v74));
            v80 = v_fmuladd32x4(v_fneg32x4(v73), v77, v_fmul32x4(v78, v75));
            v81 = v_fmuladd32x4(v_fneg32x4(v78), v74, v_fmul32x4(v76, v77));
            v82 = v_shuffle32x4(v_fmul32x4(v79, v71), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = rcpps(v84);
            v86 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
            v87 = v_shuffle32x4(v81, v79, 0, 4, 1, 5);
            v88 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85) & v_fcmp_une32x4(v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
            v89 = v_fmul32x4(v88, v_shuffle32x4(v87, v86, 0, 4, 1, 5));
            v90 = v_fmul32x4(v88, v_shuffle32x4(v87, v86, 2, 6, 3, 7));
            v91 = v_fmul32x4(v88, v_shuffle32x4(v_shuffle32x4(v81, v79, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v92 = (uint32_t)v63;
            v93 = (uint32_t)v64;
            v94 = *(uint32_u *)&local_258[40];
            v95 = *(uint32_u *)&local_258[32];
            v96 = *(uint32_u *)&local_258[36];
            *(uint128_t *)local_258 = v_fmuladd32x4(v91, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
            *(uint128_t *)&local_258[16] = v_fmuladd32x4(v91, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
            v97 = (uint32_t)v72;
            *(uint128_t *)&local_258[32] = v_fmuladd32x4(v91, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v90, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
            *(uint128_t *)&local_258[48] = v_fmuladd32x4(v91, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
            goto L_b33;
        case 3:
            v10 = (struct s_1443bd120_34 *)sub_1406becf0();
            if (v10 == NULL) {
                return (uint64_t)v10;
            }
            if ((uint8_t)VCALL(v10, 19)(v10, a2, local_258)   == 0) {
                v98 = *(uint128_t *)&local_218[16];
                v99 = *(uint128_t *)&local_218[32];
                v100 = (v10->f0x29c_8 & 2) != 0 ? (uint64_t)v10 + 208 : (uint64_t)v10 + 32;
                v101 = *(uint128_t *)(v100 + 48);
                v102 = *(uint64_u *)(v100 + 40);
                v103 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
                v104 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
                v105 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                v106 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
                v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v108 = *(v256_u *)v100;
                *(uint64_u *)&local_258[32] = *(uint64_u *)(v100 + 32);
                *(uint64_u *)&local_258[40] = v102;
                *(v256_u *)local_258 = v108;
                v109 = *(uint128_t *)local_218;
                v110 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v101), v8);
                v111 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
                v112 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
                v113 = v_fmuladd32x4(v_fneg32x4(v104), v112, v_fmul32x4(v111, v103));
                v114 = v_fmuladd32x4(v_fneg32x4(v111), v106, v_fmul32x4(v105, v112));
                v115 = v_fmuladd32x4(v_fneg32x4(v105), v103, v_fmul32x4(v104, v106));
                v116 = v_shuffle32x4(v_fmul32x4(v113, v99), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = rcpps(v118);
                v120 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
                v121 = v_shuffle32x4(v115, v113, 0, 4, 1, 5);
                v122 = *(uint32_u *)&local_258[8];
                v123 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119) & v_fcmp_une32x4(v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000));
                v124 = *(uint32_u *)&local_258[40];
                v125 = v_fmul32x4(v123, v_shuffle32x4(v_shuffle32x4(v115, v113, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v126 = *(uint32_u *)local_258;
                v127 = v_fmul32x4(v123, v_shuffle32x4(v121, v120, 0, 4, 1, 5));
                v128 = v_fmul32x4(v123, v_shuffle32x4(v121, v120, 2, 6, 3, 7));
                v129 = *(uint32_u *)&local_258[4];
                v130 = *(uint32_u *)&local_258[16];
                v131 = *(uint32_u *)&local_258[20];
                v132 = *(uint32_u *)&local_258[24];
                v133 = *(uint32_u *)&local_258[32];
                v134 = *(uint32_u *)&local_258[36];
                *(uint128_t *)local_258 = v_fmuladd32x4(v125, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v128, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v127, v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
                v135 = (uint32_t)v110;
                v136 = v_fmuladd32x4(v125, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v127, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
                *(uint128_t *)&local_258[48] = v136;
                v137 = v_fmuladd32x4(v125, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v128, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v127, v_shuffle32x4(v130, v130, 0, 0, 0, 0))));
                v138 = v_fmuladd32x4(v125, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v128, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v127, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
            } else {
                v136 = __clobbered_xmm3;
                v137 = *(uint128_t *)&local_258[16];
                v138 = *(uint128_t *)&local_258[32];
            }
            v139 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v136, v136)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)&local_258[16] = v_fmuladd32x4(v138, 0, v_fmul32x4(v139, v137));
            *(uint128_t *)&local_258[32] = v_fmuladd32x4(v_fneg32x4(v137), 0, v_fmul32x4(v139, v138));
            goto L_b33;
        default:
            __unreachable();
        }
        if (v10 == NULL) {
            return (uint64_t)v10;
        }
        if ((uint8_t)VCALL(v10, 19)(v10, a2, local_258)   == 0) {
            v140 = *(uint128_t *)&local_218[16];
            v141 = *(uint128_t *)local_218;
            v142 = *(uint128_t *)&local_218[32];
            v143 = (v10->f0x29c_8 & 2) != 0 ? (uint64_t)v10 + 208 : (uint64_t)v10 + 32;
            v144 = *(uint128_t *)(v143 + 48);
            v145 = *(uint64_u *)(v143 + 40);
            v146 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
            v147 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
            v148 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
            v149 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
            v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v144, v144, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v151 = *(v256_u *)v143;
            *(uint64_u *)&local_258[32] = *(uint64_u *)(v143 + 32);
            *(uint64_u *)&local_258[40] = v145;
            *(v256_u *)local_258 = v151;
            v152 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v150, v150, 1, 3), 0x4200000042000000, v144), v8);
            v153 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
            v154 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
            v155 = v_fmuladd32x4(v_fneg32x4(v147), v154, v_fmul32x4(v153, v146));
            v156 = v_fmuladd32x4(v_fneg32x4(v153), v149, v_fmul32x4(v148, v154));
            v157 = v_fmuladd32x4(v_fneg32x4(v148), v146, v_fmul32x4(v147, v149));
            v158 = v_shuffle32x4(v_fmul32x4(v155, v142), 0, 0, 1, 2, 7);
            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = rcpps(v160);
            v162 = v_shuffle32x4(v156, 0, 0, 4, 1, 5);
            v163 = v_shuffle32x4(v157, v155, 0, 4, 1, 5);
            v164 = *(uint32_u *)&local_258[8];
            v165 = *(uint32_u *)&local_258[4];
            v166 = *(uint32_u *)&local_258[24];
            v167 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v161, u128(0xbf800000bf800000, 0xbf800000bf800000))), v161, v161) & v_fcmp_une32x4(v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000));
            v168 = *(uint32_u *)&local_258[40];
            v169 = v_fmul32x4(v167, v_shuffle32x4(v163, v162, 0, 4, 1, 5));
            v170 = v_fmul32x4(v167, v_shuffle32x4(v163, v162, 2, 6, 3, 7));
            v171 = v_fmul32x4(v167, v_shuffle32x4(v_shuffle32x4(v157, v155, 2, 6, 3, 7), v_shuffle32x4(v156, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v172 = *(uint32_u *)local_258;
            v173 = *(uint32_u *)&local_258[16];
            v174 = *(uint32_u *)&local_258[20];
            v175 = *(uint32_u *)&local_258[32];
            v176 = *(uint32_u *)&local_258[36];
            *(uint128_t *)local_258 = v_fmuladd32x4(v171, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v170, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmul32x4(v169, v_shuffle32x4(v172, v172, 0, 0, 0, 0))));
            *(uint128_t *)&local_258[16] = v_fmuladd32x4(v171, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v170, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fmul32x4(v169, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
            v177 = (uint32_t)v152;
            *(uint128_t *)&local_258[32] = v_fmuladd32x4(v171, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmuladd32x4(v170, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fmul32x4(v169, v_shuffle32x4(v175, v175, 0, 0, 0, 0))));
            *(uint128_t *)&local_258[48] = v_fmuladd32x4(v171, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v170, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v169, v_shuffle32x4(v177, v177, 0, 0, 0, 0))));
        }
    }
L_b33:
    v178 = a1->f0x0_32;
    v179 = a1->f0x4_32;
    v180 = a1->f0x8_32;
    *(uint128_t *)&local_258[48] = v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), *(uint128_t *)local_258, *(uint128_u *)&local_258[48])));
    v181 = a1->f0x54_8;
    if ((v181 & 4) == 0) {
        v182 = v181;
    } else {
        a1->f0x30_8 = (uint8_t)sub_1443be280(a1, local_258);
        v182 = a1->f0x54_8;
    }
    if ((v182 & 0x10) != 0) {
        v183 = (struct s_1443bbcd0_0 *)sub_1443bbb80();
        if (v183 != NULL) {
            sub_1443bbcd0(v183, a2, ((struct s_14021df50_1 *)(local_258)), ((struct s_14007c4d0_32 *)(&local_1d8)));
        }
        v182 = a1->f0x54_8;
    }
    if ((int8_t)v182 <= -1) {
        sub_1443be3a0(a2->f0x9c_32, local_258);
        v182 = a1->f0x54_8;
    }
    v10 = (struct s_1443bd120_34 *)sub_14531ddb0(a2->f0x9c_32);
    if (v10 != NULL) {
        v184 = *(uint128_t *)local_258;
        v185 = *(uint128_t *)&local_258[16];
        v186 = *(uint128_t *)&local_258[32];
        v187 = v_shuffle32x4(v186, v_shuffle32x4(v184, v185, 0, 5, 2, 3), 4, 5, 2, 3);
        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 2, 0, 5, 6), v_shuffle32x4(v187, v187, 1, 2, 4, 5));
        v189 = v_fadd32x4(v188, v_shuffle32x4(v187, v187, 0, 1, 6, 4));
        v190 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v187, v188), v189, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v191 = rsqrtps(v190);
        v192 = v_shuffle32x4(v_shuffle32x4(v185, v186, 4, 5, 2, 3), v184, 2, 0, 5, 4);
        v193 = v_shuffle32x4(v_shuffle32x4(v184, v185, 4, 5, 2, 3), v186, 0, 5, 2, 3);
        v194 = v_shuffle32x4(v193, v193, 1, 2, 4, 4);
        v195 = v_fadd32x4(v192, v194);
        v196 = v_fsub32x4(v192, v194);
        v197 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v198 = *(uint32_u *)&local_258[40];
        v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
        v200 = v_shuffle32x4(v195, v196, 1, 0, 4, 6);
        v201 = v_shuffle32x4(v195, v196, 0, 5, 2, 3);
        v202 = (uint32_t)v197;
        v203 = *(uint32_u *)local_258;
        v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
        v205 = *(uint32_u *)&local_258[20];
        v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
        v207 = (uint32_t)v_fcmp_olt32x4(0, v189);
        v208 = *(uint128_t *)&local_258[48];
        local_1a8 = v_select32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v197, v197, 3, 3, 7, 7), v_shuffle32x4(v196, v190, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v204, v199) & v_fcmp_olt32x4(v206, v199), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_shuffle32x4(v200, v190, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v204, v206), v_fmul32x4(v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v201, v201, 1, 2), v190, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v195, v200, 0, 2, 4, 6), v190, 4, 1, 2, 3)))));
        local_1b8 = v208;
        sub_143401b50(((struct s_143401aa0_0 *)(local_198)), (v182 >> 1) & 1, a2, 0, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), v5 | 0x1d10);
        local_1c8 = local_1d8;
        sub_143401d50(local_198, &local_1c8);
        *(uint8_t *)&local_198[207] = a1->f0x40_8;
        *(uint8_t *)&local_198[208] = a1->f0x44_8;
        *(uint8_t *)&local_198[204] = 1;
        v209 = a1->f0x48_64;
        *(uint64_u *)&local_198[172] = v209;
        *(uint32_u *)&local_198[192] = as_f32((uint32_t)v209) > -1.0f ? (uint32_t)((uint64_t)(as_f32((uint32_t)v209) == 1.0f) * 3) : 3;
        v10 = (struct s_1443bd120_34 *)sub_1451d3090(((struct class_146401200 *)(v10)), ((struct s_140315ed0_1 *)(local_198)));
        v182 = a1->f0x54_8;
    }
    a1->f0x54_8 = v182 | 1;
    return (uint64_t)v10;
}

uint64_t sub_1443bdfa0(struct s_1443bdfa0_0 *a1, void *a2)
{
    struct s_1443bdfa0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    v256_t v5;
    struct s_140315fb0_0 *v39;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[106];

    v1 = (struct s_1443bdfa0_32 *)sub_1406becf0();
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    if (v1 == NULL) {
        return 0x3f800000;
    }
    if ((uint8_t)VCALL(v1, 19)(v1, a1, local_108)   == 0) {
        v2 = (v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32;
        v3 = *(uint128_t *)(v2 + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(v256_u *)v2;
        *(uint64_u *)&local_108[40] = *(uint64_u *)(v2 + 40);
        *(uint64_u *)&local_108[32] = *(uint64_u *)(v2 + 32);
        *(v256_u *)local_108 = v5;
        v6 = *(uint128_t *)(((char *)(a2)) + 16);
        v7 = *(uint128_t *)a2;
        v8 = *(uint128_t *)(((char *)(a2)) + 32);
        v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)(((char *)(a2)) + 48));
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
        v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v14, v12));
        v18 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v13, v15));
        v19 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rcpps(v21);
        v23 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
        v25 = *(uint32_u *)&local_108[8];
        v26 = *(uint32_u *)&local_108[4];
        v27 = *(uint32_u *)&local_108[24];
        v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22) & v_fcmp_une32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = *(uint32_u *)&local_108[40];
        v30 = v_fmul32x4(v28, v_shuffle32x4(v24, v23, 0, 4, 1, 5));
        v31 = v_fmul32x4(v28, v_shuffle32x4(v24, v23, 2, 6, 3, 7));
        v32 = v_fmul32x4(v28, v_shuffle32x4(v_shuffle32x4(v18, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v33 = *(uint32_u *)local_108;
        v34 = *(uint32_u *)&local_108[16];
        v35 = *(uint32_u *)&local_108[20];
        v36 = *(uint32_u *)&local_108[32];
        v37 = *(uint32_u *)&local_108[36];
        *(uint128_t *)local_108 = v_fmuladd32x4(v32, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)&local_108[16] = v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        v38 = (uint32_t)v9;
        *(uint128_t *)&local_108[32] = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v32, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    }
    v39 = (struct s_140315fb0_0 *)sub_14531ddb0(a1->f0x9c_32);
    if (v39 != NULL) {
        local_c8 = v_fmuladd32x4(*(uint128_t *)&local_108[16], u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)&local_108[48]);
        sub_140316b40(((struct s_140316b40_0 *)(local_b8)), a1, 0, &local_c8, 128, 0, 0, 0);
        *(uint16_u *)&local_b8[104] = 771;
        *(uint8_t *)&local_b8[99] = 1;
        *(uint8_t *)&local_b8[96] = 4;
        sub_1451d3090(v39, ((struct s_140315ed0_1 *)(local_b8)));
        v39 = (struct s_140315fb0_0 *)sub_1451d3090(v39, ((struct s_140315ed0_1 *)(local_b8)));
    }
    return (uint64_t)v39;
}

int32_t sub_1443be280(struct s_1443be280_0 *a1, void *a2)
{
    uint32_t v1;
    float v2, v3, v6, v7, v8;
    uint128_t v4, v5, v9, v10, v12, v13;
    void *v11;

    if (a1->f0x30_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x1c_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x1c_f32 = v2;
        v3 = v2 / a1->f0x24_f32;
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        v5 = sub_1443be3f0(v4);
        v6 = a1->f0x20_f32;
        v7 = a1->f0x18_f32;
        if (!(v6 > 0.0f)) {
            v8 = 0.0f;
        } else {
            v8 = (1.0f - f32_min_x86(1.0f, as_f32(as_u32(v7) & 0x7fffffff) / v6)) * a1->f0x28_f32;
        }
        v9 = (uint128_t)as_u32(v7 * as_f32((uint32_t)v5));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = ((char *)(a2)) + 48;
        v12 = a1->f0x2c_32;
        v13 = (uint128_t)as_u32(v6 * v8 * as_f32((uint32_t)v5 ^ 0x80000000));
        *(uint128_t *)v11 = v_fmuladd32x4(v_fmul32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v10, *(uint128_t *)a2, *(uint128_u *)v11)));
        v1 = as_f32((uint32_t)v4) != 1.0f;
    }
    return v1;
}

void sub_1443be3a0(uint32_t a1, void *a2)
{
    struct s_1443be3a0_32 *v1;
    struct s_1443be3a0_33 *v2;
    v256_t v3;
    uint8_t local_48[64];

    v1 = (struct s_1443be3a0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1443be3a0_33 *)v1->f0x1f30_64;
        if (v2 != NULL && v2->f0x94_32 == 2) {
            v3 = *(v256_u *)a2;
            *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(a2)) + 32);
            *(v256_u *)local_48 = v3;
            sub_1424ae640(v2, local_48, a2);
        }
    }
    return;
}

float sub_1443be3f0(float a1)
{
    float v1;

    if (!(0.2f > a1)) {
        v1 = as_f32((uint32_t)as_u128(cosf(f32_fma(a1, 1.9634955f, -0.3926991f))));
        return v1 * v1 * v1;
    }
    return cosf(f32_fma(a1, -7.853982f, 1.5707964f));
}
