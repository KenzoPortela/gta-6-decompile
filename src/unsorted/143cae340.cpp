#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cae340.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140039400.h"
#include "unsorted/140048260.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140069300.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140095400.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104a00.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14033c250.h"
#include "unsorted/1404b6960.h"
#include "unsorted/140550de0.h"
#include "unsorted/140560460.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14063a980.h"
#include "unsorted/140832db0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a87450.h"
#include "unsorted/140adf130.h"
#include "unsorted/140ca00e0.h"
#include "unsorted/140da15d0.h"
#include "unsorted/140ecb270.h"
#include "unsorted/14102e0c0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141235fd0.h"
#include "unsorted/1412854e0.h"
#include "unsorted/14136d220.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1414b2d80.h"
#include "unsorted/14152d830.h"
#include "unsorted/14162a150.h"
#include "unsorted/14171fdf0.h"
#include "unsorted/14197bf70.h"
#include "unsorted/141ac9120.h"
#include "unsorted/141b934d0.h"
#include "unsorted/141d561c0.h"
#include "unsorted/141e92620.h"
#include "unsorted/14205c150.h"
#include "unsorted/142080950.h"
#include "unsorted/142d5e6e0.h"
#include "unsorted/142d75890.h"
#include "unsorted/1437edee0.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ed9fc0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f998c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa1d0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452069d0.h"
#include "unsorted/145221f40.h"
#include "unsorted/145238e40.h"
#include "unsorted/1452ae150.h"
#include "unsorted/145353d10.h"
#include "unsorted/14540c4c0.h"
#include "unsorted/1454357e0.h"
#include "unsorted/14551e760.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145da9c80.h"

int8_t sub_143cae340(struct s_143cae340_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    float v3, v5, v6;
    struct s_143cae340_32 *v4;

    v1 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2672))) & 7) != 0) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2688))) & 7) != 0) {
        return v1;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 2704);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        return v1;
    }
    v3 = a1->f0xaf0_f32;
    if (v3 != -1.0f) {
        return v1;
    }
    v4 = (struct s_143cae340_32 *)a1->f0x928_64;
    if (v4 != NULL && (uint8_t)(v4->f0xc_8 - 3) >= 254) {
        v5 = v4->f0x70_f32;
        v6 = a1->f0xa60_f32;
        if (v5 != v6) {
            return v1;
        }
    }
    return 0;
}

void sub_143cae400(struct s_143cae400_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm0;
    struct class_1462e6510 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_18;

    v1 = (struct class_1462e6510 *)a1->f0x0_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_18 = v_fmuladd32x4(v_shuffle32x4(xmm0, (uint128_t)a1->f0x20_32, -1, -1, 4, -1), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), *(uint128_u *)(((char *)((void *)a1)) + 16));
    ((struct class_1462e6510 *)(v1))->vf47(&local_18, (a3 & 0xffffffffffffff00) | 1, 1, 0);
    return;
}

void sub_143cae480(struct s_143cae480_0 *a1)
{
    a1->f0xa40_32 = 0;
    return;
}

void sub_143cae490(struct s_143cae490_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0xa40_32 = v1 + (v1 == 0);
    return;
}

uint128_t sub_143cae4b0(struct s_143cae4b0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    a1->f0x22a_8 = a1->f0x22a_8 | 4;
    v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a4, 0, 1, 4, 3), (uint128_t)v1, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 2416) = v2;
    return v2;
}

uint128_t sub_143cae4e0(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint128_t v7;

    v1 = ((char *)(a1)) + 112;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)(a1)) + 128;
    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    v3 = ((char *)(a1)) + 144;
    *(uint128_t *)v3 = v_shuffle32x4(u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), *(uint128_u *)v3, 0, 1, 2, 7);
    v4 = ((char *)(a1)) + 160;
    *(uint128_t *)v4 = v_shuffle32x4(0, *(uint128_u *)v4, 0, 1, 2, 7);
    v5 = ((char *)(a1)) + 176;
    *(uint128_t *)v5 = v_shuffle32x4(0, *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = ((char *)(a1)) + 192;
    v7 = v_shuffle32x4(0, *(uint128_u *)v6, 0, 1, 2, 7);
    *(uint128_t *)v6 = v7;
    return v7;
}

void sub_143cae560(void *a1, struct s_143cae560_1 *a2, struct s_143cae560_2 *a3)
{
    if (a1 == a2) {
        a3->f0x18_16 = 500;
        return;
    }
    if (a2->f0x155_8 == 13) {
        a3->f0x0_32 = 2;
        a3->f0x1c_32 = 0x3dcccccd;
    }
    return;
}

int32_t sub_143cae590(struct s_143cae590_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v6, v7, v8, v11;
    struct s_144fb8950_0 *v2;
    uint64_t v4;
    uint8_t v5;
    struct s_143cae590_34 *v9;
    struct s_143cae590_35 *v10;

    if ((a1->f0x223_8 & 2) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144e23920(v1) == 0) {
        v4 = sub_144db7b40(v1);
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 0;
    }
    if (*(int32_u *)&g_1492dd5c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492dd5c8);
        if (*(uint32_u *)&g_1492dd5c8 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1492dd590))->ctor(0x26287a63);
            *(ptr_u *)&g_1492dd590 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1492dd5c0 = 1;
            v6 = *(uint32_u *)&g_1492dd59c;
            if ((*(uint64_u *)&g_1492dd5b0 | *(uint64_u *)&g_1492dd5a0) == 0) {
                v7 = *(uint32_u *)&g_1492dd598;
            } else {
                v7 = (uint32_t)((fn_t)*(uint64_u *)&g_1492dd5b8)(&g_1492dd5a0);
            }
            *(uint8_t *)&g_1492dd5c0 = (uint8_t)sub_1409d3e70(v7 + v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_143cae7c0);
            sub_1455db934(&g_1492dd5c8);
        }
    }
    if ((uint8_t)sub_144eadaa0(v2) != 0 && ((*(uint8_t *)&g_1492dd5c0 ^ 1) | v5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fb8930(v2) == 0 || (v5 | (*(uint8_t *)&g_1492dd5c0 ^ 1)) != 1) {
        return v3;
    }
    v8 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v9 = (struct s_143cae590_34 *)sub_144d9f7c0(v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_144eada70(v9->f0x14_32, v9->f0x40_8, 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144eada80(v9, 4) != 0 || v9->f0x16f0_32 == 0xb283e4e4) {
            return 0;
        }
    }
    v10 = (struct s_143cae590_35 *)sub_145238e40(v8);
    if (v10 == NULL) {
        return v3;
    }
    v11 = v10->f0x14_32;
    return (rsi & 0xffffffffffffff00) | ((v11 != 6) & (v11 != 1));
}

void sub_143cae760(void *a1)
{
    uint8_t local_1;

    local_1 = 2;
    sub_1414b2d80(((struct s_14002cd70_0 *)(*(uint64_u *)a1)), &local_1, 0);
    return;
}

void sub_143cae780(struct s_143cae780_0 *a1)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x8_64;
    local_18 = *(uint128_t *)(((char *)(v1)) + 1584);
    local_28 = *(uint128_t *)(((char *)(v1)) + 1568);
    sub_14197bf70(((void *)(a1->f0x0_64)), &local_28, &local_18);
    return;
}

void sub_143cae7c0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1492dd590))->dtor(); return;
}

int8_t sub_143cae7d0(uint64_t a1, int8_t a2)
{
    struct s_143cae7d0_32 *v1;

    v1 = (struct s_143cae7d0_32 *)sub_1450f21c0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) != 0) {
            return (a2 < 0) | 1;
        }
    }
    return (a2 < 0) | 0;
}

