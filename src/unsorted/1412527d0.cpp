#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412527d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1401ff510.h"
#include "unsorted/140229980.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/14027f120.h"
#include "unsorted/14033e5b0.h"
#include "unsorted/140341340.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140901c60.h"
#include "unsorted/14094e5d0.h"
#include "unsorted/1409622f0.h"
#include "unsorted/140962c50.h"
#include "unsorted/140a10c00.h"
#include "unsorted/140acfe80.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140c34a60.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140df2510.h"
#include "unsorted/14102d970.h"
#include "unsorted/14109bd30.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1411595e0.h"
#include "unsorted/14117d4f0.h"
#include "unsorted/141203010.h"
#include "unsorted/141373e60.h"
#include "unsorted/1418d3290.h"
#include "unsorted/141facef0.h"
#include "unsorted/141fad000.h"
#include "unsorted/141fad0c0.h"
#include "unsorted/141fadba0.h"
#include "unsorted/141fae230.h"
#include "unsorted/1424b7950.h"
#include "unsorted/142789490.h"
#include "unsorted/142789530.h"
#include "unsorted/142789570.h"
#include "unsorted/14281f990.h"
#include "unsorted/14281fae0.h"
#include "unsorted/14281fec0.h"
#include "unsorted/142820540.h"
#include "unsorted/143c95f00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edc710.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450021f0.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/145033df0.h"
#include "unsorted/145069eb0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145126410.h"
#include "unsorted/1452444e0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/145285440.h"
#include "unsorted/145311e80.h"
#include "unsorted/1454198d0.h"
#include "unsorted/145535300.h"
#include "unsorted/14575cda0.h"
#include "unsorted/14575cf30.h"

void class_1462f70a0::vf2()
{
    struct s_1412527d0_32 *v1;
    struct s_1412527d0_33 *v2;
    float v3;
    uint8_t v4, v5;

    v1 = (struct s_1412527d0_32 *)this->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412527d0_33 *)sub_144e371c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x80_f32 - v2->f0x54_f32;
    this->f0x80_f32 = v3;
    if (v3 > 0.0f) {
        return;
    }
    this->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 124) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xffffffff;
    this->f0xa8_8 = 0;
    this->f0xa9_8 = this->f0xa9_8 & 0xc0;
    sub_1412528d0(this);
    sub_141252e20(this);
    v4 = this->f0xa8_8;
    if (v4 > 1 || (v4 & 1) != 0) {
        return;
    }
    v5 = this->f0xa9_8;
    if ((v5 & 0x3e) == 0 && (v5 & 1) == 0) {
        if ((uint8_t)sub_141252910(*(uint32_u *)(this->f0xb0_64 + 156)) != 0) {
            sub_1412529d0(this); return;
        }
    }
    return;
}

void sub_1412528d0(struct class_1462f70a0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144da6540(*(uint32_u *)(a1->f0xb0_64 + 156))));
    if (v1 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(v1 + 4768);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(v1 + 4784);
    }
    return;
}

int8_t sub_141252910(uint32_t a1)
{
    struct s_141252910_32 *v1;
    struct s_141252910_33 *v2;
    struct s_141252910_34 *v3;
    struct s_141252910_35 *v4;
    uint64_t v5, v8;
    uint8_t v6;
    int32_t v7;
    uint32_t v9, v10;

    v1 = (struct s_141252910_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_141252910_33 *)sub_144fa1860(a1);
    v3 = (struct s_141252910_34 *)sub_1450bd950(a1);
    v4 = (struct s_141252910_35 *)sub_144da10f0(a1);
    if (v1->f0x1bd0_32 != -1) {
        return 0;
    }
    v5 = sub_1450a1410(v1);
    if ((uint8_t)v5 != 0 || (v2->f0xe40_8 & 4) != 0) {
        return 0;
    }
    if (v3 != NULL && (v3->f0x2154_8 & 8) != 0) {
        return 0;
    }
    v6 = 1;
    if ((v4->f0x3c1_8 & 2) == 0) {
        return v6;
    }
    v7 = v4->f0x3b8_32;
    if (v7 < 1) {
        return v6;
    }
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(((char *)((void *)v4)) + (v8 << 2) + 848);
        if ((v9 & 0xffff0000) == 0x890000) {
            v10 = v9;
            break;
        }
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            v10 = 0xffffffff;
            break;
        }
    }
    return v10 == -1;
}