void sub_143cae810(struct s_143cae810_0 *a1)
{
    uint64_t rbx;
    void *v1, *v23, *v27, *v80, *v98, *v99, *v100, *v103, *v104, *v105, *v121, *v175;
    uint64_t v2, v5, v9, v10, v11, v13, v14, v15, v16, v28, v42, v48, v49, v50, v51, v52, v61, v64, v65,
        v66, v69, v70, v71, v75, v78, v79, v84, v97, v102, v106, v107, v108, v122, v136, v143, v144, v145,
        v146, v147, v156, v159, v160, v161, v164, v165, v166, v170, v173, v174, v179, v191;
    uint8_t v3, v35, v36, v41, v43, v54, v55, v59, v60, v101, v129, v130, v135, v137, v140, v149, v150,
        v154, v155;
    struct s_143cae810_37 *v4;
    struct s_143cae810_36 *v6;
    uint16_t v7, v39, v44, v46, v47, v57, v62, v74, v76, v133, v138, v141, v142, v152, v157, v169, v171;
    uint32_t v8, v17, v18, v19, v21, v22, v29, v37, v38, v56, v68, v73, v81, v82, v85, v87, v89, v109,
        v110, v112, v113, v114, v116, v117, v123, v131, v132, v151, v163, v168, v176, v177, v180, v182,
        v184;
    struct s_143cae810_34 *v12, *v96;
    bool v20, v26, v30, v31, v34, v40, v45, v53, v58, v63, v67, v72, v77, v83, v86, v91, v95, v111, v115,
        v120, v124, v125, v128, v134, v139, v148, v153, v158, v162, v167, v172, v178, v181, v186, v190;
    int64_t v24, v25, v32, v33, v88, v90, v92, v93, v94, v118, v119, v126, v127, v183, v185, v187, v188,
        v189;
    uint8_t local_68[16];
    uint8_t local_58[4];
    uint8_t local_54[20];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint8_t *)v2 = 1;
            if (v4->f0x8_8 != 0) {
                v5 = (rbx & 0xffffffffffffff00) | 1;
            } else {
                sub_1455db994();
                v5 = (rbx & 0xffffffffffffff00) | *(uint8_t *)v2;
            }
        } else {
            *(uint8_t *)v2 = 1;
            v5 = (rbx & 0xffffffffffffff00) | 1;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
        *(uint8_t *)v2 = 1;
        v5 = (rbx & 0xffffffffffffff00) | 1;
    }
    v6 = (struct s_143cae810_36 *)sub_144e63d10(a1->f0x9c_32);
    if (v6 == NULL) {
        sub_143caf250(((struct class_14653e240 *)(v6)), local_54, local_58);
    } else if (((uint8_t)v5 & 1) == 0) {
        sub_143caf250(((struct class_14653e240 *)(v6)), local_54, local_58);
    } else {
        v7 = v6->f0x214_16;
        v8 = (v5 & 0xffffffffffffff00) | 1;
        *(uint8_t *)&local_68[11] = v3;
        v9 = (uint64_t)v7 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                sub_143caf250(((struct class_14653e240 *)(v6)), local_54, local_58);
                goto L_b120;
            }
            v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v12 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v13 = *(uint64_u *)(((char *)((void *)v12)) + v10 + 5016);
            if ((v13 & v11) != 0) {
                *(uint64_u *)(((char *)((void *)v12)) + 5016 + v10) = ~v11 & v13;
                v14 = (uint8_t)v6->f0x214_16;
                v15 = v14 * 24;
                v16 = v15 + (uint64_t)g_14a9b3708;
                v17 = *(uint32_u *)v16 - 1;
                *(uint32_u *)v16 = v17;
                if ((uint8_t)v17 == 0) {
                    if ((v17 & 0xff0000) == 0) {
                        if ((v17 & 0xff00) != 0) {
                            v18 = *(uint32_u *)v16;
                            for (;;) {
                                v19 = *(uint32_u *)v16;
                                v20 = v18 == v19;
                                *(uint32_u *)v16 = v20 ? v18 & 0xffff00ff : v19;
                                v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                if (v18 != v19) {
                                    v18 = v21;
                                } else {
                                    break;
                                }
                            }
                            v22 = (v21 >> 8) & 0xff;
                            if (v22 != 0) {
                                v23 = ((char *)((void *)g_14a9b3710)) + v15;
                                v24 = *(uint64_u *)v23;
                                *(uint64_u *)local_68 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_68) != 0) break;
                                        v24 = *(uint64_u *)local_68;
                                    } else {
                                        v25 = *(uint64_u *)v23;
                                        v26 = v24 == v25;
                                        *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                        v24 = v26 ? v24 : v25;
                                        if (*(uint64_u *)local_68 == (uint64_t)v24) break;
                                        *(uint64_u *)local_68 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v27 = ((char *)((void *)g_14a9b3718)) + v15;
                        v28 = v17;
                        for (;;) {
                            if (((uint32_t)v28 & 0xff0000) == 0) break;
                            v29 = *(uint32_u *)v16;
                            v30 = (uint32_t)v28 == v29;
                            *(uint32_u *)v16 = v30 ? (uint32_t)(v28 - 0x10000) : v29;
                            v31 = (uint32_t)v28 != v29;
                            if (v31) {
                                v28 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                            } else {
                                v32 = *(uint64_u *)v27;
                                for (;;) {
                                    *(uint64_u *)local_68 = v32;
                                    for (;;) {
                                        if (v32 > -1) {
                                            v33 = *(uint64_u *)v27;
                                            v34 = v32 == v33;
                                            *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                            v32 = v34 ? v32 : v33;
                                            if (*(uint64_u *)local_68 == (uint64_t)v32) goto break_b135;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v27, 1, local_68) != 0) goto break_b135;
                                        v32 = *(uint64_u *)local_68;
                                    }
                                }
                            }
                        break_b135:
                            if (!v31) break;
                        }
                    }
                }
                v35 = v6->f0x215_8;
                v36 = v6->f0x214_8;
                v37 = (uint64_t)v35 - 1;
                v38 = ((uint32_t)v35 << 8) | v36;
                v39 = v6->f0x214_16;
                v40 = (uint16_t)v38 == v39;
                v6->f0x214_16 = v40 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v37 == 0) | v36) | ((uint32_t)(uint8_t)v37 << 8)) : v39;
                if (v40) {
                    v41 = v37;
                } else {
                    v42 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
                    for (;;) {
                        v43 = (uint8_t)(v42 >> 8) - 1;
                        v44 = v6->f0x214_16;
                        v45 = (uint16_t)v42 == v44;
                        v6->f0x214_16 = v45 ? (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v43 << 8)) : v44;
                        if ((uint16_t)v42 != v44) {
                            v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                        } else {
                            v41 = v43;
                            break;
                        }
                    }
                }
                if (v41 == 0) {
                    v46 = *(uint16_u *)&g_14a9b3dac;
                    v47 = *(uint16_u *)&g_14a9b3dae;
                    v48 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v49 = v46;
                        *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v46;
                        v50 = (uint32_t)v48;
                        v51 = (v49 << 32) | ((uint64_t)v47 << 48) | v50;
                        v52 = *(uint64_u *)&g_14a9b3da8;
                        v53 = v51 == v52;
                        *(uint64_u *)&g_14a9b3da8 = v53 ? (v49 << 48) | (v14 << 32) | v50 : v52;
                        v48 = v53 ? v51 : v52;
                        v46 = v48 >> 32;
                        v47 = v48 >> 48;
                    } while (v51 != v52);
                }
                v8 = 0;
            }
        }
        v54 = v6->f0x215_8;
        v55 = v6->f0x214_8;
        v56 = ((uint32_t)v54 << 8) | v55;
        v57 = v6->f0x214_16;
        v58 = (uint16_t)v56 == v57;
        v6->f0x214_16 = v58 ? (uint16_t)(((uint32_t)(uint8_t)(v54 + 1) << 8) | v55) : v57;
        if (v58) {
            v59 = v54;
            v60 = v55;
        } else {
            v61 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
            for (;;) {
                v62 = v6->f0x214_16;
                v63 = (uint16_t)v61 == v62;
                v6->f0x214_16 = v63 ? (uint16_t)((uint32_t)v61 + 256) : v62;
                if ((uint16_t)v61 != v62) {
                    v61 = v63 ? v61 : (v61 & 0xffffffffffff0000) | v62;
                } else {
                    break;
                }
            }
            v59 = (uint32_t)v61 >> 8;
            v60 = v61;
        }
        *(uint64_u *)&local_54[12] = v2;
        *(uint32_u *)&local_68[12] = v8;
        if (v59 == 0) {
            for (;;) {
            continue_143cae9bb:
                v64 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v64 >> 32) == 64) continue;
                v65 = v64 >> 48;
                v66 = *(uint64_u *)&g_14a9b3da8;
                v67 = v64 == v66;
                *(uint64_u *)&g_14a9b3da8 = v67 ? (uint32_t)(v64 + 1) | ((v65 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v65 << 1)) << 48)) : v66;
                if (v67) {
                    v68 = v64 >> 32;
                } else {
                    v69 = v67 ? v64 : v66;
                    for (;;) {
                        if ((uint16_t)(v69 >> 32) == 64) goto continue_143cae9bb;
                        v70 = v69 >> 48;
                        v71 = *(uint64_u *)&g_14a9b3da8;
                        v72 = v69 == v71;
                        *(uint64_u *)&g_14a9b3da8 = v72 ? (uint32_t)(v69 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48)) : v71;
                        if (v69 != v71) {
                            v69 = v72 ? v69 : v71;
                        } else {
                            v68 = v69 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v68 <= 63) break;
            }
            v73 = (uint8_t)v68;
            v74 = v73 | 0x100;
            v75 = (uint32_t)v60 | 0x100;
            for (;;) {
                v76 = v6->f0x214_16;
                v77 = (uint16_t)v75 == v76;
                v6->f0x214_16 = v77 ? v74 : v76;
                v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                if (v77) break;
                v74 = ((uint32_t)v75 & 0xffffff00) | v73;
            }
            v60 = v68;
        } else {
            for (; v60 == 255; v60 = v6->f0x214_16) {
            }
        }
        v78 = (uint64_t)v60 * 24;
        v79 = v78 + (uint64_t)g_14a9b3708;
        v80 = ((char *)((void *)g_14a9b3718)) + v78;
        v81 = *(uint32_u *)v79;
        for (;;) {
        continue_b30:
            if ((v81 & 0x10000ff) == 0) {
                v82 = *(uint32_u *)v79;
                v83 = v81 == v82;
                *(uint32_u *)v79 = v83 ? v81 | 0x1000000 : v82;
                if (v81 == v82) break;
                v81 = v83 ? (uint64_t)v81 : (uint64_t)v82;
            } else {
                v84 = v81;
                v85 = *(uint32_u *)v79;
                v86 = v81 == v85;
                *(uint32_u *)v79 = v86 ? v81 + 0x10000 : v85;
                if (v81 != v85) {
                    v81 = v86 ? v84 : (uint64_t)v85;
                    continue;
                }
                v87 = ((uint32_t)*(uint64_u *)v80 >> 7) & 0xffffff;
                v88 = *(uint64_u *)v80;
                v89 = v87;
                while (v89 != 0) {
                    if (v88 < 4294967296) {
                        pause();
                        v88 = *(uint64_u *)v80;
                    } else {
                        v90 = *(uint64_u *)v80;
                        v91 = v88 == v90;
                        *(uint64_u *)v80 = v91 ? v88 + -4294967296 : v90;
                        v92 = v91 ? v88 : v90;
                        if (v88 == v92) {
                            v81 = v84;
                            goto continue_b30;
                        }
                        v88 = v92;
                    }
                    v89 = v89 - 1;
                }
                v93 = *(uint64_u *)v80;
                do {
                    *(uint64_u *)local_68 = v93;
                    for (; v93 <= 4294967295; v93 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(v80, 1, local_68) != 0) {
                            v81 = v84;
                            goto continue_b30;
                        }
                    }
                    v94 = *(uint64_u *)v80;
                    v95 = v93 == v94;
                    *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                    v93 = v95 ? v93 : v94;
                } while (*(uint64_u *)local_68 != (uint64_t)v93);
                v81 = v84;
            }
        }
        v96 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(ptr_u *)&local_54[4] = ((char *)((void *)v96)) + 5016;
        v97 = (uint64_t)1 << (v60 & 0x3f);
        v98 = ((char *)((void *)v96)) + ((uint32_t)v60 >> 6 << 3);
        v99 = ((char *)(v98)) + 5016;
        *(uint64_u *)v99 = *(uint64_u *)v99 | v97;
        v100 = ((char *)(v98)) + 5008;
        *(uint64_u *)v100 = *(uint64_u *)v100 | v97;
        sub_143caf250(((struct class_14653e240 *)(v6)), local_54, local_58);
        v101 = v6->f0x214_16;
        v102 = rol64(0xfffffffffffffffe, v101 & 0x3f);
        v103 = ((char *)((void *)v96)) + ((uint32_t)v101 >> 6 << 3);
        v104 = ((char *)(v103)) + 5016;
        *(uint64_u *)v104 = *(uint64_u *)v104 & v102;
        v105 = ((char *)(v103)) + 5008;
        *(uint64_u *)v105 = *(uint64_u *)v105 & v102;
        v106 = (uint8_t)v6->f0x214_16;
        v107 = v106 * 24;
        v108 = v107 + (uint64_t)g_14a9b3708;
        v109 = *(uint32_u *)v108;
        for (;;) {
            v110 = *(uint32_u *)v108;
            v111 = v109 == v110;
            *(uint32_u *)v108 = v111 ? v109 & 0xfeffffff : v110;
            v112 = v111 ? (uint64_t)v109 : (uint64_t)v110;
            if (v109 != v110) {
                v109 = v112;
            } else {
                break;
            }
        }
        if ((v112 & 0xff0000) == 0) {
            if ((v112 & 0xff00) != 0) {
                v113 = *(uint32_u *)v108;
                for (;;) {
                    v114 = *(uint32_u *)v108;
                    v115 = v113 == v114;
                    *(uint32_u *)v108 = v115 ? v113 & 0xffff00ff : v114;
                    v116 = v115 ? (uint64_t)v113 : (uint64_t)v114;
                    if (v113 != v114) {
                        v113 = v116;
                    } else {
                        break;
                    }
                }
                v117 = (v116 >> 8) & 0xff;
                if (v117 != 0) {
                    v108 = v107 + (uint64_t)g_14a9b3710;
                    v118 = *(uint64_u *)v108;
                    *(uint64_u *)local_68 = v118;
                    for (;;) {
                        if (v118 < 0) {
                            if ((uint8_t)sub_1400062d0(((void *)(v108)), v117, local_68) != 0) break;
                            v118 = *(uint64_u *)local_68;
                        } else {
                            v119 = *(uint64_u *)v108;
                            v120 = v118 == v119;
                            *(uint64_u *)v108 = v120 ? v118 + ((uint64_t)v117 << 32) : (uint64_t)v119;
                            v118 = v120 ? v118 : v119;
                            if (*(uint64_u *)local_68 == (uint64_t)v118) break;
                            *(uint64_u *)local_68 = v118;
                        }
                    }
                }
            }
        } else {
            v121 = ((char *)((void *)g_14a9b3718)) + v107;
            v122 = v112 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v122 & 0xff0000) == 0) break;
                v123 = *(uint32_u *)v108;
                v124 = (uint32_t)v122 == v123;
                *(uint32_u *)v108 = v124 ? (uint32_t)(v122 - 0x10000) : v123;
                v125 = (uint32_t)v122 != v123;
                if (v125) {
                    v122 = v124 ? (uint64_t)(uint32_t)v122 : (uint64_t)v123;
                } else {
                    v126 = *(uint64_u *)v121;
                    for (;;) {
                        *(uint64_u *)local_68 = v126;
                        for (;;) {
                            if (v126 > -1) {
                                v127 = *(uint64_u *)v121;
                                v128 = v126 == v127;
                                *(uint64_u *)v121 = v128 ? v126 + 4294967296 : v127;
                                v126 = v128 ? v126 : v127;
                                if (*(uint64_u *)local_68 == (uint64_t)v126) goto break_b59;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v121, 1, local_68) != 0) goto break_b59;
                            v126 = *(uint64_u *)local_68;
                        }
                    }
                }
            break_b59:
                if (!v125) break;
            }
        }
        v129 = v6->f0x215_8;
        v130 = v6->f0x214_8;
        v131 = (uint64_t)v129 - 1;
        v132 = ((uint32_t)v129 << 8) | v130;
        v133 = v6->f0x214_16;
        v134 = (uint16_t)v132 == v133;
        v6->f0x214_16 = v134 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v131 == 0) | v130) | ((uint32_t)(uint8_t)v131 << 8)) : v133;
        if (v134) {
            v135 = v131;
        } else {
            v136 = v134 ? (uint64_t)v132 : ((uint64_t)v132 & 0xffffffffffff0000) | v133;
            for (;;) {
                v137 = (uint8_t)(v136 >> 8) - 1;
                v138 = v6->f0x214_16;
                v139 = (uint16_t)v136 == v138;
                v6->f0x214_16 = v139 ? (uint16_t)(((uint8_t)(v136 >> 8) == 1 ? 255 : (uint32_t)v136 & 0xff) | ((uint32_t)v137 << 8)) : v138;
                if ((uint16_t)v136 != v138) {
                    v136 = v139 ? v136 : (v136 & 0xffffffffffff0000) | v138;
                } else {
                    v135 = v137;
                    break;
                }
            }
        }
        v3 = *(uint8_t *)&local_68[11];
        v140 = *(uint32_u *)&local_68[12];
        if (v135 == 0) {
            v141 = *(uint16_u *)&g_14a9b3dac;
            v142 = *(uint16_u *)&g_14a9b3dae;
            v143 = *(uint32_u *)&g_14a9b3da8;
            do {
                v144 = v141;
                *(uint16_u *)(g_14a9b3d20 + (v106 << 1)) = v141;
                v145 = (uint32_t)v143;
                v146 = (v144 << 32) | ((uint64_t)v142 << 48) | v145;
                v147 = *(uint64_u *)&g_14a9b3da8;
                v148 = v146 == v147;
                *(uint64_u *)&g_14a9b3da8 = v148 ? (v144 << 48) | (v106 << 32) | v145 : v147;
                v143 = v148 ? v146 : v147;
                v141 = v143 >> 32;
                v142 = v143 >> 48;
            } while (v146 != v147);
        }
        v2 = *(uint64_u *)&local_54[12];
        if (v140 == 0) {
            v149 = v6->f0x215_8;
            v150 = v6->f0x214_8;
            v151 = ((uint32_t)v149 << 8) | v150;
            v152 = v6->f0x214_16;
            v153 = (uint16_t)v151 == v152;
            v6->f0x214_16 = v153 ? (uint16_t)(((uint32_t)(uint8_t)(v149 + 1) << 8) | v150) : v152;
            if (v153) {
                v154 = v149;
                v155 = v150;
            } else {
                v156 = v153 ? (uint64_t)v151 : ((uint64_t)v151 & 0xffffffffffff0000) | v152;
                for (;;) {
                    v157 = v6->f0x214_16;
                    v158 = (uint16_t)v156 == v157;
                    v6->f0x214_16 = v158 ? (uint16_t)((uint32_t)v156 + 256) : v157;
                    if ((uint16_t)v156 != v157) {
                        v156 = v158 ? v156 : (v156 & 0xffffffffffff0000) | v157;
                    } else {
                        break;
                    }
                }
                v154 = (uint32_t)v156 >> 8;
                v155 = v156;
            }
            if (v154 == 0) {
                for (;;) {
                continue_143caef88:
                    v159 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v159 >> 32) == 64) continue;
                    v160 = v159 >> 48;
                    v161 = *(uint64_u *)&g_14a9b3da8;
                    v162 = v159 == v161;
                    *(uint64_u *)&g_14a9b3da8 = v162 ? (uint32_t)(v159 + 1) | ((v160 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v160 << 1)) << 48)) : v161;
                    if (v162) {
                        v163 = v159 >> 32;
                    } else {
                        v164 = v162 ? v159 : v161;
                        for (;;) {
                            if ((uint16_t)(v164 >> 32) == 64) goto continue_143caef88;
                            v165 = v164 >> 48;
                            v166 = *(uint64_u *)&g_14a9b3da8;
                            v167 = v164 == v166;
                            *(uint64_u *)&g_14a9b3da8 = v167 ? (uint32_t)(v164 + 1) | ((v165 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v165 << 1)) << 48)) : v166;
                            if (v164 != v166) {
                                v164 = v167 ? v164 : v166;
                            } else {
                                v163 = v164 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v163 <= 63) break;
                }
                v168 = (uint8_t)v163;
                v169 = v168 | 0x100;
                v170 = (uint32_t)v155 | 0x100;
                for (;;) {
                    v171 = v6->f0x214_16;
                    v172 = (uint16_t)v170 == v171;
                    v6->f0x214_16 = v172 ? v169 : v171;
                    v170 = v172 ? v170 : (v170 & 0xffffffffffff0000) | v171;
                    if (v172) break;
                    v169 = ((uint32_t)v170 & 0xffffff00) | v168;
                }
                v155 = v163;
            } else {
                for (; v155 == 255; v155 = v6->f0x214_16) {
                }
            }
            v173 = (uint64_t)v155 * 24;
            v174 = v173 + (uint64_t)g_14a9b3708;
            v175 = ((char *)((void *)g_14a9b3710)) + v173;
            v176 = *(uint32_u *)v174;
            for (;;) {
            continue_b104:
                if ((v176 & 0x1ff0000) == 0) {
                    v177 = *(uint32_u *)v174;
                    v178 = v176 == v177;
                    *(uint32_u *)v174 = v178 ? v176 + 1 : v177;
                    if (v176 == v177) break;
                    v176 = v178 ? (uint64_t)v176 : (uint64_t)v177;
                } else {
                    v179 = v176;
                    v180 = *(uint32_u *)v174;
                    v181 = v176 == v180;
                    *(uint32_u *)v174 = v181 ? v176 + 256 : v180;
                    if (v176 != v180) {
                        v176 = v181 ? v179 : (uint64_t)v180;
                        continue;
                    }
                    v182 = ((uint32_t)*(uint64_u *)v175 >> 7) & 0xffffff;
                    v183 = *(uint64_u *)v175;
                    v184 = v182;
                    while (v184 != 0) {
                        if (v183 < 4294967296) {
                            pause();
                            v183 = *(uint64_u *)v175;
                        } else {
                            v185 = *(uint64_u *)v175;
                            v186 = v183 == v185;
                            *(uint64_u *)v175 = v186 ? v183 + -4294967296 : v185;
                            v187 = v186 ? v183 : v185;
                            if (v183 == v187) {
                                v176 = v179;
                                goto continue_b104;
                            }
                            v183 = v187;
                        }
                        v184 = v184 - 1;
                    }
                    v188 = *(uint64_u *)v175;
                    do {
                        *(uint64_u *)local_68 = v188;
                        for (; v188 <= 4294967295; v188 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v175, 1, local_68) != 0) {
                                v176 = v179;
                                goto continue_b104;
                            }
                        }
                        v189 = *(uint64_u *)v175;
                        v190 = v188 == v189;
                        *(uint64_u *)v175 = v190 ? v188 + -4294967296 : v189;
                        v188 = v190 ? v188 : v189;
                    } while (*(uint64_u *)local_68 != (uint64_t)v188);
                    v176 = v179;
                }
            }
            v3 = *(uint8_t *)&local_68[11];
            v191 = *(uint64_u *)&local_54[4] + ((uint64_t)((uint32_t)v155 >> 6) << 3);
            *(uint64_u *)v191 = *(uint64_u *)v191 | ((uint64_t)1 << (v155 & 0x3f));
        }
    }
L_b120:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}

void sub_143caf250(struct s_143caf250_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v11, v24, v25, v33, v34, v37, v39, v41, v57, v58, v59, v61, v62, v70, v79, v80;
    uint64_t v2, v8, v10, v16, v17, v18, v20, v21, v22, v28, v30, v31, v36, v49, v50, v53, v54, v55, v56,
        v65, v69, v76, v84, v90, v91, v92, v93, v94;
    uint8_t v5, v14, v51, v52, v77, v78, v83, v85;
    struct s_143caf250_35 *v6;
    uint16_t v7, v9, v12, v15, v26, v29, v81, v86, v88, v89;
    bool v13, v19, v23, v27, v35, v38, v43, v47, v60, v67, v71, v72, v75, v82, v87, v95;
    void *v32, *v63, *v68;
    int64_t v40, v42, v44, v45, v46, v64, v66, v73, v74;
    struct s_143caf250_34 *v48;
    float v96;
    uint8_t local_59;
    uint8_t local_58[24];

    if ((a1->f0x222_8 & 0x40) != 0) {
        return;
    }
    v1 = a1->f0x234_32;
    a1->f0x234_32 = (v1 & 0xfbffffdf) | ((v1 & 0x20) << 21);
    v2 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144ed9fc0(v3) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v3;
        } else {
            sub_1455db994();
            v4 = *(uint32_u *)v2;
        }
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v6 = (struct s_143caf250_35 *)sub_1450f21c0(v4);
        if (v6 != NULL && v5 != 0) {
            v7 = v6->f0x58e_16;
            v8 = (uint64_t)v7 & 0xff;
            if (v8 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1)) {
                v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
                v10 = v7;
                v11 = v7;
                for (;;) {
                    v12 = v6->f0x58e_16;
                    v13 = (uint16_t)v10 == v12;
                    v6->f0x58e_16 = v13 ? v9 : v12;
                    v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
                    if (v13) break;
                    v9 = (uint32_t)v10 + 256;
                    v11 = v10;
                }
                *(ptr_u *)&local_58[16] = a3;
                *(ptr_u *)&local_58[8] = a2;
                if ((uint16_t)v11 > 255) {
                    if ((uint8_t)v11 != 255) {
                        v14 = v11;
                    } else {
                        do {
                            v15 = v6->f0x58e_16;
                        } while ((uint8_t)v15 == 255);
                        v14 = v15;
                    }
                } else {
                    for (;;) {
                    continue_143caf394:
                        v16 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v16 >> 32) == 64) continue;
                        v17 = v16 >> 48;
                        v18 = *(uint64_u *)&g_14a9b3da8;
                        v19 = v16 == v18;
                        *(uint64_u *)&g_14a9b3da8 = v19 ? (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48)) : v18;
                        if (v19) {
                            v14 = v16 >> 32;
                        } else {
                            v20 = v19 ? v16 : v18;
                            for (;;) {
                                if ((uint16_t)(v20 >> 32) == 64) goto continue_143caf394;
                                v21 = v20 >> 48;
                                v22 = *(uint64_u *)&g_14a9b3da8;
                                v23 = v20 == v22;
                                *(uint64_u *)&g_14a9b3da8 = v23 ? (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48)) : v22;
                                if (v20 != v22) {
                                    v20 = v23 ? v20 : v22;
                                } else {
                                    v14 = v20 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v14 <= 63) break;
                    }
                    v24 = v14;
                    v25 = v11 | 0x100;
                    v26 = v6->f0x58e_16;
                    v27 = (uint16_t)v25 == v26;
                    v6->f0x58e_16 = v27 ? (uint16_t)(v24 | 0x100) : v26;
                    v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                    while (!v27) {
                        v29 = v6->f0x58e_16;
                        v27 = (uint16_t)v28 == v29;
                        v6->f0x58e_16 = v27 ? (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24) : v29;
                        v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                    }
                }
                v30 = (uint64_t)v14 * 24;
                v31 = v30 + (uint64_t)g_14a9b3708;
                v32 = ((char *)((void *)g_14a9b3710)) + v30;
                v33 = *(uint32_u *)v31;
                for (;;) {
                    if ((v33 & 0x1ff0000) == 0) {
                        v34 = *(uint32_u *)v31;
                        v35 = v33 == v34;
                        *(uint32_u *)v31 = v35 ? v33 + 1 : v34;
                        if (v33 == v34) break;
                        v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                    } else {
                        v36 = v33;
                        v37 = *(uint32_u *)v31;
                        v38 = v33 == v37;
                        *(uint32_u *)v31 = v38 ? v33 + 256 : v37;
                        if (v33 != v37) {
                            v33 = v38 ? v36 : (uint64_t)v37;
                            continue;
                        }
                        v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                        v40 = *(uint64_u *)v32;
                        v41 = v39;
                        while (v41 != 0) {
                            if (v40 < 4294967296) {
                                pause();
                                v40 = *(uint64_u *)v32;
                            } else {
                                v42 = *(uint64_u *)v32;
                                v43 = v40 == v42;
                                *(uint64_u *)v32 = v43 ? v40 + -4294967296 : v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b42;
                                v40 = v44;
                            }
                            v41 = v41 - 1;
                        }
                        v45 = *(uint64_u *)v32;
                        do {
                            *(uint64_u *)local_58 = v45;
                            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_58) {
                                if ((uint8_t)sub_140006180(v32, 1, local_58) != 0) goto L_b42;
                            }
                            v46 = *(uint64_u *)v32;
                            v47 = v45 == v46;
                            *(uint64_u *)v32 = v47 ? v45 + -4294967296 : v46;
                            v45 = v47 ? v45 : v46;
                        } while (*(uint64_u *)local_58 != (uint64_t)v45);
                    L_b42:
                        v33 = v36;
                    }
                }
                v48 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
                *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v14 & 0x3f));
                v50 = sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64)));
                v51 = v50;
                v52 = v6->f0x58e_16;
                v53 = (uint64_t)v48 + ((uint64_t)((uint32_t)v52 >> 6) << 3) + 5016;
                *(uint64_u *)v53 = *(uint64_u *)v53 & rol64(0xfffffffffffffffe, v52 & 0x3f);
                v54 = (uint8_t)v6->f0x58e_16;
                v55 = v54 * 24;
                v56 = v55 + (uint64_t)g_14a9b3708;
                v57 = *(uint32_u *)v56 - 1;
                *(uint32_u *)v56 = v57;
                if ((uint8_t)v57 == 0) {
                    local_59 = v50;
                    if ((v57 & 0xff0000) == 0) {
                        if ((v57 & 0xff00) != 0) {
                            v58 = *(uint32_u *)v56;
                            for (;;) {
                                v59 = *(uint32_u *)v56;
                                v60 = v58 == v59;
                                *(uint32_u *)v56 = v60 ? v58 & 0xffff00ff : v59;
                                v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                                if (v58 != v59) {
                                    v58 = v61;
                                } else {
                                    break;
                                }
                            }
                            v62 = (v61 >> 8) & 0xff;
                            if (v62 != 0) {
                                v63 = ((char *)((void *)g_14a9b3710)) + v55;
                                v64 = *(uint64_u *)v63;
                                *(uint64_u *)local_58 = v64;
                                for (;;) {
                                    if (v64 < 0) {
                                        v65 = sub_1400062d0(v63, v62, local_58);
                                        v51 = local_59;
                                        if ((uint8_t)v65 != 0) break;
                                        v64 = *(uint64_u *)local_58;
                                    } else {
                                        v66 = *(uint64_u *)v63;
                                        v67 = v64 == v66;
                                        *(uint64_u *)v63 = v67 ? v64 + ((uint64_t)v62 << 32) : (uint64_t)v66;
                                        v64 = v67 ? v64 : v66;
                                        if (*(uint64_u *)local_58 == (uint64_t)v64) break;
                                        *(uint64_u *)local_58 = v64;
                                    }
                                }
                            }
                        }
                    } else {
                        v68 = ((char *)((void *)g_14a9b3718)) + v55;
                        v69 = v57;
                        for (;;) {
                            if (((uint32_t)v69 & 0xff0000) == 0) break;
                            v70 = *(uint32_u *)v56;
                            v71 = (uint32_t)v69 == v70;
                            *(uint32_u *)v56 = v71 ? (uint32_t)(v69 - 0x10000) : v70;
                            v72 = (uint32_t)v69 != v70;
                            if (v72) {
                                v69 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                            } else {
                                v73 = *(uint64_u *)v68;
                                for (;;) {
                                    *(uint64_u *)local_58 = v73;
                                    for (;;) {
                                        if (v73 > -1) {
                                            v74 = *(uint64_u *)v68;
                                            v75 = v73 == v74;
                                            *(uint64_u *)v68 = v75 ? v73 + 4294967296 : v74;
                                            v73 = v75 ? v73 : v74;
                                            if (*(uint64_u *)local_58 == (uint64_t)v73) goto break_b68;
                                            break;
                                        }
                                        v76 = sub_1400062d0(v68, 1, local_58);
                                        v51 = local_59;
                                        if ((uint8_t)v76 != 0) goto break_b68;
                                        v73 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b68:
                            if (!v72) break;
                        }
                    }
                }
                v77 = v6->f0x58f_8;
                v78 = v6->f0x58e_8;
                v79 = (uint64_t)v77 - 1;
                v80 = ((uint32_t)v77 << 8) | v78;
                v81 = v6->f0x58e_16;
                v82 = (uint16_t)v80 == v81;
                v6->f0x58e_16 = v82 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v79 == 0) | v78) | ((uint32_t)(uint8_t)v79 << 8)) : v81;
                if (v82) {
                    v83 = v79;
                } else {
                    v84 = v82 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v81;
                    for (;;) {
                        v85 = (uint8_t)(v84 >> 8) - 1;
                        v86 = v6->f0x58e_16;
                        v87 = (uint16_t)v84 == v86;
                        v6->f0x58e_16 = v87 ? (uint16_t)(((uint8_t)(v84 >> 8) == 1 ? 255 : (uint32_t)v84 & 0xff) | ((uint32_t)v85 << 8)) : v86;
                        if ((uint16_t)v84 != v86) {
                            v84 = v87 ? v84 : (v84 & 0xffffffffffff0000) | v86;
                        } else {
                            v83 = v85;
                            break;
                        }
                    }
                }
                a3 = *(ptr_u *)&local_58[16];
                a2 = *(ptr_u *)&local_58[8];
                if (v83 == 0) {
                    v88 = *(uint16_u *)&g_14a9b3dac;
                    v89 = *(uint16_u *)&g_14a9b3dae;
                    v90 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v91 = v88;
                        *(uint16_u *)(g_14a9b3d20 + (v54 << 1)) = v88;
                        v92 = (uint32_t)v90;
                        v93 = (v91 << 32) | ((uint64_t)v89 << 48) | v92;
                        v94 = *(uint64_u *)&g_14a9b3da8;
                        v95 = v93 == v94;
                        *(uint64_u *)&g_14a9b3da8 = v95 ? (v91 << 48) | (v54 << 32) | v92 : v94;
                        v90 = v95 ? v93 : v94;
                        v88 = v90 >> 32;
                        v89 = v90 >> 48;
                    } while (v93 != v94);
                }
                if (v51 == 0) goto L_b50;
                return;
            }
        }
        if ((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64))) != 0) {
            return;
        }
    }