void sub_1412529d0(struct class_1462f70a0 *a1)
{
    struct s_1412529d0_32 *v1, *v7;
    struct s_1412529d0_33 *v2;
    struct s_1412529d0_34 *v3;
    float v4, v5, v12, v15, v17, v21, v29, v30, v36, v40, v44;
    struct s_1412529d0_35 *v6;
    uint128_t v8, v9, v10, v13, v14, v19, v20, v22, v23, v24, v25, v26, v27, v28, v31, v32, v33, v34,
        v35, v37, v38, v39, v41, v42, v43;
    int32_t v11;
    uint64_t v16, v18;
    uint8_t local_348[48];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[516];

    v1 = (struct s_1412529d0_32 *)a1->f0xb0_64;
    v2 = (struct s_1412529d0_33 *)sub_144e63d10(v1->f0x9c_32);
    v3 = (struct s_1412529d0_34 *)sub_1450021f0(v2->f0x234_32, v2->f0xb30_32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 2 || (uint8_t)(v3->f0xfa_8 - 12) > 2) {
        return;
    }
    if ((a1->f0xa8_8 & 8) != 0) {
        v4 = a1->f0x8c_f32;
        if (v4 == 0.0f) {
            return;
        }
    }
    v5 = as_f32((uint32_t)sub_142789570(v1, 0));
    if (0.1f > v5) {
        return;
    }
    v6 = (struct s_1412529d0_35 *)sub_144e2a320(v3->f0x9c_32);
    memset(local_2d8, 0, 516);
    sub_14281f990(((struct s_14281f990_0 *)(v3)), ((struct s_140198c50_33 *)(local_2d8)));
    sub_14281f990(((struct s_14281f990_0 *)(v6->f0x28_64)), ((struct s_140198c50_33 *)(local_2d8)));
    sub_14281f990(((struct s_14281f990_0 *)(v6->f0x20_64)), ((struct s_140198c50_33 *)(local_2d8)));
    v7 = (struct s_1412529d0_32 *)a1->f0xb0_64;
    v8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((uint8_t)sub_14527f5c0(v7, 1, 0, 1) == 0) {
        sub_142789530(v7, &local_318, 0);
    } else {
        sub_141204260(v7, &local_318);
    }
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v11 = *(uint32_u *)&local_2d8[512];
    v12 = f32_fma(0.5f, v5, 3.0f);
    *(uint128_t *)&local_348[32] = 0;
    if (v11 < 1) {
        v13 = 0;
    } else {
        v14 = local_318;
        v15 = v12 * v12;
        *(uint128_t *)&local_348[32] = 0;
        v16 = 0;
        v17 = -1.0f;
        v13 = 0;
        do {
            v18 = (uint64_t)local_348 + v16;
            v19 = *(uint128_t *)(v18 + 112);
            v20 = v_fsub32x4(v19, v10);
            v21 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
            if (f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) > 0.5f) goto continue_b14;
            v22 = v_shuffle32x4(v20, 0, 0, 1, 6, 3);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v25) > 0.0f) || !(v15 >= as_f32((uint32_t)v25))) goto continue_b14;
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), v14), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            if (!(v29 > 0.0f)) goto continue_b14;
            v30 = v29 + (v15 - as_f32((uint32_t)v25));
            if (v30 > v17) {
                *(uint128_t *)&local_348[32] = *(uint128_t *)(v18 + 128);
                v17 = v30;
                v13 = v19;
            }
        continue_b14:
            v16 = v16 + 32;
        } while ((uint64_t)((int64_t)v11 << 5) != v16);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
        return;
    }
    v31 = v_shuffle32x4(v_fsub32x4(v13, v10), 0, 0, 1, 6, 3);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34)));
    if (v36 > 0.5f) {
        sub_142789490(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_2e8, 0);
        v37 = local_2e8;
        v38 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)&local_348[32]), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        if (f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) > 0.1f) {
            v41 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
            v42 = rcpps(v41);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v31);
            v44 = v36 * -0.8f / v12 + 1.5f;
            local_308 = v43;
            local_2f8 = v37;
            if ((uint8_t)sub_14281fae0(&local_2f8, &local_308, v44, v44) != 0) {
                a1->f0xa8_8 = a1->f0xa8_8 | 1;
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v43;
            }
        }
    }
    return;
}