L_b50:
    sub_14551e760(a1, a2, a3);
    a1->f0x223_8 = a1->f0x223_8 & 0xf7;
    v96 = *(float_u *)a2;
    if (v96 >= *(float_u *)a3) {
        a1->f0x9b0_f32 = v96;
        if (a1->f0x698_8 == 1) {
            a1->f0x234_8 = a1->f0x234_8 | 0x20;
            sub_1411b3c40(a1, 0);
            if ((a1->f0x237_8 & 4) == 0) {
                a1->f0x238_8 = a1->f0x238_8 | 0x20;
            }
        }
    } else {
        a1->f0x9b0_32 = 0xc9742400;
    }
    return;
}

int32_t sub_143caf830(struct s_143caf830_0 *a1, struct s_143caf830_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_143caf830_32 *v2;
    struct s_143caf830_33 *v4;
    float v5;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = (struct s_143caf830_32 *)a2->f0x48_64;
    if (((v2 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0 || v2->f0x30_8 != 2 || (uint8_t)(v2->f0xfa_8 - 7) > 1) {
        return v1;
    }
    v3 = v2->f0x9c_32;
    local_28 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    if ((uint8_t)sub_14205c150(&local_28, v3) == 0) {
        return v1;
    }
    v4 = (struct s_143caf830_33 *)sub_144dd1230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v4 != NULL) {
        v5 = v4->f0x44_f32;
        if (v5 != 1.0f) {
            v1 = 0;
        }
    }
    return v1;
}

void sub_143caf8d0(struct s_143caf8d0_0 *a1)
{
    struct s_1401e3b80_0 *v1;
    struct s_143caf8d0_32 *v2;
    uint32_t v3;
    v256_t v4;
    uint8_t v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v13;
    uint64_t v12;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_1401e3b80_0 *)a1->f0x0_64;
    sub_143cafaa0(v1);
    if (a1->f0x8_8 == 1) {
        v2 = (struct s_143caf8d0_32 *)a1->f0x10_64;
        if (a1->f0x68_8 == 1) {
            v3 = v2->f0x9c_32;
            if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v3))) + 48))), 0))) + 780) != 0) {
                sub_142d8ffd0(((struct s_1400643a0_34 *)(sub_1450f21c0(v3))), 1, 1, ((struct s_142d8ffd0_3 *)(((char *)((void *)a1)) + 32)), 0, 0, 0x9072a713, 0, 0x3f400000, 0);
                goto L_b5;
            }
        }
        v4 = *(v256_u *)(((char *)((void *)v2)) + 64);
        v5 = a1->f0x18_8;
        v6 = ((char *)((void *)a1)) + 32;
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)((void *)v2)) + 96);
        *(v256_u *)local_68 = v4;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_68 = *(uint128_t *)v6;
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
        *(uint128_t *)&local_68[16] = v_shuffle32x4(v9, *(uint128_u *)&local_68[16], 0, 1, 2, 7);
        *(uint128_t *)&local_68[32] = v_shuffle32x4(v10, *(uint128_u *)&local_68[32], 0, 1, 2, 7);
        VCALL(v2, 46)(v2, local_68, 1, 1, v5);
        sub_14063a980(((struct s_14063a740_0 *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156)))) + 24))), v6);
    L_b5:
        sub_1412364d0(v1, a1->f0x60_64, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    if (a1->f0x18_8 == 1) {
        sub_145da9c80(v1);
        sub_142080950(v1);
    } else {
        sub_144e40a00(v1, local_68);
        v13 = *(uint32_u *)&local_68[4];
        local_78 = v_shuffle32x4((uint128_t)*(uint32_u *)local_68, v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0, 4, 1, 5);
        sub_1401e3b80(v1, &local_78);
    }
    return;
}

void sub_143cafaa0(struct s_143cafaa0_0 *a1)
{
    uint64_t v1, v3;
    struct s_143cafaa0_32 *v2;
    struct s_142d8cdd0_0 *v4;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_1452069d0(v1) != 0) {
        sub_141236da0(v1, 1);
    }
    sub_145354820(a1, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 2096) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2128) = 0;
    a1->f0x234_8 = a1->f0x234_8 & 0xdf;
    v2 = (struct s_143cafaa0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v3 != 0) {
        *(uint128_t *)(v3 + 7472) = 0;
        v2 = (struct s_143cafaa0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    a1->f0x9b0_32 = 0xc9742400;
    v4 = (struct s_142d8cdd0_0 *)sub_1450f21c0(v2->f0x9c_32);
    if (v4 != NULL) {
        sub_142d8cdd0(v4);
    }
    a1->f0x9a0_64 = 0xffffffff00000000;
    a1->f0x223_8 = a1->f0x223_8 | 8;
    return;
}

int8_t sub_143cafb60(struct s_143cafb60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v7, v8;
    struct s_143cafb60_33 *v2;
    struct s_143cafb60_34 *v3;
    uint8_t v4, v5, v10;
    struct s_143cafb60_35 *v6;
    struct s_143cafb60_36 *v9;
    uint128_t v11, v12, v13;
    uint128_t local_28;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v2 = ((struct s_143cafb60_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x154_8 & 1) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_143cafb60_34 *)v2->f0x48_64;
    }
    if (a3 != 0) {
        if (v3 == NULL) {
            v4 = v2->f0x155_8;
            if (v4 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v4 & 0x1f)) & 1) {
                return 0;
            }
        } else {
            v5 = v3->f0x30_8;
            if (v5 == 1) {
                return 0;
            }
            v6 = (struct s_143cafb60_35 *)v3->f0x20_64;
            if (v6 == NULL) {
                if (v5 == 3) {
                    return 0;
                }
            } else {
                if (v5 == 3) {
                    return 0;
                }
                if (v6->f0xa0_8 == 2) {
                    return 0;
                }
            }
        }
    }
    v7 = sub_1405607d0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
    v8 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)v7 != 0) {
        if ((uint8_t)sub_144e3fa30(*(uint32_u *)(v8 + 156)) == 0) {
            return 0;
        }
    }
    v9 = (struct s_143cafb60_36 *)sub_144dd7540(*(uint32_u *)(v8 + 156));
    if (v9 == NULL) {
        v10 = 1;
        if (v3 == NULL || v3->f0x30_8 != 3) {
            return v10;
        }
    } else {
        v10 = 1;
        if (v3 == NULL || (v9->f0x560_32 & 0x400) != 0 || v3->f0x30_8 != 3) {
            return v10;
        }
        if ((v9->f0x38_8 & 2) != 0) {
            return v10;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_28);
    v11 = local_28;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 25.0f) {
        return 1;
    }
    return 0;
}