void sub_141252e20(struct class_1462f70a0 *a1)
{
    void *v1, *v8, *v119, *v151, *v179, *v180, *v205;
    uint64_t v2, v3, v4, v9, v10, v11, v16, v34, v38, v41, v54, v95, v120, v121, v122, v127, v128, v135,
        v147, v157, v161, v170, v172, v189, v206, v207, v208;
    struct s_141252e20_32 *v5, *v13, *v27, *v40, *v52, *v124;
    uint32_t v6, v28, v29, v42, v43, v44, v50, v90, v117, v126, v130, v145, v155, v175, v177, v178, v194,
        v196, v200, v203;
    struct s_141252e20_33 *v7;
    struct s_144e2d5a0_0 *v12;
    uint128_t v14, v15, v17, v20, v21, v22, v32, v33, v35, v36, v51, v57, v58, v59, v60, v62, v63, v64,
        v65, v66, v67, v68, v69, v72, v82, v85, v86, v87, v89, v98, v99, v100, v101, v102, v103, v104,
        v105, v109, v110, v132, v140, v152, v153, v154, v162, v163, v164, v165, v183, v185, v190, v191;
    uint8_t v18, v26, v30, v31, v45, v48, v53, v61, v78, v79, v80, v81, v88, v94, v107, v108, v111, v131,
        v136, v137, v139, v150, v166, v169, v171, v173, v174, v204;
    bool v19, v25, v77, v91, v188;
    struct s_1410daae0_0 *v23;
    struct s_141252e20_34 *v24;
    struct s_14102dad0_1 *v37, *v76;
    float v39, v46, v47, v49, v56, v70, v71, v73, v74, v75, v83, v84, v96, v97, v106, v112, v114, v115,
        v123, v133, v134, v138, v141, v142, v143, v144, v167, v182, v184, v186, v187;
    struct s_141252e20_35 *v55;
    struct s_141252e20_36 *v92;
    struct s_141252e20_37 *v93;
    struct s_1401ff510_0 *v113;
    struct s_141252e20_39 *v116;
    struct s_141252e20_38 *v118;
    struct s_141252e20_40 *v125;
    struct s_140066b50_0 *v129;
    struct s_141252e20_55 *v146;
    struct s_141252e20_58 *v148;
    struct s_141252e20_41 *v149;
    struct s_141252e20_42 *v156;
    struct s_141252e20_61 *v158;
    struct s_141252e20_62 *v159;
    struct s_141252e20_43 *v160;
    struct s_141252e20_44 *v168;
    struct s_141252e20_45 *v176;
    struct s_141252e20_46 *v181;
    struct s_141252e20_47 *v192;
    struct s_141252e20_48 *v193;
    struct s_141252e20_49 *v195;
    struct s_141252e20_50 *v197;
    struct s_141252e20_51 *v198;
    struct s_141252e20_52 *v199;
    struct s_141252e20_53 *v201;
    struct s_141252e20_54 *v202;
    uint8_t local_8e1;
    uint8_t local_8e0[2];
    uint8_t local_8de;
    uint8_t local_8dd[4];
    uint8_t local_8d9[17];
    uint32_t local_8c8;
    uint8_t local_8c4[40];
    uint32_t local_89c;
    uint32_t local_898;
    uint32_t local_894;
    uint32_t local_890;
    uint32_t local_88c;
    uint8_t local_888[44];
    uint32_t local_85c;
    uint128_t local_858;
    uint64_t local_840;
    uint8_t local_838[32];
    uint128_t local_818;
    uint8_t local_808[32];
    uint64_t local_7e8;
    uint8_t local_7dc[20];
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[25];

    sub_140df3640(a1);
    if ((uint8_t)sub_140acfe80(a1, ((struct class_1462e6510 *)(a1->f0xb0_64))) == 0) {
        sub_144e71130(a1->f0x100_32);
        a1->f0x106_16 = 0;
        a1->f0x108_32 = 0;
        v1 = (void *)a1->f0xe8_64;
        if (v1 == NULL) {
            return;
        }
        memset(v1, 0, (uint32_t)a1->f0x104_16 << 6);
        if (a1->f0x104_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xe8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x104_16);
        }
    } else {
        v5 = (struct s_141252e20_32 *)a1->f0xb0_64;
        v6 = v5->f0x9c_32;
        v7 = (struct s_141252e20_33 *)sub_144d9f7c0(v6);
        if (v7 == NULL) {
            sub_144e71130(a1->f0x100_32);
            a1->f0x106_16 = 0;
            a1->f0x108_32 = 0;
            v8 = (void *)a1->f0xe8_64;
            if (v8 == NULL) {
                return;
            }
            memset(v8, 0, (uint32_t)a1->f0x104_16 << 6);
            if (a1->f0x104_16 != 0) {
                v9 = 0;
                v10 = 42;
                do {
                    v9 = v9 + 1;
                    v11 = a1->f0xe8_64 + v10;
                    *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v11 = 0;
                    *(uint16_u *)(v11 - 2) = 0xffff;
                    v10 = v10 + 64;
                } while (v9 < a1->f0x104_16);
            }
        } else {
            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v7)) + 8144))) != 0) {
                *(uint64_u *)&local_8c4[20] = sub_144e63d10(v6);
                sub_141204260(v5, local_838);
                *(ptr_u *)&local_888[24] = v7;
                v12 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v7);
                v13 = (struct s_141252e20_32 *)a1->f0xb0_64;
                *(ptr_u *)&local_808[24] = v12;
                v14 = sub_144e2d5a0(v12, v13, local_608, 0, 0);
                v15 = *(uint128_t *)local_838;
                local_8e1 = 0;
                *(uint8_t *)local_8e0 = 0;
                *(uint8_t *)local_8dd = 0;
                local_85c = 0;
                local_840 = 0;
                *(uint8_t *)local_8d9 = 0;
                *(uint32_u *)local_7dc = 0;
                local_88c = 0x7f7fffff;
                *(uint32_u *)local_8c4 = 0x7f7fffff;
                local_8c8 = 0x7f7fffff;
                local_890 = 0x7f7fffff;
                local_894 = v14;
                local_858 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_738 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                *(uint64_u *)local_808 = 0x7f8000007f800000;
                *(uint64_u *)&local_808[8] = 0x7f8000007f800000;
                local_748 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_788 = v15;
                local_798 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_818 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v16 = sub_14281fec0(a1, &local_858, local_808, ((uint64_t)(&local_88c)), ((uint64_t)(&local_788)), ((uint64_t)(&local_894)));
                v17 = local_788;
                *(uint8_t *)&local_8e0[1] = v16;
                *(uint128_t *)local_888 = v17;
                v18 = (uint8_t)sub_141203010(a1, ((struct s_14001b020_1 *)(&local_738)), &local_748, local_8c4, ((uint64_t)(local_7dc)), ((uint64_t)(&local_840)), ((uint64_t)(local_8d9)));
                v19 = v18 == 0;
                if (!v19 && as_f32(local_88c) > *(float_u *)local_8c4) {
                    v20 = local_748;
                    local_858 = local_738;
                    *(uint128_t *)local_808 = v20;
                }
                v21 = local_858;
                v22 = local_788;
                local_7e8 = 0;
                local_618 = v21;
                local_628 = v22;
                v23 = (struct s_1410daae0_0 *)sub_145535300(a1, ((uint64_t)(&local_798)), ((uint64_t)(&local_8c8)), ((uint64_t)(&local_85c)), ((uint64_t)(&local_890)), ((uint64_t)(local_8dd)), ((uint64_t)(&local_8e1)), ((uint64_t)(local_8e0)), ((uint64_t)(&local_818)), ((uint64_t)(&local_628)), ((uint64_t)(&local_7e8)), ((uint64_t)(&local_618)));
                sub_141373e60(a1);
                v24 = ((struct s_141252e20_34 *)(*(ptr_u *)&local_888[24]));
                sub_141facef0(a1, v24->f0x1490_32, v24->f0x149c_32, &local_89c, ((uint64_t)(&local_898)));
                v25 = v23 == NULL;
                if ((~v18 & v25) == 0) {
                    a1->f0x11c_32 = *(uint32_u *)&g_14abbef40 + 500;
                    a1->f0x13c_32 = *(uint32_u *)(as_f32(local_8c8) > *(float_u *)local_8c4 ? (uint64_t)local_7dc : (uint64_t)&local_85c);
                }
                v26 = (uint8_t)sub_1418d3290(a1, local_888);
                *(uint8_t *)&local_8dd[1] = v26;
                if (v26 == 0) {
                    v27 = (struct s_141252e20_32 *)a1->f0xb0_64;
                    if ((uint8_t)sub_140962870(v27->f0x9c_32) == 0) {
                        if (!v25) {
                            if ((uint8_t)sub_1410daae0(v23, v27) != 0) goto L_14125329e;
                        }
                        v28 = local_890;
                        v29 = local_8c8;
                        v30 = *(uint8_t *)local_8e0;
                        v31 = local_8e1;
                        v32 = *(uint128_t *)(v23 != NULL ? (uint64_t)&local_798 : (uint64_t)a1 + 496);
                        local_638 = local_818;
                        v33 = *(uint32_u *)local_8c4;
                        local_648 = v32;
                        v34 = sub_142820540(a1, v33, &local_648, v23, v29, v28, v31, v30, ((uint64_t)(&local_638)), ((uint64_t)(local_888)));
                        if ((uint8_t)v34 == 0) {
                        L_14125329e:
                            v34 = sub_142820880(a1, local_888);
                            if ((uint8_t)v34 == 0) {
                                *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
                                goto L_b35;
                            }
                        }
                        v35 = *(uint128_t *)local_888;
                        *(uint32_u *)&local_8c4[32] = 0;
                        *(uint32_u *)&local_8d9[13] = (v34 & 0xffffffffffffff00) | 1;
                        *(uint128_t *)(((char *)((void *)a1)) + 512) = v35;
                        goto L_1412534e4;
                    }
                }
            L_b35:
                *(uint32_u *)&local_8c4[32] = (uint32_t)sub_14117d4f0(a1, local_888);
                *(uint32_u *)&local_8d9[13] = 0;
            L_1412534e4:
                v36 = local_858;
                v37 = (struct s_14102dad0_1 *)local_840;
                *(ptr_u *)&local_8c4[4] = v23;
                local_658 = v36;
                v38 = sub_14102d970(a1, v37, &local_658);
                v39 = *(float_u *)local_8c4;
                v40 = (struct s_141252e20_32 *)a1->f0xb0_64;
                *(uint8_t *)&local_8dd[3] = v38;
                *(float_u *)&local_8c4[16] = f32_min_x86(v39, as_f32(local_88c));
                v41 = sub_141fad000(v40, v37);
                if ((*(uint8_t *)&local_8e0[1] | v18) != 1) {
                    v42 = 0;
                    v43 = 0;
                    v44 = 0;
                    v45 = 0;
                } else {
                    v46 = *(float_u *)&local_8c4[16];
                    v47 = as_f32(local_898);
                    v48 = 3.4028235e38f > v46;
                    v49 = as_f32(local_89c);
                    v50 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)local_838, local_788));
                    v51 = local_894;
                    v42 = ((uint64_t)v50 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v50 & 7) != 0);
                    v43 = (uint32_t)v_fcmp_olt32x4(0, v51) & (uint32_t)v_fcmp_olt32x4(v51, v14);
                    v44 = (v49 >= v46) & ((v49 > 0.0f) & v48);
                    v45 = (v47 >= v46) & ((v47 >= 0.0f) & ~(uint8_t)v41 & v48);
                }
                v52 = (struct s_141252e20_32 *)a1->f0xb0_64;
                *(uint32_u *)&local_8c4[36] = v42;
                v53 = *(uint8_t *)local_8dd;
                *(uint8_t *)&local_8dd[2] = v41;
                *(uint32_u *)&local_888[36] = v43;
                v54 = sub_144e6ea40(v52->f0x9c_32);
                *(uint64_u *)&local_808[16] = v54;
                if (v54 == 0) {
                    *(uint64_u *)&local_8d9[1] = 0;
                } else {
                    *(uint64_u *)&local_8d9[1] = ((uint64_u)(sub_144e6e9f0(((void *)(v54)))));
                }
                v55 = ((struct s_140d0ce50_32 *)(*(ptr_u *)&local_8c4[20]));
                *(uint32_u *)&local_888[40] = v44;
                if (v55 == NULL) {
                    v56 = 0.25f;
                } else {
                    v56 = as_f32(v55->f0xa48_32);
                }
                v57 = *(uint128_t *)(((char *)((void *)v52)) + 112);
                *(uint64_u *)&local_888[16] = v24->f0x1610_64;
                local_6d8 = v57;
                sub_144dc3790(&local_6d8, &local_758);
                v58 = local_758;
                v59 = local_858;
                v60 = *(uint128_t *)local_838;
                v61 = a1->f0x23f_8 | a1->f0x23e_8;
                *(uint128_t *)&local_838[16] = v58;
                *(uint128_t *)&local_7dc[4] = v59;
                v62 = v_shuffle32x4(v_fsub32x4(v59, v58), 0, 0, 1, 6, 3);
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                if ((v61 & 1) == 0) {
                    v67 = (uint128_t)as_u32(v39);
                } else {
                    local_6e8 = v57;
                    sub_144dc3790(&local_6e8, &local_668);
                    v68 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 432), local_668);
                    v69 = v_fmul32x4(v68, v68);
                    v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                    v71 = as_f32(rsqrtss(as_u32(v70)));
                    v72 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v70), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v71 * v71 * v70, -0.5f, 0.5f), v71, v71) * v70), 0, 32);
                    v67 = insert128(v72, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v72) - v56, 0.0f), v39)), 0, 32);
                }
                v73 = *(float_u *)&local_8c4[16];
                v74 = as_f32(local_898);
                v75 = as_f32(local_8c8);
                v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8c4[4]));
                local_8de = 0;
                v77 = v76 != NULL;
                if (v77) {
                    v78 = 1;
                } else {
                    v78 = (v75 - as_f32((uint32_t)v67) > 0.5f) & v18;
                }
                v79 = v45 | v53;
                v80 = v79;
                if ((((v73 > v74) & ((v74 >= 0.0f) & v18 & (3.4028235e38f > v73))) | (*(uint64_u *)&local_888[16] == (uint64_t)a1)) == 0 && v78 != 0) {
                    v81 = v77 | *(uint8_t *)&local_8dd[2];
                    if (v81 == 0) {
                        if (((*(uint64_u *)&local_8d9[1] != 0) & v61) == 0) goto L_b60;
                    } else if (*(uint64_u *)&local_8d9[1] == 0) goto L_b60;
                    if ((uint8_t)sub_14109c160(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_8d9[1]))) != 0) {
                        if (v77) {
                            v67 = (uint128_t)as_u32(v75);
                        }
                        v82 = *(uint128_t *)(v77 ? (uint64_t)&local_798 : (uint64_t)local_808);
                        if (v81 != 0) {
                            v83 = 0.0f;
                        } else {
                            v84 = a1->f0x164_f32;
                            v83 = v84 * v84;
                        }
                        v85 = local_858;
                        v86 = local_818;
                        v87 = *(uint128_t *)local_838;
                        local_6a8 = v82;
                        v88 = v77 & (v39 > v75);
                        local_678 = v85;
                        local_688 = v86;
                        local_698 = v87;
                        sub_141fad0c0(a1, &local_8de, ((void *)(v88 != 0 ? (uint64_t)v76 : (uint64_t)v37)), v67, ((uint64_t)(&local_6a8)), ((uint64_t)(&local_698)), ((uint64_t)(&local_688)), v83, v88, v56, ((uint64_t)(&local_678)));
                    }
                }
            L_b60:
                v89 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v65), v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v65, v_fmul32x4(v66, v66)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66)), v60);
                sub_141fadba0(a1);
                v90 = *(uint32_u *)&local_888[40];
                v91 = v79 != 0;
                if (v91 || (uint8_t)v90 != 0) {
                    v92 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_888[24]));
                    if (v19) {
                        v93 = ((struct class_14653e240 *)(*(ptr_u *)&local_8c4[20]));
                        v94 = v90;
                    } else if (v53 == 0) {
                        v95 = sub_1424b9380(*(uint32_u *)(a1->f0xb0_64 + 156));
                        v93 = ((struct class_14653e240 *)(*(ptr_u *)&local_8c4[20]));
                        if ((uint8_t)v95 == 0) {
                            v96 = -0.9f;
                            v97 = -0.7f;
                        } else if ((uint8_t)sub_14527f5c0(((void *)(a1->f0xb0_64)), 1, 0, 1) != 0) {
                            v96 = -0.9f;
                            v97 = -0.7f;
                        } else {
                            v96 = -0.5f;
                            v97 = -0.25f;
                        }
                        v98 = *(uint128_t *)local_808;
                        v99 = (uint64_t)v98;
                        v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = rsqrtps(v102);
                        if (*(uint8_t *)&local_8d9[13] != 0) {
                            v104 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                        } else {
                            v104 = v60;
                        }
                        v105 = v_fmul32x4(v_fcmp_olt32x4(0, v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v98), v104);
                        if (local_8de != 0) {
                            v96 = -1.0f;
                            v97 = -1.0f;
                        }
                        v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                        v107 = v91 & (v96 >= v106);
                        v108 = ((uint8_t)v90 != 0) & (v97 >= v106);
                        if (*(uint8_t *)&local_8d9[13] == 0) {
                            v80 = v107;
                            v94 = v108;
                        } else {
                            v109 = v_shuffle32x4(v_fmul32x4(v89, v104), 0, 0, 1, 2, 7);
                            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                            v111 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) > 0.5f;
                            v80 = v107 & v111;
                            v94 = v108 & v111;
                        }
                        if (*(uint64_u *)&local_888[16] != (uint64_t)a1) {
                            v112 = v93->f0x638_f32;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v112) ^ u128(0x8000000080000000, 0x8000000080000000))), v112) > 1.0f) {
                                v80 = 0;
                                v94 = 0;
                                goto L_b89;
                            }
                        }
                        if (((v80 | v94) & 1) == 0) {
                            v80 = 0;
                            v94 = 0;
                        } else if (a1->f0x230_32 != 0x1ffff) {
                            v80 = 0;
                            v94 = 0;
                        } else {
                            v113 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_8d9[1]));
                            if (v113 != NULL) {
                                v114 = as_f32((uint32_t)sub_1401ff510(v113, 0x216dc3c));
                                if (f32_lessgreater(v114, 0.0f)) {
                                    v80 = 0;
                                    v94 = 0;
                                } else if (f32_unordered(v114, 0.0f)) {
                                    v80 = 0;
                                    v94 = 0;
                                } else {
                                    v115 = as_f32((uint32_t)sub_1401ff510(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_8d9[1])), 0xc2499d5a));
                                    if (f32_lessgreater(v115, 0.0f)) {
                                        v80 = 0;
                                        v94 = 0;
                                    } else if (f32_unordered(v115, 0.0f)) {
                                        v80 = 0;
                                        v94 = 0;
                                    } else if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_8d9[1])), 0xafd92b09) != 0) {
                                        v80 = 0;
                                        v94 = 0;
                                    }
                                }
                            }
                        }
                    } else {
                        v93 = ((struct class_14653e240 *)(*(ptr_u *)&local_8c4[20]));
                        v94 = v90;
                    }
                L_b89:
                    v116 = (struct s_141252e20_39 *)sub_144eda820(*(uint32_u *)(a1->f0xb0_64 + 156));
                    if (v116 != NULL) {
                        v116->f0x12_8 = v116->f0x12_8 | 0x20;
                    }
                    if (v80 != 0) {
                        v117 = a1->f0x128_32 + 1;
                        a1->f0x128_32 = v117;
                        v80 = v117 < (uint32_t)sub_142820a10(a1) ? 0 : (uint32_t)v80;
                        sub_142820b10(a1);
                        goto L_b97;
                    }
                } else {
                    v118 = (struct s_141252e20_38 *)sub_144eda820(*(uint32_u *)(a1->f0xb0_64 + 156));
                    v92 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_888[24]));
                    if (v118 != NULL) {
                        v118->f0x12_8 = v118->f0x12_8 & 0xdf;
                    }
                    v80 = 0;
                    v94 = v90;
                    v93 = ((struct class_14653e240 *)(*(ptr_u *)&local_8c4[20]));
                }
                a1->f0x128_32 = 0;
                sub_144e71130(a1->f0x100_32);
                a1->f0x106_16 = 0;
                a1->f0x108_32 = 0;
                v119 = (void *)a1->f0xe8_64;
                if (v119 != NULL) {
                    memset(v119, 0, (uint32_t)a1->f0x104_16 << 6);
                    if (a1->f0x104_16 != 0) {
                        v120 = 0;
                        v121 = 42;
                        do {
                            v120 = v120 + 1;
                            v122 = a1->f0xe8_64 + v121;
                            *(uint64_u *)(v122 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v122 = 0;
                            *(uint16_u *)(v122 - 2) = 0xffff;
                            v121 = v121 + 64;
                        } while (v120 < a1->f0x104_16);
                    }
                }
            L_b97:
                if (*(uint8_t *)local_8d9 != 0) {
                    v123 = 0.001f;
                } else {
                    v123 = 0.01f;
                }
                v124 = (struct s_141252e20_32 *)a1->f0xb0_64;
                v125 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                v126 = v124->f0x9c_32;
                local_6f8 = *(uint128_t *)(((char *)((void *)v124)) + 112);
                v127 = sub_140b8d9f0(&local_6f8, v126);
                if (v80 == 0) {
                    v128 = sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v92)) + 5296)));
                    v129 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_8d9[1]));
                    if ((uint8_t)v128 != 0 && (v92->f0x170_32 & 0x800) == 0 && v92->f0x1610_64 == (uint64_t)a1) {
                        sub_14004f4b0(v92);
                    }
                    v130 = *(uint32_u *)&local_8c4[36];
                    v131 = *(uint32_u *)&local_888[36];
                    if ((((uint8_t)v130 | v131) & 1) == 0) {
                        if (v94 != 0) {
                            v132 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
                            v133 = as_f32(local_89c);
                            if (v133 != 0.0f) {
                                v134 = f32_min_x86(as_f32((uint32_t)v132), f32_max_x86(0.25f, *(float_u *)&local_8c4[16] / v133) * as_f32((uint32_t)v132));
                            } else {
                                v134 = 0.0f;
                            }
                            a1->f0xa8_8 = a1->f0xa8_8 | 8;
                            a1->f0x8c_f32 = v134;
                        }
                        if ((*(uint8_t *)&local_8dd[1] | ((uint8_t)*(uint32_u *)&local_8d9[13] | *(uint8_t *)&local_8c4[32])) == 1) {
                            v135 = sub_1454198d0(v92);
                            if ((uint8_t)v135 == 0) {
                                *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)local_888;
                                v136 = a1->f0xa8_8 | 1;
                            } else {
                                v136 = a1->f0xa8_8;
                            }
                            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)local_888;
                            a1->f0xa8_8 = v136 | 2;
                        }
                    } else {
                        if ((v131 & 1) == 0) {
                            v137 = v130;
                        } else {
                            v138 = as_f32(local_894);
                            if (v138 >= 0.101f) {
                                a1->f0x8c_f32 = v138;
                                v139 = 8;
                                v137 = v130;
                            } else {
                                if (v92->f0x148c_8 != 0 || v92->f0x1476_8 == 1) {
                                    sub_14002fc40(v92);
                                    v137 = *(uint32_u *)&local_8c4[36];
                                } else {
                                    v137 = v130;
                                }
                                if (v92->f0x1474_8 != 0) {
                                    v140 = v92->f0x1424_32;
                                } else {
                                    v140 = 0;
                                }
                                if (v138 != 0.0f) {
                                    v141 = v138 * 10.0f;
                                    if (0.0f > v141) {
                                        v142 = 0.0f;
                                    } else {
                                        v143 = f32_min_x86(1.0f, v141);
                                        if (!(v143 > 0.0f)) {
                                            v142 = 0.0f;
                                        } else {
                                            v144 = v143 * as_f32((uint32_t)v140);
                                            if (!(as_f32((uint32_t)v140) > 0.0f)) {
                                                v142 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v144 < as_f32((uint32_t)v140)), 0, 32), v140, (uint128_t)as_u32(f32_min_x86(0.0f, v144))));
                                            } else {
                                                v142 = f32_min_x86(as_f32((uint32_t)v140), v144);
                                            }
                                        }
                                    }
                                } else {
                                    v142 = 0.0f;
                                }
                                a1->f0x70_32 = as_u32(v142);
                                a1->f0x74_64 = 0x23f000000;
                                a1->f0x7c_32 = 5;
                                v139 = 4;
                            }
                            a1->f0xa8_8 = a1->f0xa8_8 | v139;
                        }
                        if (v137 != 0) {
                            v145 = *(uint32_u *)(a1->f0xb0_64 + 156);
                            v146 = (struct s_141252e20_55 *)sub_145069eb0(v145);
                            if ((((uint8_t)v127 ^ 1) | (v146 == NULL)) == 0) {
                                if ((uint8_t)sub_140962c50(((struct s_140003340_1 *)(v146->f0xb0_64)), v146->f0xde_8) != 0) {
                                    v147 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_144da6540(v145))) + 4288) + 16);
                                    local_778 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                    v148 = (struct s_141252e20_58 *)sub_1403744e0(((void *)(v147)));
                                    if ((uint8_t)sub_14501bbd0(v148->f0x60_32, v148->f0xb0_8) == 0) {
                                        local_7c8 = 0;
                                    } else {
                                        sub_141159b80(v148, ((struct s_140005a50_0 *)(&local_7c8)));
                                    }
                                    sub_14575cda0(v146, ((struct s_140014c20_0 *)(local_608)), &local_7c8, &local_778);
                                    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)((uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | v146->f0xdb_8) != 0 ? (uint64_t)local_608 : (uint64_t)local_888);
                                    a1->f0xa8_8 = a1->f0xa8_8 | 1;
                                }
                            }
                            if ((uint8_t)sub_1454198d0(v92) == 0) {
                                *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)local_888;
                                a1->f0xa8_8 = a1->f0xa8_8 | 1;
                            } else {
                                *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)local_888;
                                a1->f0xa8_8 = a1->f0xa8_8 | 2;
                            }
                        }
                    }
                } else {
                    sub_142820bf0(*(uint32_u *)(a1->f0xb0_64 + 156));
                    v149 = (struct s_141252e20_41 *)sub_14026a8d0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                    v129 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_8d9[1]));
                    if (v149 == NULL) {
                        v150 = 0;
                    } else {
                        v150 = (uint8_t)(v149->f0xfa_8 - 9) < 3;
                    }
                    if (*(float_u *)*(uint64_u *)&local_808[24] > 0.0f) {
                        if ((uint8_t)sub_14094e5d0(v92->f0x8_64) == 0) {
                            if (*(uint64_u *)&local_888[16] == (uint64_t)a1) {
                                v151 = ((char *)((void *)v92)) + 5520;
                                sub_140066dc0(((struct s_140066dc0_0 *)(v151)));
                                v152 = v_fsub32x4(*(uint128_t *)v151, *(uint128_u *)&local_7dc[4]);
                                v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                if ((((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > v123) | v150) & 1) == 0) goto L_b140;
                            }
                            v155 = *(uint32_u *)(a1->f0xb0_64 + 156);
                            v156 = (struct s_141252e20_42 *)sub_145069eb0(v155);
                            if ((((uint8_t)v127 ^ 1) | (v156 == NULL)) == 0) {
                                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v156)) + 16))) != 0) {
                                    v157 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_144da6540(v155))) + 4288) + 16);
                                    local_768 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                    v158 = (struct s_141252e20_61 *)sub_1403744e0(((void *)(v157)));
                                    if ((uint8_t)sub_14501bbd0(v158->f0x60_32, v158->f0xb0_8) == 0) {
                                        local_7a8 = 0;
                                    } else {
                                        sub_141159b80(v158, ((struct s_140005a50_0 *)(&local_7a8)));
                                    }
                                    sub_14575cda0(v156, ((struct s_140014c20_0 *)(local_608)), &local_7a8, &local_768);
                                    if ((uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | v156->f0xdb_8) == 0) {
                                        v159 = (struct s_141252e20_62 *)v156->f0xb0_64;
                                        if (v159 == NULL || v159->f0x86_8 != 1) goto L_b109;
                                    }
                                    local_708 = *(uint128_t *)&local_838[16];
                                    if ((uint8_t)sub_14575cf30(v156, &local_708, local_608, a1, *(uint8_t *)&local_8e0[1]) != 0) goto L_b140;
                                }
                            }
                        L_b109:
                            v160 = (struct s_141252e20_43 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
                            if (v160 == NULL) {
                                v161 = 0;
                            } else {
                                v161 = ((uint64_t)(sub_1450021b0(v160->f0x688_64)));
                            }
                            if ((uint8_t)sub_1450a1410(v92) == 0) {
                                local_7b8 = *(uint128_t *)local_838;
                            } else {
                                sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(v92))), &local_7b8, 1);
                            }
                            v162 = v_shuffle32x4(v_fmul32x4(v60, v89), 0, 0, 1, 2, 7);
                            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)))) {
                                v164 = *(uint128_t *)&local_838[16];
                            } else {
                                v164 = *(uint128_t *)&local_7dc[4];
                            }
                            v165 = local_7b8;
                            *(uint128_t *)local_608 = 0;
                            *(uint64_u *)&local_608[16] = 0x3f00000000000000;
                            *(uint8_t *)&local_608[24] = 2;
                            local_718 = v165;
                            sub_1452444e0(local_608, &local_718);
                            local_6b8 = v164;
                            sub_143c95f00(v92, ((struct s_1400044d0_32 *)(&local_6b8)), ((struct s_140003340_34 *)(local_608)), 1, ((uint64_t)(a1)), v161, 1);
                        }
                    }
                L_b140:
                    a1->f0x8c_32 = 0;
                    a1->f0xa8_8 = a1->f0xa8_8 | 8;
                }
                if (v129 == NULL) {
                    v166 = 0;
                } else {
                    if ((uint8_t)sub_140066b50(v129, 0x2078913e) != 0) {
                        a1->f0x8c_32 = 0;
                        a1->f0xa8_8 = a1->f0xa8_8 | 8;
                    }
                    *(uint32_u *)local_608 = 0;
                    if ((uint8_t)sub_14027f120(v129, 0x216dc3c, local_608) == 0) {
                        v166 = 0;
                    } else {
                        v167 = *(float_u *)local_608;
                        v166 = 0.0f != v167;
                        if (*(uint8_t *)local_8e0 == 1) {
                            sub_140917780(((void *)(*(uint64_u *)&local_808[16])), 0x216dc3c, v167, 800);
                        }
                    }
                }
                v168 = (struct s_141252e20_44 *)sub_144eda820(*(uint32_u *)(a1->f0xb0_64 + 156));
                if (v168 == NULL || (v168->f0x36a_8 & 0x20) == 0) {
                    v169 = 0;
                } else {
                    local_6c8 = local_758;
                    v170 = sub_145288f30(&local_6c8);
                    v169 = (uint8_t)v170 ^ 1;
                }
                if (v125 == NULL) {
                    v171 = 0;
                } else if (!(2.0f > v75)) {
                    v171 = 0;
                } else if (v169 == 0) {
                    v171 = local_8e1;
                } else {
                    v172 = sub_141fae230(v125->f0x9c_32);
                    v171 = 1;
                    if ((uint8_t)v172 == 0) {
                        v171 = local_8e1;
                    }
                }
                v173 = v166 & v171;
                v174 = v173;
                v175 = a1->f0x230_32;
                if (v175 != 0x1ffff) {
                    v176 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v177 = v175 & 0x1ffff;
                    v178 = *(uint32_u *)(v176->f0x28_64 + ((uint64_t)v177 << 2));
                    if ((~v178 & v176->f0x30_32) != 0) {
                        v125 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                        a1->f0x230_32 = 0x1ffff;
                    } else if ((v178 & 0x7fe0000) != (v175 & 0xfffe0000)) {
                        v125 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                        a1->f0x230_32 = 0x1ffff;
                    } else {
                        v179 = (void *)v176->f0x0_64;
                        if (v179 == NULL) {
                            v125 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                            a1->f0x230_32 = 0x1ffff;
                        } else {
                            v180 = ((char *)(v179)) + v177 * v176->f0x8_32;
                            v181 = (struct s_141252e20_46 *)sub_144e63d10(*(uint32_u *)(((char *)(v180)) + 156));
                            if (v181 == NULL) {
                                v125 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                                a1->f0x230_32 = 0x1ffff;
                            } else {
                                v182 = v181->f0xa48_f32;
                                local_728 = *(uint128_t *)(((char *)(v180)) + 112);
                                sub_144dc3790(&local_728, local_608);
                                v125 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                                v183 = v_fsub32x4(*(uint128_t *)local_608, *(uint128_u *)&local_838[16]);
                                v184 = v182 + 0.1f + a1->f0x138_f32;
                                v185 = v_fmul32x4(v183, v183);
                                v186 = v184 * v184;
                                v187 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)));
                                v174 = v173 | (v186 > v187);
                                if (!(v186 > v187)) {
                                    a1->f0x230_32 = 0x1ffff;
                                }
                            }
                        }
                    }
                }
                v188 = v93 == NULL;
                if (v188) {
                    if (v174 == 0) {
                        v92->f0x174_32 = (v92->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                        return;
                    }
                } else {
                    if ((v93->f0x227_8 & 0x40) != 0) {
                        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_608)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)));
                        v189 = *(uint64_u *)local_608;
                        if (v189 != 0) {
                            if ((uint8_t)sub_14033e5b0(((void *)(v189)), 8) != 0) {
                                v174 = v174 | (uint8_t)(v93->f0x234_32 >> 14);
                            }
                        }
                    }
                    if ((v174 & 1) == 0) goto L_b197;
                    sub_144e40a00(v93, local_608);
                    v190 = *(uint128_t *)local_608;
                    v191 = v_fmul32x4(v190, v190);
                    if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))))) {
                        v174 = 0;
                        goto L_b197;
                    }
                    v192 = (struct s_141252e20_47 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
                    if (v192 != NULL) {
                        v193 = (struct s_141252e20_48 *)v192->f0x928_64;
                        if (v193 == NULL || v193->f0x14_8 != 1) {
                            v192->f0x904_32 = 0x3e19999a;
                            v194 = v192->f0x224_32;
                        } else {
                            v192->f0x90c_32 = 0x3f000000;
                            v194 = v192->f0x224_32 | 0x20000200;
                            v192->f0xad0_32 = 0x3e99999a;
                        }
                        v192->f0xb79_8 = v192->f0xb79_8 | 0x10;
                        v192->f0x224_32 = v194 | 0x80000000;
                    }
                    if (v125 == NULL) {
                        v92->f0x174_32 = (v92->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                        return;
                    }
                    v195 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v196 = (uint32_t)(((uint64_t)v125 - v195->f0x0_64) / v195->f0x8_32) & 0x1ffff;
                    a1->f0x230_32 = (*(uint32_u *)(v195->f0x28_64 + ((uint64_t)v196 << 2)) & 0xfffe0000) | v196;
                    v174 = 1;
                }
                v197 = (struct s_141252e20_50 *)local_7e8;
                if (((v197 != NULL) & ((v125 != NULL) & local_8e1)) == 1) {
                    v198 = (struct s_141252e20_51 *)sub_144e63d10(v125->f0x9c_32);
                    if (v198 != NULL) {
                        v199 = (struct s_141252e20_52 *)v198->f0x928_64;
                        if (v199 == NULL || v199->f0x14_8 != 1) {
                            v198->f0x904_32 = 0x3e19999a;
                            v200 = v198->f0x224_32;
                        } else {
                            v198->f0x90c_32 = 0x3f000000;
                            v200 = v198->f0x224_32 | 0x20000200;
                            v198->f0xad0_32 = 0x3e99999a;
                        }
                        v198->f0xb79_8 = v198->f0xb79_8 | 0x10;
                        v198->f0x224_32 = v200 | 0x80000000;
                    }
                    v201 = (struct s_141252e20_53 *)sub_144e63d10(v197->f0x9c_32);
                    if (v201 != NULL) {
                        v202 = (struct s_141252e20_54 *)v201->f0x928_64;
                        if (v202 == NULL || v202->f0x14_8 != 1) {
                            v201->f0x904_32 = 0x3e19999a;
                            v203 = v201->f0x224_32;
                        } else {
                            v201->f0x90c_32 = 0x3f000000;
                            v203 = v201->f0x224_32 | 0x20000200;
                            v201->f0xad0_32 = 0x3e99999a;
                        }
                        v201->f0xb79_8 = v201->f0xb79_8 | 0x10;
                        v201->f0x224_32 = v203 | 0x80000000;
                    }
                }
            L_b197:
                if (v188) {
                    v92->f0x174_32 = (v92->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                    return;
                }
                v204 = *(uint8_t *)&local_8dd[3];
                *(uint8_t *)&local_8dd[3] = v204 ^ 1;
                if (v204 != 1 || (v174 & 1) != 0) {
                    v92->f0x174_32 = (v92->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                    return;
                }
                v93->f0x904_32 = 0x3e4ccccd;
                v93->f0xb79_8 = v93->f0xb79_8 | 0x10;
                v93->f0x227_8 = v93->f0x227_8 | 0x80;
                v92->f0x174_32 = (v92->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                return;
            }
            if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v7)) + 5296))) != 0 && (v7->f0x170_32 & 0x800) == 0 && v7->f0x1610_64 == (uint64_t)a1) {
                sub_14004f4b0(v7);
            }
            sub_144e71130(a1->f0x100_32);
            a1->f0x106_16 = 0;
            a1->f0x108_32 = 0;
            v205 = (void *)a1->f0xe8_64;
            if (v205 == NULL) {
                return;
            }
            memset(v205, 0, (uint32_t)a1->f0x104_16 << 6);
            if (a1->f0x104_16 != 0) {
                v206 = 0;
                v207 = 42;
                do {
                    v206 = v206 + 1;
                    v208 = a1->f0xe8_64 + v207;
                    *(uint64_u *)(v208 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v208 = 0;
                    *(uint16_u *)(v208 - 2) = 0xffff;
                    v207 = v207 + 64;
                } while (v206 < a1->f0x104_16);
            }
        }
    }
    return;
}