void sub_143cafcd0(struct s_143cafcd0_0 *a1)
{
    uint64_t v1;
    struct s_143cafcd0_33 *v2;
    uint8_t local_598[16];
    uint128_t local_588;
    uint8_t local_570[24];
    uint8_t local_558[1320];

    sub_140ecb270(((struct s_14053f670_0 *)(local_558)));
    v1 = a1->f0x20_64;
    *(uint64_u *)local_598 = 32;
    local_588 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_14033d4d0(local_570);
    sub_14152d830(((struct s_140a5bdf0_0 *)(local_558)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140001830_35 *)(local_570)), 0x447a0000, ((uint64_t)(&local_588)), 0, ((uint64_t)(local_598)), 0, v1, 0, 0);
    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_558)), 0, 0);
    v2 = (struct s_143cafcd0_33 *)sub_1450f21c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL && (int32_t)(v2->f0x4ac_32 << 28) <= 1073741823) {
        sub_144e40a00(((struct class_14653e240 *)(a1->f0x28_64)), local_598);
        *(uint128_t *)(((char *)((void *)v2)) + 1936) = *(uint128_t *)local_598;
        *(uint128_t *)(((char *)((void *)v2)) + 1952) = 0;
        v2->f0x7d0_8 = 1;
    }
    sub_1404b6960(((struct s_1404b6960_0 *)(local_558)));
    return;
}

uint128_t sub_143cafdf0(struct s_143cafdf0_0 *a1, void *a2, float a3)
{
    uint128_t v1;

    if (a3 >= 0.0f && 1.0f >= a3) {
        a1->f0x8f4_f32 = a3;
    }
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 2256) = v1;
    a1->f0xb7a_8 = a1->f0xb7a_8 | 0x40;
    return v1;
}

int8_t sub_143cafe30(struct s_143cafe30_0 *a1, float a2, uint8_t a3)
{
    uint8_t v1;

    a1->f0x900_32 = as_u32(a2);
    v1 = (a1->f0xb79_8 & 0xdf) | (a3 << 5);
    a1->f0xb79_8 = v1;
    return v1;
}

int8_t sub_143cafe50(uint32_t a1)
{
    struct s_143cafe50_32 *v1;
    uint64_t v2, v4, v6;
    int32_t v3, v5;
    struct s_143cafe50_33 *v7;

    v1 = (struct s_143cafe50_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x3c0_64;
        if ((v2 >> 50) & 1) {
            v3 = v1->f0x3b8_32;
            if (v3 >= 1) {
                v4 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 2) + 850) << 16 == 0x720000) {
                        if (sub_144f3ea40(((struct s_14019bd30_0 *)(v1->f0x650_64)), 114) == 0) break;
                        return 0;
                    }
                    v4 = v4 + 1;
                } while ((uint64_t)v3 != v4);
            }
        }
        if ((v2 >> 39) & 1) {
            v5 = v1->f0x3b8_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v6 << 2) + 850) << 16 == 0xa70000) {
                        if (sub_144f3ea40(((struct s_14019bd30_0 *)(v1->f0x650_64)), 167) == 0) break;
                        return 0;
                    }
                    v6 = v6 + 1;
                } while ((uint64_t)v5 != v6);
            }
        }
    }
    v7 = (struct s_143cafe50_33 *)sub_144fa1860(a1);
    if (v7 == NULL || (v7->f0xe40_64 & 0x4000000001c) == 0) {
        return 1;
    }
    return 0;
}

void sub_143caff50(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 567;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    v2 = ((char *)(a1)) + 546;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x22;
    return;
}

void sub_143caff60(struct s_143caff60_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_143caff60_32 *v3;

    if ((uint8_t)sub_144ead9e0(a1->f0x264_32) != 0) {
        v1 = a1->f0x22c_32;
        v2 = (void *)(((uint64_t)(v1 % *(uint32_u *)&g_14a9e88f8) << 3) + *(uint64_u *)&g_14a9e88f0);
        do {
            v3 = ((struct s_143caff60_32 *)(*(ptr_u *)v2));
            v2 = ((char *)((void *)v3)) + 16;
        } while (v3->f0x0_32 != v1);
    }
    return;
}

int32_t sub_143caffc0(struct s_143caffc0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) != 0) {
        v2 = *(uint32_u *)(v1 + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return 0;
        }
    }
    v3 = a1->f0xa40_32;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        return v4;
    }
    if ((uint32_t)sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40) > 0x2710) {
        a1->f0xa40_32 = 0;
        return v4;
    }
    return 0;
}

void sub_143cb0030(struct s_143cb0030_0 *a1)
{
    uint128_t local_38;
    uint8_t local_28[12];

    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, local_28);
    a1->f0xb58_32 = *(uint32_u *)&local_28[8];
    a1->f0xb5c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143cb0080(struct s_143cb0080_0 *a1, void *a2, struct s_143cb0080_2 *a3, void *a4)
{
    struct s_144e25a70_0 *v1;
    struct s_143cb0080_34 *v2;
    uint32_t v3, v5, v6, v14, v16, v51, v55, v75, v79;
    struct s_143cb0080_35 *v4;
    struct s_143cb0080_36 *v7;
    bool v8;
    uint8_t v9, v25, v32, v38, v41, v52, v76;
    uint64_t v10, v12, v21, v22, v35, v42, v43, v47, v48, v56, v57, v58, v65, v67, v71, v72, v80, v81;
    void *v11, *v19, *v23, *v30, *v34, *v44, *v49, *v50, *v54, *v68, *v73, *v74, *v78;
    uint128_t v13, v59, v60, v61, v62, v63, v64;
    struct s_143cb0080_37 *v15;
    struct s_143cb0080_38 *v17;
    struct s_143cb0080_39 *v18;
    struct s_143cb0080_42 *v20, *v36;
    struct s_143cb0080_57 *v24;
    struct s_143cb0080_58 *v26;
    struct s_143cb0080_59 *v27;
    uint16_t v28, v31, v33, v45, v53, v69, v77;
    struct s_143cb0080_60 *v29;
    struct s_143cb0080_50 *v37;
    struct s_143cb0080_43 *v39;
    struct s_143cb0080_44 *v40;
    struct s_143cb0080_47 *v46;
    struct s_143cb0080_62 *v66;
    struct s_143cb0080_52 *v70;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[107];
    uint8_t local_108[64];

    v1 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_1450f21c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 40)));
    if ((uint8_t)sub_140039400(*(uint64_u *)a4) == 0) {
        if (a3 == NULL) {
            return;
        }
    } else if ((void *)v1 != a3 || a3->f0x156_8 == 1) {
        if ((a3->f0x1a_8 & 0x60) != 32) {
            sub_1401e42b0(a3, a4);
        }
    }
    if (a3->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_143cb0080_34 *)sub_144f99da0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return;
    }
    if ((void *)v1 != a3) {
        for (;;) {
            v3 = v2->f0x9c_32;
            v4 = (struct s_143cb0080_35 *)sub_1450ed6c0(v3);
            if (v4->f0x14c_8 != 2) {
                v5 = v3;
                goto continue_b20;
            }
            if (v4->f0x148_16 == 0xffff) {
                v5 = v3;
                goto continue_b20;
            }
            v6 = a1->f0x238_32 & 0x80;
            v7 = (struct s_143cb0080_36 *)sub_144e63d10(v3);
            v8 = v7 == NULL;
            if (v8) {
                v9 = 0;
            } else {
                v9 = v7->f0x238_8 >> 7;
            }
            v10 = a1->f0x8_64;
            *(uint8_t *)&local_178[106] = 0;
            *(uint64_u *)local_178 = v10 & 0xfffffffffffffff0;
            *(uint64_u *)&local_178[8] = 0xffffffff00000000;
            *(uint128_t *)&local_178[64] = 0;
            *(uint64_u *)&local_178[80] = 0;
            *(uint64_u *)&local_178[88] = 0x3f80000000000000;
            *(uint16_u *)&local_178[104] = 0;
            *(uint64_u *)&local_178[96] = 1024;
            *(uint128_t *)&local_178[32] = *(uint128_t *)(((char *)((void *)v4)) + 80);
            *(uint128_t *)&local_178[48] = *(uint128_t *)(((char *)((void *)v4)) + 96);
            *(uint64_u *)&local_178[16] = v_sext16to32x4(v4->f0x148_64);
            sub_1412854e0(((uint64_t)(v2)), local_178);
            v11 = (void *)sub_1450e1520(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v11 != NULL) {
                sub_140adfd70(v11, v2);
            }
            a1->f0x238_32 = (a1->f0x238_32 & 0xffffff7f) | v6;
            if (((v9 ^ 1) | v8) == 0) {
                v7->f0x238_8 = v7->f0x238_8 | 0x80;
            }
            v5 = v2->f0x9c_32;
        continue_b20:
            v2 = (struct s_143cb0080_34 *)sub_144f99dc0(v5);
            if (v2 == NULL) {
                return;
            }
        }
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_1c0 = (uint64_t)v1;
    local_1a0 = (uint64_t)a2;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_198 = v12 + 4840;
    local_1b8 = v12 + 4976;
    local_1b0 = v12 + 4842;
    local_1c8 = v12 + 5176;
    do {
        v14 = v2->f0x9c_32;
        v15 = (struct s_143cb0080_37 *)sub_1450ed6c0(v14);
        if (v15->f0x14c_8 != 2) goto continue_b106;
        if (v15->f0x148_16 == 0xffff) goto continue_b106;
        v16 = a1->f0x238_32 & 0x80;
        v17 = (struct s_143cb0080_38 *)sub_144e63d10(v14);
        local_180 = (uint64_t)v17;
        local_18c = v16;
        if (v17 == NULL) {
            local_1a4 = 0;
        } else {
            local_1a4 = ((uint64_t)v17 & 0xffffffffffffff00) | (v17->f0x238_8 >> 7);
        }
        v18 = (struct s_143cb0080_39 *)v2->f0x38_64;
        if (v18 == NULL) goto continue_b106;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        if (*(uint16_u *)local_198 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)local_1b8 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = (void *)local_1b8;
            *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
            v20 = (struct s_143cb0080_42 *)v18->f0x38_64;
            if (v20 == NULL) {
                v21 = 0xffffffff;
            } else {
                local_188 = (uint64_t)v20;
                v22 = v20->f0xa8_64;
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v25 = v24->f0x8_8;
                v21 = 0;
                v26 = (struct s_143cb0080_58 *)(*(uint64_u *)v23 + 4848);
                for (;;) {
                    if (v25 == 0) {
                        sub_1455db994();
                        v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v25 = v27->f0x8_8;
                    }
                    v28 = *(uint16_u *)local_1b0;
                    if (v21 >= v28) break;
                    if (v25 == 0) {
                        sub_1455db994();
                        v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v25 = v29->f0x8_8;
                    }
                    if (v26->f0x0_64 == v22) {
                        v26->f0x8_16 = v26->f0x8_16 + 1;
                        a2 = (void *)local_1a0;
                        v1 = (struct s_144e25a70_0 *)local_1c0;
                        goto L_b33;
                    }
                    v21 = v21 + 1;
                    v26 = ((struct s_140038110_0 *)(((char *)((void *)v26)) + 16));
                }
                if (v25 == 0) {
                    sub_1455db994();
                    v30 = (void *)local_1b0;
                    a2 = (void *)local_1a0;
                    v1 = (struct s_144e25a70_0 *)local_1c0;
                    v31 = *(uint16_u *)v30;
                    v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v30 = v31 + 1;
                    if (v32 != 0) {
                        v33 = v31;
                    } else {
                        sub_1455db994();
                        v33 = v31;
                    }
                } else {
                    a2 = (void *)local_1a0;
                    v1 = (struct s_144e25a70_0 *)local_1c0;
                    *(uint16_u *)local_1b0 = v28 + 1;
                    v33 = v28;
                }
                v34 = *(ptr_u *)(local_188 + 168);
                v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v33 << 4);
                *(ptr_u *)(v35 + 4848) = v34;
                *(uint16_u *)(v35 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v34)) + 8)));
                v21 = v33;
            }
        } else {
            v21 = 0xffffffff;
        }
    L_b33:
        v36 = (struct s_143cb0080_42 *)v18->f0x38_64;
        if (v36 == NULL) {
            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v38 = v37->f0x8_8;
        } else {
            v39 = (struct s_143cb0080_43 *)v36->f0x88_64;
            v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v41 = v40->f0x8_8;
            if (v39 != NULL) {
                v42 = v39->f0x80_64;
                if (v41 == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)local_198 == 0) {
                    if ((int32_t)v21 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v21 << 4);
                        v44 = (void *)(v43 + 4856);
                        v45 = *(uint16_u *)v44;
                        *(uint16_u *)v44 = v45 - 1;
                        if (v45 == 1) {
                            v46 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v43 + 4848)));
                            v47 = v46->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v48 = sub_1400063f0();
                                *(uint64_u *)local_1c8 = v48;
                            } else {
                                v48 = *(uint64_u *)local_1c8;
                            }
                            if (v48 != v47) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v46)) + 8)));
                            }
                            v1 = (struct s_144e25a70_0 *)local_1c0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v49 = (void *)local_1b0;
                            *(uint16_u *)v49 = *(uint16_u *)v49 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v50 = (void *)local_1b8;
                        v51 = (uint32_t)*(uint16_u *)v50 - 1;
                        v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v50 = v51;
                        if (v52 != 0) {
                            v53 = v51;
                        } else {
                            sub_1455db994();
                            v53 = *(uint16_u *)local_1b8;
                        }
                    } else {
                        v54 = (void *)local_1b8;
                        v55 = (uint32_t)*(uint16_u *)v54 - 1;
                        *(uint16_u *)v54 = v55;
                        v53 = v55;
                    }
                    if (v53 == 0) {
                        v56 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v57 = sub_1400063f0();
                            *(uint64_u *)local_1c8 = v57;
                        } else {
                            v57 = *(uint64_u *)local_1c8;
                        }
                        v1 = (struct s_144e25a70_0 *)local_1c0;
                        if (v57 != v56) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
                if (v42 != (uint64_t)a2) goto continue_b106;
                *(uint8_t *)local_178 = 5;
                *(uint64_u *)&local_178[4] = 0;
                sub_1454357e0(v18, 0, ((struct s_1454357e0_2 *)(local_178)));
                sub_14540c4c0(v1, ((struct s_1402c5990_0 *)(local_178)), (uint32_t)(int16_t)v15->f0x148_16);
                v58 = *(uint64_u *)local_178;
                *(uint64_u *)local_108 = 0x3f800000;
                *(uint64_u *)&local_108[8] = 0;
                *(uint64_u *)&local_108[16] = 0x3f80000000000000;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[32] = 0;
                *(uint64_u *)&local_108[40] = 0x3f800000;
                *(uint128_t *)&local_108[48] = 0;
                if ((uint8_t)sub_144faa1d0(v2, local_108, 1) != 0) {
                    v59 = *(uint128_t *)&local_108[48];
                    v60 = v_shuffle32x4(0, *(uint128_u *)&local_108[32], 4, 5, 6, 3);
                    *(uint128_t *)local_178 = *(uint128_t *)local_108;
                    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v59);
                    v63 = v_shuffle32x4(0, *(uint128_u *)&local_108[16], 4, 5, 6, 3);
                    v64 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v62));
                    v65 = v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
                    *(uint128_t *)&local_178[48] = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v65 << 64) | v65, 0, 1, 2, 4);
                    *(uint128_t *)&local_178[16] = v63;
                    *(uint128_t *)&local_178[32] = v60;
                    sub_145221f40(v18, local_178, 1, 0.0, 1);
                }
                v66 = (struct s_143cb0080_62 *)local_180;
                *(uint64_u *)local_178 = v58;
                *(uint32_u *)&local_178[16] = 0x3e800000;
                *(uint64_u *)&local_178[8] = 0xbf80000000000000;
                *(uint32_u *)&local_178[28] = 0;
                *(uint64_u *)&local_178[20] = 0;
                *(uint8_t *)&local_178[26] = 1;
                sub_14102e0c0(v18, local_178);
                a1->f0x238_32 = (a1->f0x238_32 & 0xffffff7f) | local_18c;
                if ((((uint8_t)local_1a4 ^ 1) | (v66 == NULL)) == 0) {
                    v66->f0x238_8 = v66->f0x238_8 | 0x80;
                }
                v1 = (struct s_144e25a70_0 *)local_1c0;
                goto continue_b106;
            }
            v38 = v41;
        }
        if (v38 == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)local_198 != 0) goto continue_b106;
        if ((int32_t)v21 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v21 << 4);
            v68 = (void *)(v67 + 4856);
            v69 = *(uint16_u *)v68;
            *(uint16_u *)v68 = v69 - 1;
            if (v69 == 1) {
                v70 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v67 + 4848)));
                v71 = v70->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v72 = sub_1400063f0();
                    *(uint64_u *)local_1c8 = v72;
                } else {
                    v72 = *(uint64_u *)local_1c8;
                }
                if (v72 != v71) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v70)) + 8)));
                }
                v1 = (struct s_144e25a70_0 *)local_1c0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v73 = (void *)local_1b0;
                *(uint16_u *)v73 = *(uint16_u *)v73 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v74 = (void *)local_1b8;
            v75 = (uint32_t)*(uint16_u *)v74 - 1;
            v76 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v74 = v75;
            if (v76 != 0) {
                v77 = v75;
            } else {
                sub_1455db994();
                v77 = *(uint16_u *)local_1b8;
            }
        } else {
            v78 = (void *)local_1b8;
            v79 = (uint32_t)*(uint16_u *)v78 - 1;
            *(uint16_u *)v78 = v79;
            v77 = v79;
        }
        if (v77 != 0) goto continue_b106;
        v80 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v81 = sub_1400063f0();
            *(uint64_u *)local_1c8 = v81;
        } else {
            v81 = *(uint64_u *)local_1c8;
        }
        v1 = (struct s_144e25a70_0 *)local_1c0;
        if (v81 != v80) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        }
    continue_b106:
        v2 = (struct s_143cb0080_34 *)sub_144f99dc0(v2->f0x9c_32);
    } while (v2 != NULL);
    return;
}

int8_t sub_143cb0c00(struct s_143cb0c00_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xa3d_8;
    if (v1 == 0) {
        return 0;
    }
    a1->f0xa3d_8 = v1 - 1;
    return v1 != 1;
}

uint128_t sub_143cb0c20(struct s_143cb0c20_0 *a1)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)a1)) + 544;
    v2 = *(uint128_t *)v1 & *(uint128_u *)&g_1492dd4a0;
    *(uint128_t *)v1 = v2;
    a1->f0xb78_8 = 0;
    return v2;
}

void *sub_143cb0c40(struct s_143cb0c40_0 *a1)
{
    float v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v22, v23, v24;
    uint8_t v2;
    uint128_t v3, v15;
    bool v10, v25;
    struct s_143cb0c40_32 *v14;
    uint32_t v16, v17, v21;
    struct s_143cb0c40_33 *v18;
    uint64_t v19;
    struct s_140264ac0_0 *v20;
    uint32_t local_6c;
    uint8_t local_68[32];

    v1 = *(float_u *)&g_14abbef4c;
    v2 = a1->f0x220_32;
    if ((v2 & 8) != 0) {
        if ((a1->f0x235_8 & 0x40) != 0) {
            v3 = *(uint32_u *)(g_149e39318 + ((uint64_t)(uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) << 2));
        } else {
            v3 = (uint128_t)as_u32(v1 + a1->f0xaf8_f32);
        }
        a1->f0xaf8_32 = v3;
        a1->f0xafc_32 = v3;
    } else {
        v4 = a1->f0xaf8_f32;
        if (!(v4 > 0.0f)) {
            v3 = (uint128_t)as_u32(v4);
        } else {
            v5 = *(float_u *)&g_149e39328;
            if (0.0f >= v5) {
                a1->f0xaf8_32 = 0;
                v3 = 0;
            } else {
                v6 = v4 / v5;
                v7 = a1->f0xafc_f32;
                if (!(0.0f > v7)) {
                    if (!(v7 > 0.0f)) {
                        v8 = v7;
                        goto L_b13;
                    }
                    v9 = f32_fma(-v1, v6, v7);
                    v8 = v9;
                    v10 = !(0.0f > v9);
                } else {
                    v11 = f32_fma(v1, v6, v7);
                    v8 = v11;
                    v10 = !(v11 > 0.0f);
                }
                a1->f0xafc_f32 = v8;
                if (!v10) {
                    a1->f0xafc_32 = 0;
                    a1->f0xaf8_32 = 0;
                    v3 = 0;
                    goto L_b16;
                }
            L_b13:
                if (v8 != 0.0f) {
                    v3 = (uint128_t)as_u32(v4);
                } else {
                    a1->f0xaf8_32 = 0;
                    v3 = 0;
                }
            }
        }
    }
L_b16:
    v12 = a1->f0xb08_f32;
    if ((v2 & 4) != 0) {
        v13 = v12 + v1;
        a1->f0xb08_f32 = v13;
        a1->f0xb0c_f32 = v13;
        v14 = (struct s_143cb0c40_32 *)sub_144f515e0(((struct class_1462e68f0 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        if (v14->f0x30_8 != 3) {
            v15 = (uint128_t)as_u32(v13);
            v16 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v15);
            return (void *)(((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1));
        }
        v17 = v14->f0x9c_32;
        v18 = (struct s_143cb0c40_33 *)sub_144e63d10(v17);
        if (v18 == NULL || (v18->f0x22c_8 & 0x20) == 0) {
            v15 = (uint128_t)as_u32(v13);
        } else {
            v19 = sub_144e6ea40(v17);
            if (v19 != 0) {
                v20 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v19)));
                *(uint8_t *)local_68 = 1;
                sub_140264ac0(v20, 0xe4866fec, local_68, 1);
            }
            v21 = a1->f0xb74_32;
            *(ptr_u *)local_68 = &local_6c;
            *(ptr_u *)&local_68[8] = (void *)sub_143cb0ef0;
            *(ptr_u *)&local_68[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            local_6c = v21;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            v15 = a1->f0xb08_32;
            v3 = a1->f0xaf8_32;
        }
    } else {
        if (!(v12 > 0.0f)) {
            v15 = (uint128_t)as_u32(v12);
            v16 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v15);
            return (void *)(((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1));
        }
        v22 = *(float_u *)&g_149e39398;
        if (0.0f >= v22) {
            a1->f0xb08_32 = 0;
            v15 = 0;
            v16 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v15);
            return (void *)(((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1));
        }
        v23 = v12 / v22;
        v24 = a1->f0xb0c_f32;
        if (!(0.0f > v24)) {
            if (!(v24 > 0.0f)) goto L_b31;
            v24 = f32_fma(-v23, v1, v24);
            v25 = !(0.0f > v24);
        } else {
            v24 = f32_fma(v23, v1, v24);
            v25 = !(v24 > 0.0f);
        }
        a1->f0xb0c_f32 = v24;
        if (!v25) {
            a1->f0xb0c_32 = 0;
            a1->f0xb08_32 = 0;
            v15 = 0;
            v16 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v15);
            return (void *)(((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1));
        }
    L_b31:
        if (v24 != 0.0f) {
            v15 = (uint128_t)as_u32(v12);
            v16 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v15);
            return (void *)(((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1));
        }
        a1->f0xb08_32 = 0;
        v15 = 0;
    }
    v16 = v_fcmp_olt32x4(0, v3) | v_fcmp_olt32x4(0, v15);
    return (void *)(((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1));
}

void sub_143cb0ef0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143cb0ef0_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_140264ac0_0 *v7;
    uint8_t local_1;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_144e6ea40(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
                local_1 = 1;
                sub_140264ac0(v7, 0xa5d84038, &local_1, 2);
            }
        }
    }
    return;
}

int32_t sub_143cb0f80(struct s_14162a150_0 *a1)
{
    uint64_t v1;

    v1 = sub_143cae340(a1);
    if ((uint8_t)v1 != 0) {
        sub_14162a150(a1, 0);
        v1 = (uint32_t)v1;
    }
    return v1;
}
