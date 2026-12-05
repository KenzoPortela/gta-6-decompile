#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a72aa0.h"
#include "__w/1/s/Source/Services/Presence/presence_device_record.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140072420.h"
#include "unsorted/14007a980.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140187f80.h"
#include "unsorted/1401d6340.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14031c540.h"
#include "unsorted/140427a00.h"
#include "unsorted/140427c60.h"
#include "unsorted/140440660.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/140594980.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/1406234e0.h"
#include "unsorted/140b1fd70.h"
#include "unsorted/140b1fde0.h"
#include "unsorted/140b1fe60.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140d1a020.h"
#include "unsorted/140d8c280.h"
#include "unsorted/140d9c460.h"
#include "unsorted/14101beb0.h"
#include "unsorted/141517e00.h"
#include "unsorted/1416c3920.h"
#include "unsorted/141914980.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141cc3750.h"
#include "unsorted/14230f750.h"
#include "unsorted/14230f820.h"
#include "unsorted/142316fd0.h"
#include "unsorted/14232a690.h"
#include "unsorted/142a48190.h"
#include "unsorted/142a486d0.h"
#include "unsorted/142a50cf0.h"
#include "unsorted/142a52430.h"
#include "unsorted/142a58930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145266ef0.h"
#include "unsorted/14530d380.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145841b30.h"
#include "unsorted/145943db0.h"
#include "unsorted/145b5a690.h"
#include "unsorted/145cdf570.h"

void sub_142a72aa0(void *a1, void *a2)
{
    int32_t v1, v2, v3, v4;
    uint128_t v5;

    v1 = f32_to_i32_trunc(f32_fma(*(float_u *)&g_147bc683c, 255.0f, 0.5f));
    v2 = v1 > 254 ? 255 : v1;
    v3 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)&g_147bc6830, 0.5f));
    v4 = v3 < 255 ? v3 : 255;
    v5 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_147bc6838, (uint128_t)*(uint32_u *)&g_147bc6834, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
    *(uint32_u *)a1 = (uint32_t)(v5 >> 32) | ((uint32_t)v5 | (((~(v2 >> 31) & v2) << 24) | (~(v4 >> 31) & v4)));
    *(uint32_u *)a2 = *(uint32_u *)&g_147bc6840;
    return;
}

int8_t sub_142a72b80(uint128_t a1, float a2, float a3)
{
    return as_f32((uint32_t)(insert128(a1, as_u32(as_f32((uint32_t)a1) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a2;
}

void sub_142a72ba0(struct s_142a72ba0_0 *a1, float a2, float a3, uint8_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v4;
    float v2, v3;

    if (a4 == 0) {
        v1 = *(uint32_u *)&g_14a943768;
        v2 = (float)(int32_t)(int16_t)a1->f0x1c_16;
        v3 = (float)(int32_t)(v1 - a1->f0x18_32) / v2;
        v4 = v1 - (int16_t)f32_to_i32_trunc(as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32))) * v2);
    } else {
        v4 = *(uint32_u *)&g_14a943768;
    }
    a1->f0x18_32 = v4 + (v4 == 0);
    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_32 = as_u32(a2);
    return;
}

float sub_142a72c10(struct s_142a72c10_0 *a1)
{
    float v1, v2, v3, v4;

    v1 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x18_32) / (float)(int32_t)(int16_t)a1->f0x1c_16;
    v2 = a1->f0x8_f32;
    v3 = a1->f0xc_f32;
    v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
    if (v4 == 1.0f) {
        a1->f0x18_32 = 0;
    }
    return f32_fma(v4, v3 - v2, v2);
}

int32_t sub_142a72c70(uint32_t a1, void *a2, struct s_1401d6340_0 *a3)
{
    return sub_142a5d460(a1, a2, a3);
}

int8_t sub_142a72c80(struct s_142a72cc0_0 *a1, struct s_142a72c80_1 *a2, struct s_1401d6340_0 *a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)sub_1401ec990(a2);
    return sub_142a72cc0(a1, a2->f0x120_32, &local_28, a3);
}

int8_t sub_142a72cc0(struct s_142a72cc0_0 *a1, uint64_t a2, void *a3, struct s_1401d6340_0 *a4)
{
    uint8_t v1, v3;
    struct s_142a72cc0_32 *v2;
    uint64_t v4, v5;
    int32_t v6;
    uint128_t v7, v8, v9, v10;

    if (a1->f0xc8_32 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142a72cc0_32 *)a1->f0x60_64;
        if (v2 == NULL) {
            v3 = 1;
        } else {
            v3 = v2->f0x64_8 < 2;
        }
        if (a4 != NULL && v3 != 0) {
            v3 = (uint8_t)sub_142a5d460(a1->f0x44_32, ((void *)(a1->f0x48_64)), a4);
            a2 = (uint32_t)a2;
        }
        if (v3 == 0 || (a1->f0xa9_8 & 0x10) == 0) {
            v1 = 0;
        } else {
            v4 = sub_140427c60((uint32_t)a2);
            v5 = sub_145266ef0(a1, (uint8_t)v4);
            if ((int32_t)v5 < 0) {
                v1 = 1;
            } else {
                v6 = (uint32_t)v5 * (uint32_t)v5;
                v7 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 208));
                v8 = (uint128_t)as_u32((float)v6);
                v9 = v_fmul32x4(v7, v7);
                v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v1 = (v_fcmp_ugt32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return v1;
}

int32_t sub_142a72d80(struct s_142a72d80_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1->f0x114_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    a1->f0x114_16 = v1;
    return v1;
}

int8_t sub_142a72da0(uint32_t a1, struct s_142a72da0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;

    v1 = *(uint32_u *)&g_14999ab50;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14999ab58;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1168;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 72) != a1) goto continue_142a72e0e;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 1168 + (uint64_t)(v10 & 0xf) * 72;
                *(v256_u *)a2 = *(v256_u *)(v12 + 24);
                a2->f0x28_32 = *(uint32_u *)(v12 + 64);
                sub_140c1b970(((char *)((void *)a2)) + 32, ((void *)(*(uint64_u *)(v12 + 56))));
                *(uint128_u *)(((char *)((void *)a2)) + 48) = *(uint128_u *)(v12 + 72);
                return 1;
            continue_142a72e0e:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void sub_142a72e90(uint32_t a1, void *a2, uint16_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v5, v6, v7;
    uint64_t v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (uint32_t)sub_145b5a690(a1, a2, 14);
    if (v3 != -1) {
        v4 = (v3 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v3 >> 4) * 784) + 56;
        v5 = *(uint32_u *)v4;
        v6 = v5 & 0xff0000;
        *(uint8_t *)v2 = v5 != (uint32_t)(v6 + (uint64_t)a3);
        v7 = (uint32_t)a4 << 16;
        *(uint32_u *)v4 = a3 | v7;
        *(uint8_t *)v1 = v6 != v7;
    }
    return;
}

void sub_142a72f10(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4;
    uint8_t v3;
    uint32_t v5, v7, v8, v9, v10;
    uint64_t v6;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = a5;
    v4 = (void *)a6;
    v5 = (uint32_t)sub_145b5a690(a1, a2, 11);
    if (v5 != -1) {
        v6 = (v5 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v5 >> 4) * 784) + 56;
        v7 = *(uint32_u *)v6;
        v8 = a3 | (v7 & 0xffff00);
        *(uint8_t *)v4 = v7 != v8;
        v9 = ((uint32_t)a4 << 8) | (v8 & 0xff00ff);
        *(uint8_t *)v2 = v8 != v9;
        v10 = ((uint32_t)v3 << 16) | (uint16_t)v9;
        *(uint32_u *)v6 = v10;
        *(uint8_t *)v1 = v9 != v10;
    }
    return;
}

int8_t sub_142a72fc0(void *a1, uint32_t a2)
{
    struct s_142a72fc0_33 *v1;
    uint8_t v2;

    v1 = (struct s_142a72fc0_33 *)sub_142a48190(a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = v1->f0x60_8;
    *(uint8_t *)a1 = v2;
    return v2;
}

int8_t sub_142a73000(uint32_t a1)
{
    uint8_t local_9;

    sub_142a72fc0(&local_9, a1);
    return (local_9 & 0x40) >> 6;
}

int8_t class_1463164b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a73060(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48770(v1);
    }
    return 1;
}

void sub_142a73060(void *a1)
{
    *(uint32_u *)a1 = 0x4c8ec844;
    return;
}

void *class_1463164b0__vf1(uint64_t a1, void *a2)
{
    sub_142a73060(a2);
    return a2;
}

int8_t class_1463164e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a730c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48770(v1);
    }
    return 1;
}

void sub_142a730c0(void *a1)
{
    *(uint32_u *)a1 = 0x757d6267;
    return;
}

void *class_1463164e0__vf1(uint64_t a1, void *a2)
{
    sub_142a730c0(a2);
    return a2;
}

void sub_142a730f0(struct s_142a730f0_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v3, v10;
    void *v2, *v4, *v9;
    struct s_142a730f0_32 *v5;
    int32_t v6;
    uint64_t v7, v8;
    uint8_t local_39;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = v1;
    v4 = v2;
    do {
        local_39 = 24;
        v5 = ((struct s_140072420_39 *)(*(ptr_u *)v2));
        v6 = v5->f0x4_32;
        if (v6 < 1) goto continue_b8;
        v7 = (int64_t)v6 * 24 - 24;
        v8 = v6;
        for (;;) {
            v9 = *(ptr_u *)(v5->f0x8_64 + v7);
            v10 = (uint32_t)VCALL(v9, 9)(v9, rdx, &local_39);
            if (v10 != 0) break;
            if (v8 > 1) {
                v7 = v7 - 24;
                v8 = v8 - 1;
            } else {
                break;
            }
        }
        if (v10 == 1) break;
        v3 = a1->f0x34_32;
        v4 = (void *)a1->f0x38_64;
    continue_b8:
        v2 = ((char *)(v2)) + 8;
    } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return;
}

void *sub_142a73190(void)
{
    return (void *)(((char *)(sub_140c1a840())) + 1184);
}

void sub_142a731b0(struct s_142a731b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6;
    struct class_146194cc0 *v2;
    uint32_t v4;
    uint64_t v5;
    uint64_t local_28;

    VCALL(a1, 10)(a1);
    if (a2 == 1) {
        if (a1->f0x78_64 != 0) {
            v1 = ((char *)((void *)a1)) + 112;
            v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            v2->vt->vf28(v2, v1);
            *(uint128_t *)v1 = 0;
        }
        v3 = (void *)a1->f0x48_64;
        v4 = a1->f0x44_32;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                if (v6 != NULL) {
                    VCALL(v6, 4)(v6, 1);
                }
                v5 = v5 + 8;
            } while ((uint64_t)v4 << 3 != v5);
            v3 = (void *)a1->f0x48_64;
        }
        a1->f0x44_32 = 0;
        sub_144fc9930(&local_28, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_28);
        a1->f0x48_64 = 0;
        a1->f0x40_32 = 0;
    } else if (a2 == 8) {
        sub_145842420(a1); return;
    }
    return;
}

void sub_142a73290(struct s_142a73290_0 *a1)
{
    sub_145842420(a1);
    a1->f0xa0_64 = 0;
    return;
}

void sub_142a732b0(struct s_142a732b0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14052faa0_0 *v1;
    void *v2, *v3;
    uint32_t local_1c;

    if (a1->f0xa0_64 == 0) {
        return;
    }
    v1 = (struct s_14052faa0_0 *)VCALL(a1, 12)(a1);
    if (v1 != NULL) {
        v2 = (void *)a1->f0xa0_64;
        local_1c = 0x2ff3fad5;
        v3 = (void *)VCALL(v2, 1)(v2, &local_1c);
        if (v3 == NULL) {
            sub_14052faa0(v1, a3);
        } else {
            VCALL(v3, 1)(v3);
            sub_14052faa0(v1, a3);
            VCALL(v3, 2)(v3);
        }
    }
    return;
}

int32_t sub_142a73330(struct s_142a73330_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142a73330_32 *v1;
    uint32_t v2, v5, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27,
        v31, v32, v33, v34, v35, v37, v39, v40, v46, v52, v56, v60, v73, v74, v75, v76, v77, v78, v82,
        v87, v95, v96, v101, v102, v103, v104, v108, v111, v112, v114, v121, v129, v130, v135, v136, v137,
        v138, v139, v143, v145, v146, v148, v158;
    struct s_142a73330_33 *v3;
    struct s_142a73330_34 *v4;
    uint64_t v6, v20, v30, v41, v43, v47, v50, v53, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v79, v80, v84, v88, v89, v90, v91, v92, v93, v94, v98, v100, v105, v115, v116, v122,
        v123, v124, v125, v126, v127, v128, v131, v133, v140, v147, v151, v161, v164, v165, v166;
    void *v7, *v29, *v36, *v38, *v42, *v48, *v55, *v57, *v85, *v86, *v97, *v99, *v106, *v109, *v113, *v117,
        *v118, *v119, *v134, *v141, *v149, *v150, *v154, *v157, *v160, *v163;
    uint8_t v13, v54;
    uint128_t v21, v81, v107, v110, v142, v144;
    struct s_144d9dab0_0 *v28;
    struct s_140b1fe60_0 *v44;
    struct s_142a73330_44 *v45;
    struct s_142a73330_45 *v49;
    struct s_14052fd40_0 *v51;
    struct s_142a73330_46 *v59;
    struct s_142a73330_35 *v72;
    uint16_t v83, v120;
    struct s_142a73330_42 *v132;
    struct s_142a73330_38 *v152;
    struct s_142a73330_39 *v153;
    struct s_142a73330_36 *v155;
    v256_t v156;
    struct s_142a73330_37 *v159, *v162;
    uint64_t local_150;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[152];
    uint64_t local_88;

    v1 = (struct s_142a73330_32 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x100_32;
    *(uint32_u *)&local_120[56] = a2;
    v3 = (struct s_142a73330_33 *)sub_141cc3750(v2);
    v4 = (struct s_142a73330_34 *)sub_145a06040(v3);
    if (v4 != NULL) {
        v5 = v4->f0x70_32;
        if (v5 == 0) {
            return 0;
        }
        v3 = (struct s_142a73330_33 *)sub_141cc3750(v5);
    }
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)a7 = v3->f0x20_64;
    v6 = ((uint64_t)(sub_145a06400(((struct s_14006e3c0_1 *)(a1)))));
    if (v6 == 0) {
        return 0;
    }
    v7 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_120[96] = a4;
    *(uint64_u *)&local_120[104] = a3;
    *(ptr_u *)&local_120[112] = v1;
    *(uint64_u *)&local_120[120] = v6;
    local_130 = (uint64_t)v7;
    sub_140004b40(((struct s_140004b40_0 *)(v7)));
    v8 = a1->f0x650_32;
    *(ptr_u *)&local_120[16] = a1;
    v9 = v8 + 1;
    a1->f0x650_32 = v9;
    local_13c = v9;
    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    *(uint32_u *)&local_120[60] = v12 >> 7;
    *(uint32_u *)&local_120[52] = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
    v14 = v9;
    for (;;) {
        v15 = a1->f0x50_32;
        local_128 = a1->f0x58_64;
        if (v15 == 0) {
            v16 = 0;
            v17 = 0;
        } else {
            v18 = *(uint32_u *)&local_120[60];
            for (;;) {
                v19 = v18 & (v15 - 1);
                v20 = local_128 + (uint64_t)v19 * 1680;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + 16 + (uint64_t)v24 * 104) != v14) goto continue_142a734f1;
                        v25 = v15 << 4;
                        v26 = v24 | (v19 << 4);
                        if (v26 == v25) {
                            v27 = 0;
                            v28 = (struct s_144d9dab0_0 *)local_130;
                            sub_144d9dab0(v28);
                            return v27;
                        }
                        v28 = (struct s_144d9dab0_0 *)local_130;
                        v29 = (void *)local_128;
                        v30 = v26;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)((uint32_t)v30 >> 4) * 1680 + ((uint32_t)v30 & 0xf)))) {
                                v27 = 0;
                                sub_144d9dab0(v28);
                                return v27;
                            }
                            if (v25 - 1 == (uint32_t)v30) {
                                v27 = 0;
                                sub_144d9dab0(v28);
                                return v27;
                            }
                            v30 = (uint32_t)(v30 + 1);
                        }
                    continue_142a734f1:
                        v31 = (v23 - 1) & v23;
                        v23 = v31;
                    } while (v23 != 0);
                }
                v32 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v32 != 0) break;
                v18 = v19 + 1;
            }
            v33 = a1->f0x54_32;
            if (v33 != v15 * 1392 / 100) {
                v34 = ctz32(v32);
                v35 = (v19 << 4) | v34;
                *(uint8_t *)(v20 + v34) = *(uint32_u *)&local_120[52];
                a1->f0x54_32 = a1->f0x54_32 + 1;
                v36 = (void *)a1->f0x58_64;
                v37 = a1->f0x50_32 << 4;
                if (v35 != v37) {
                    v38 = (void *)a7;
                    v39 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v36)) + (uint64_t)(v39 >> 4) * 1680 + (v39 & 0xf)))) break;
                        v40 = v39 + 1;
                        if (v37 == v40) {
                            v39 = v37;
                            break;
                        }
                        v39 = v40;
                    }
                } else {
                    v39 = v35;
                    v38 = (void *)a7;
                }
                v41 = (uint64_t)(v39 & 0xf) * 104 + ((uint64_t)v36 + (uint64_t)(v39 >> 4) * 1680);
                v42 = (void *)(v41 + 24);
                *(uint32_u *)(v41 + 16) = v14;
                *(uint64_u *)&local_120[8] = 0;
                v43 = *(uint64_u *)v38;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_120))->ctor();
                *(ptr_u *)local_120 = (void *)&g_14658ff50;
                sub_140b1fde0(((struct s_140b1fde0_0 *)(v42)), ((struct class_1461ac380 *)(local_120)));
                v44 = ((struct s_14052fd40_0 *)(*(ptr_u *)&local_120[104]));
                v45 = ((struct s_14052fd10_1 *)(*(ptr_u *)&local_120[120]));
                v46 = *(uint32_u *)&local_120[56];
                v47 = *(uint64_u *)&local_120[96];
                *(uint64_u *)(v41 + 104) = v43;
                *(uint32_u *)(v41 + 112) = v46;
                v48 = (void *)(v41 + 116);
                *(uint8_t *)v48 = 0;
                sub_140b1fe60(v44, ((struct s_14052fd40_0 *)(v45)), v47, 2);
                v45->f0x18_32 = v14;
                v45->f0x10_64 = (uint64_t)v44;
                v45->f0x1d_8 = 0;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_88))->ctor_2(v45->f0x8_64);
                local_88 = (uint64_t)&g_14658ff50;
                sub_140b1fd70(v42, ((struct class_14658ff50 *)(&local_88)), ((uint64_t)("blip_container")));
                v49 = ((struct s_140d8cb00_34 *)(*(ptr_u *)&local_120[112]));
                v50 = sub_142a52430(a1, ((struct s_140427a00_1 *)(v49)), ((struct s_142a52430_2 *)(v42)));
                v51 = (struct s_14052fd40_0 *)a8;
                *(uint8_t *)v48 = v50;
                sub_14052fcd0(v51, v45);
                v52 = a1->f0x74_32;
                if (v52 != a1->f0x70_32) {
                    v53 = v52;
                } else {
                    sub_1419e9dd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 112)), (v52 > 1 ? v52 >> 1 : 1) + v52);
                    v53 = a1->f0x74_32;
                }
                v54 = a6;
                v55 = (void *)a1->f0x78_64;
                v56 = local_13c;
                v27 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                a1->f0x74_32 = v53 + 1;
                *(uint32_u *)(((char *)(v55)) + ((uint64_t)(uint32_t)v53 << 2)) = v56;
                if (v54 == 0) {
                    v28 = (struct s_144d9dab0_0 *)local_130;
                    sub_144d9dab0(v28);
                    return v27;
                }
                v57 = (void *)sub_14232b930(v49->f0xc0_64, v49->f0xc8_32);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v57,   &v58);
                v59 = (struct s_142a73330_46 *)a5;
                v59->f0x8_32 = v58;
                sub_140c1b970(v59, v57);
                v28 = (struct s_144d9dab0_0 *)local_130;
                sub_144d9dab0(v28);
                return v27;
            }
            v16 = v33;
            v17 = v15;
        }
        v60 = v16 << 1;
        v61 = mulhi_u64((uint64_t)(v60 < 17 ? 16 : v60) * 100 + 86, 0x2f149902f149903) - 1;
        v62 = (v61 >> 1) | v61;
        v63 = (v62 >> 2) | v62;
        v64 = (v63 >> 4) | v63;
        v65 = (v64 >> 8) | v64;
        v66 = ((v65 >> 16) | v65) + 1;
        v67 = (v66 >> 4) * 1680;
        sub_144fc9930(local_120, 0);
        v68 = sub_144d9c140(16, v67);
        sub_144fd9d80(*(uint64_u *)local_120);
        a1->f0x58_64 = v68;
        a1->f0x50_32 = (uint32_t)(v66 >> 4);
        v69 = 0;
        do {
            *(uint64_u *)(v68 + v69) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v68 + v69))) + 8) = 0x8080808080808080;
            v69 = v69 + 1680;
        } while (v67 != v69);
        if (v17 != 0) {
            v70 = local_128;
            *(uint64_u *)&local_120[128] = (uint64_t)v17 * 1680 + v70;
            do {
                *(uint64_u *)&local_120[24] = v70;
                *(uint64_u *)&local_120[136] = v70 + 16;
                v71 = 0;
                do {
                    *(uint64_u *)&local_120[32] = v71;
                    if (sub_overflow_s8(0, *(uint8_t *)(v70 + v71))) goto continue_b22;
                    v72 = (struct s_142a73330_35 *)(*(uint64_u *)&local_120[136] + *(uint64_u *)&local_120[32] * 104);
                    *(ptr_u *)&local_120[144] = ((char *)((void *)v72)) + 24;
                    v73 = v72->f0x0_32;
                    *(ptr_u *)&local_120[40] = v72;
                    v74 = ((v73 >> 16) ^ v73) * 0x85ebca6b;
                    v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                    v76 = a1->f0x50_32;
                    v77 = (v75 >> 16) ^ v75;
                    *(uint32_u *)&local_120[64] = ((uint64_t)v77 & 0xffffffffffffff00) | ((uint8_t)v77 & 0x7f);
                    v78 = (v76 - 1) & (v77 >> 7);
                    v79 = v76;
                    do {
                        v80 = a1->f0x58_64 + (uint64_t)v78 * 1680;
                        v81 = *(uint128_t *)v80;
                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                        if (v82 == 0) {
                            v83 = v82;
                            goto continue_b40;
                        }
                        v84 = ctz32(v82);
                        *(uint32_u *)&local_120[68] = v82;
                        *(uint8_t *)(v80 + v84) = *(uint32_u *)&local_120[64];
                        v85 = (void *)(v80 + v84 * 104);
                        *(uint32_u *)(((char *)(v85)) + 16) = v72->f0x0_32;
                        v86 = ((char *)(v85)) + 24;
                        *(uint128_u *)v86 = 0;
                        v87 = v72->f0xc_32;
                        if (v87 != 0) {
                            if (v87 < 14) {
                                v88 = 1;
                            } else {
                                v89 = mulhi_u64((uint64_t)v87 * 100 + 86, 0x2f149902f149903) - 1;
                                v90 = (v89 >> 1) | v89;
                                v91 = (v90 >> 2) | v90;
                                v92 = (v91 >> 4) | v91;
                                v93 = (v92 >> 8) | v92;
                                v94 = (v93 >> 16) | v93;
                                v88 = (((v94 >> 32) | v94) + 1) >> 4;
                            }
                            sub_14230f750(((struct s_140003fc0_0 *)(v86)), v88);
                            v72 = ((struct s_142a73330_35 *)(*(ptr_u *)&local_120[40]));
                            a1 = ((struct s_142a73330_0 *)(*(ptr_u *)&local_120[16]));
                            v70 = *(uint64_u *)&local_120[24];
                            v95 = v72->f0xc_32;
                            local_140 = v95;
                            if (v95 == 0) {
                                v96 = 0;
                            } else {
                                v97 = (void *)v72->f0x10_64;
                                do {
                                    *(ptr_u *)&local_120[88] = ((char *)(v97)) + 16;
                                    v98 = 0;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v97)) + v98))) goto continue_142a7391d;
                                        v99 = *(ptr_u *)(((char *)(v85)) + 32);
                                        v100 = v98 * 48;
                                        v101 = *(uint32_u *)v86 - 1;
                                        v102 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_120[88] + v100) * 0x85ebca6b;
                                        v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
                                        v104 = (v103 >> 16) ^ v103;
                                        v105 = (v104 >> 7) & v101;
                                        v106 = ((char *)(v99)) + v105 * 784;
                                        v107 = *(uint128_t *)v106;
                                        v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                        if (v108 == 0) {
                                            for (;;) {
                                                v105 = ((uint32_t)v105 + 1) & v101;
                                                v109 = ((char *)(v99)) + v105 * 784;
                                                v110 = *(uint128_t *)v109;
                                                local_150 = (uint64_t)v109;
                                                v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                                if (v111 != 0) {
                                                    v112 = v111;
                                                    break;
                                                }
                                            }
                                        } else {
                                            local_150 = (uint64_t)v106;
                                            v112 = v108;
                                        }
                                        v113 = (void *)local_150;
                                        v114 = ctz32(v112);
                                        v115 = v100 + *(uint64_u *)&local_120[88];
                                        v116 = v114 * 48;
                                        *(uint8_t *)(((char *)(v113)) + v114) = (uint8_t)v104 & 0x7f;
                                        v117 = ((char *)(v113)) + v116;
                                        v118 = ((char *)(v117)) + 16;
                                        v119 = ((char *)(v117)) + 24;
                                        v120 = *(uint16_u *)v115;
                                        *(ptr_u *)&local_120[80] = v118;
                                        *(uint16_u *)v118 = v120;
                                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v119))->ctor_2(*(uint64_u *)(v115 + 16));
                                        local_138 = v115;
                                        *(ptr_u *)v119 = (void *)&g_14658ff50;
                                        *(uint128_u *)(((char *)(v117)) + 40) = 0;
                                        v121 = *(uint32_u *)(v115 + 28);
                                        if (v121 != 0) {
                                            if (v121 < 14) {
                                                v122 = 1;
                                            } else {
                                                v123 = mulhi_u64((uint64_t)v121 * 100 + 86, 0x2f149902f149903) - 1;
                                                v124 = (v123 >> 1) | v123;
                                                v125 = (v124 >> 2) | v124;
                                                v126 = (v125 >> 4) | v125;
                                                v127 = (v126 >> 8) | v126;
                                                v128 = (v127 >> 16) | v127;
                                                v122 = (((v128 >> 32) | v128) + 1) >> 4;
                                            }
                                            sub_14230f820(((struct s_140003fc0_0 *)(local_150 + v116 + 40)), v122);
                                            v129 = *(uint32_u *)(local_138 + 28);
                                            local_144 = v129;
                                            if (v129 == 0) {
                                                v130 = 0;
                                            } else {
                                                v131 = *(uint64_u *)(local_138 + 32);
                                                do {
                                                    local_150 = 0;
                                                    *(uint64_u *)&local_120[72] = v131 + 16;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(v131 + local_150))) goto continue_142a73bdf;
                                                        v132 = ((struct s_1405e8300_33 *)(*(ptr_u *)&local_120[80]));
                                                        v133 = local_150 << 5;
                                                        v134 = (void *)v132->f0x20_64;
                                                        v135 = *(uint32_u *)(*(uint64_u *)&local_120[72] + v133);
                                                        v136 = v132->f0x18_32 - 1;
                                                        v137 = ((v135 >> 16) ^ v135) * 0x85ebca6b;
                                                        v138 = ((v137 >> 13) ^ v137) * 0xc2b2ae35;
                                                        v139 = (v138 >> 16) ^ v138;
                                                        v140 = (v139 >> 7) & v136;
                                                        v141 = ((char *)(v134)) + v140 * 528;
                                                        v142 = *(uint128_t *)v141;
                                                        v143 = movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0));
                                                        if (v143 == 0) {
                                                            do {
                                                                v140 = ((uint32_t)v140 + 1) & v136;
                                                                v141 = ((char *)(v134)) + v140 * 528;
                                                                v144 = *(uint128_t *)v141;
                                                                v145 = movemask8x16(v_select8x16(v144, v_neg8x16(v144), v144) & v_ne8x16(v144, 0));
                                                            } while (v145 == 0);
                                                            v146 = v145;
                                                        } else {
                                                            v146 = v143;
                                                        }
                                                        v147 = v133 + *(uint64_u *)&local_120[72];
                                                        v148 = ctz32(v146);
                                                        *(uint8_t *)(((char *)(v141)) + v148) = (uint8_t)v139 & 0x7f;
                                                        v149 = ((char *)(v141)) + (v148 << 5);
                                                        v150 = ((char *)(v149)) + 24;
                                                        *(uint32_u *)(((char *)(v149)) + 16) = *(uint32_u *)v147;
                                                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v150))->ctor_2(*(uint64_u *)(v147 + 16));
                                                        local_144 = local_144 - 1;
                                                        *(ptr_u *)v150 = (void *)&g_14658ff50;
                                                        *(uint8_t *)(((char *)(v149)) + 40) = *(uint8_t *)(v147 + 24);
                                                    continue_142a73bdf:
                                                        v151 = local_150;
                                                        local_150 = v151 + 1;
                                                    } while (v151 != 15);
                                                    v131 = v131 + 528;
                                                } while (local_144 != 0);
                                                v130 = *(uint32_u *)(local_138 + 28);
                                            }
                                        } else {
                                            v130 = 0;
                                        }
                                        v152 = ((struct s_142a50d20_36 *)(*(ptr_u *)&local_120[80]));
                                        v153 = (struct s_142a73330_39 *)local_138;
                                        local_140 = local_140 - 1;
                                        v152->f0x1c_32 = v130;
                                        v152->f0x28_32 = v153->f0x28_32;
                                        v152->f0x2c_8 = v153->f0x2c_8;
                                    continue_142a7391d:
                                        v98 = v98 + 1;
                                    } while (v98 != 16);
                                    v97 = ((char *)(v97)) + 784;
                                } while (local_140 != 0);
                                v72 = ((struct s_142a73330_35 *)(*(ptr_u *)&local_120[40]));
                                v96 = v72->f0xc_32;
                                v70 = *(uint64_u *)&local_120[24];
                                a1 = ((struct s_142a73330_0 *)(*(ptr_u *)&local_120[16]));
                            }
                        } else {
                            v96 = 0;
                        }
                        *(uint32_u *)(((char *)(v85)) + 28) = v96;
                        v154 = ((char *)(v85)) + 40;
                        ((struct class_1461ac380 *)((struct class_1461ac380 *)v154))->ctor_2(v72->f0x20_64);
                        v155 = ((struct s_140d9c460_0 *)(*(ptr_u *)&local_120[144]));
                        *(ptr_u *)v154 = (void *)&g_14658ff50;
                        v156 = *(v256_u *)(((char *)((void *)v155)) + 30);
                        *(v256_u *)(((char *)(v85)) + 56) = *(v256_u *)(((char *)((void *)v155)) + 16);
                        *(v256_u *)(((char *)(v85)) + 70) = v156;
                        *(uint64_u *)(((char *)(v85)) + 104) = v72->f0x58_64;
                        *(uint8_t *)(((char *)(v85)) + 116) = v155->f0x4c_8;
                        *(uint32_u *)(((char *)(v85)) + 112) = v155->f0x48_32;
                        *(uint8_t *)(v70 + *(uint64_u *)&local_120[32]) = 128;
                        class_1461ac380__dtor((struct class_1461ac380 *)v155);
                        v157 = (void *)v72->f0x10_64;
                        v158 = v72->f0x8_32;
                        if (v158 != 0) {
                            v159 = ((struct s_140014c60_34 *)(((char *)(v157)) + 24));
                            v160 = v157;
                            do {
                                v161 = 0;
                                v162 = v159;
                                do {
                                    v163 = ((char *)(v160)) + v161;
                                    if (sub_overflow_s8(0, *(uint8_t *)v163)) goto continue_b31;
                                    *(uint8_t *)v163 = 128;
                                    sub_1416c3920(((struct s_140003fc0_0 *)(((char *)((void *)v162)) + 16)));
                                    v164 = v162->f0x18_64;
                                    sub_144fc9930(local_120, 0);
                                    if (v164 != 0) {
                                        sub_144d9c130(v164);
                                    }
                                    sub_144fd9d80(*(uint64_u *)local_120);
                                    v162->f0x18_64 = 0;
                                    class_1461ac380__dtor((struct class_1461ac380 *)v162);
                                    v72 = ((struct s_142a73330_35 *)(*(ptr_u *)&local_120[40]));
                                continue_b31:
                                    v161 = v161 + 1;
                                    v162 = ((struct s_140014c60_34 *)(((char *)((void *)v162)) + 48));
                                } while (v161 != 16);
                                v160 = ((char *)(v160)) + 784;
                                v159 = ((struct s_140014c60_34 *)(((char *)((void *)v159)) + 784));
                            } while ((uint64_t)v160 != (uint64_t)v158 * 784 + (uint64_t)v157);
                            v157 = (void *)v72->f0x10_64;
                            a1 = ((struct s_142a73330_0 *)(*(ptr_u *)&local_120[16]));
                            v70 = *(uint64_u *)&local_120[24];
                        }
                        v72->f0xc_32 = 0;
                        sub_144fc9930(local_120, 0);
                        if (v157 != NULL) {
                            sub_144d9c130(((uint64_t)(v157)));
                        }
                        sub_144fd9d80(*(uint64_u *)local_120);
                        v72->f0x10_64 = 0;
                        v72->f0x8_32 = 0;
                        sub_144fc9930(local_120, 0);
                        sub_144fd9d80(*(uint64_u *)local_120);
                        v72->f0x10_64 = 0;
                        v79 = a1->f0x50_32;
                        v83 = *(uint32_u *)&local_120[68];
                    continue_b40:
                        v78 = (v78 + 1) & (uint32_t)(v79 - 1);
                    } while (v83 == 0);
                continue_b22:
                    v165 = *(uint64_u *)&local_120[32];
                    v71 = v165 + 1;
                } while (v165 != 15);
                v70 = v70 + 1680;
            } while (v70 != *(uint64_u *)&local_120[128]);
        }
        sub_144fc9930(local_120, 0);
        v166 = local_128;
        if (v166 != 0) {
            sub_144d9c130(v166);
        }
        sub_144fd9d80(*(uint64_u *)local_120);
        v14 = local_13c;
    }
}

int32_t sub_142a73ef0(struct s_142a740a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v5, v7, v9, v11;
    uint8_t v2;
    void *v3, *v6;
    struct s_142a73ef0_32 *v4;
    struct s_142a73ef0_35 *v8;
    struct s_142a73ef0_33 *v10;
    struct s_142a73ef0_34 *v12;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a9;
    v2 = a7;
    v3 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = (struct s_142a73ef0_32 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), a2);
    if (v4 != NULL) {
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        sub_14055fef0(((struct s_14002aae0_0 *)(local_68)));
        *(uint64_u *)&local_68[16] = 0;
        *(uint64_u *)&local_68[24] = 0xffff00000000;
        sub_142a730f0(((struct s_14031c590_0 *)(v4)));
        v5 = sub_145a05d40(((struct s_142a73330_0 *)(a1)), ((struct s_145a05d40_1 *)(local_88)), a4, a5, a8, v1);
        if ((uint8_t)v5 != 0) {
            if (v2 != 0) {
                v6 = (void *)sub_14232b930(v4->f0xc0_64, v4->f0xc8_32);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v6,   &v7);
                v8 = (struct s_142a73ef0_35 *)a6;
                v8->f0x8_32 = v7;
                sub_140c1b970(v8, v6);
            }
            if ((uint8_t)a3 != 0) {
                sub_142a740a0(a1, a2, ((struct s_14017f470_34 *)(local_88)));
            }
        }
        sub_140c1b950(local_68);
        v9 = (uint32_t)v5;
    } else {
        v10 = (struct s_142a73ef0_33 *)sub_142a74150(a1, a2);
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = sub_145a05d40(((struct s_142a73330_0 *)(a1)), ((struct s_145a05d40_1 *)(v10)), a4, a5, a8, v1);
            v9 = (uint32_t)v11;
            if ((v2 & (uint8_t)v11) == 1) {
                v12 = (struct s_142a73ef0_34 *)a6;
                v12->f0x8_32 = v10->f0x28_32;
                sub_140c1b970(v12, ((void *)(v10->f0x20_64)));
                v9 = (v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return v9;
}

void sub_142a740a0(struct s_142a740a0_0 *a1, uint32_t a2, struct s_142a740a0_2 *a3)
{
    struct s_142a740a0_32 *v1;
    uint32_t v2, v3, v4, v5;
    int32_t v6;

    v1 = (struct s_142a740a0_32 *)sub_142a74150(a1, a2);
    if (v1 == NULL) {
        v2 = a1->f0x508_32;
        if (v2 != 16) {
            v3 = v2;
        } else {
            v4 = a1->f0x504_32;
            a1->f0x504_32 = v4 != 15 ? v4 + 1 : 0;
            v3 = 15;
        }
        v5 = a1->f0x500_32;
        v6 = v5 != 15 ? v5 + 1 : 0;
        a1->f0x500_32 = v6;
        a1->f0x508_32 = v3 + 1;
        v1 = ((struct s_1400ca9a0_35 *)(((char *)((void *)a1)) + 128 + (int64_t)v6 * 72));
        *(uint32_u *)(((char *)((void *)v1)) + 64) = a2;
    }
    *(v256_u *)v1 = *(v256_u *)a3;
    v1->f0x28_32 = a3->f0x28_32;
    sub_140c1b970(((char *)((void *)v1)) + 32, ((void *)(a3->f0x20_64)));
    *(uint128_u *)(((char *)((void *)v1)) + 48) = *(uint128_u *)(((char *)((void *)a3)) + 48);
    return;
}

void *sub_142a74150(struct s_142a74150_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = a1->f0x508_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = a1->f0x504_32 + 1;
    v3 = v1;
    for (;;) {
        v4 = ((char *)((void *)a1)) + 128 + (int64_t)(int32_t)((uint32_t)v2 - (((int32_t)v2 > -1 ? (uint32_t)v2 : (uint32_t)(v2 + 15)) & 0xfffffff0)) * 72;
        if (*(uint32_u *)(((char *)(v4)) + 64) == a2) break;
        if (v3 == 1) {
            return NULL;
        }
        v2 = (uint32_t)v2 + 1;
        v3 = v3 - 1;
    }
    return v4;
}

int8_t sub_142a741a0(struct s_142a741a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x20_64;
    v2 = a5;
    v3 = a7;
    *(uint64_u *)a6 = v1;
    local_10 = v1;
    local_18 = v1;
    return sub_142a74200(((struct s_142a74200_0 *)(a1)), a2, a3, ((struct s_140089a50_32 *)(&local_18)), ((uint64_t)(&local_10)), a4, v2, v3);
}

int8_t sub_142a74200(struct s_142a74200_0 *a1, uint32_t a2, uint32_t a3, struct s_142a74200_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142a74200_32 *v1;
    struct s_142a74200_33 *v2;
    float v3, v4;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[32];

    if (a1->f0x8_64 != 0) {
        v1 = (struct s_142a74200_32 *)a8;
        sub_140d1a020(((struct s_14052fd40_0 *)(a6)), v1, 3, a7, 2);
        if ((uint8_t)sub_14530d6f0(v1) != 0) {
            v2 = (struct s_142a74200_33 *)a5;
            v3 = f32_fma(0.5f, v2->f0x0_f32 - a4->f0x0_f32, a1->f0x10_f32);
            v4 = f32_fma(0.5f, v2->f0x4_f32 - a4->f0x4_f32, a1->f0x14_f32);
            sub_14538eaf0(((struct s_140185980_3 *)(local_78)));
            *(float_u *)&local_78[12] = v3 + *(float_u *)&local_78[12];
            *(float_u *)&local_78[28] = v4 + *(float_u *)&local_78[28];
            sub_140594980(((struct s_14052fd70_32 *)(v1->f0x8_64)), ((uint64_t)(local_78)));
            local_80 = a4->f0x0_64;
            sub_141517e00(v1, a1->f0x8_64, a1->f0x40_32, &local_80, 0, 0);
            local_84 = 0xffffffff;
            sub_142a72aa0(&local_84, &local_88);
            sub_142317470(((struct s_1422b4290_0 *)(v1)), a2, a3, local_84, local_88);
            return 1;
        }
    }
    return 0;
}

struct class_1461ac380 *sub_142a74360(struct s_142a74360_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct class_14658ff50 *v3, *v6, *v8, *v9;
    struct class_1461ac380 *v12;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct class_14658ff50 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_144fc9930(&local_48, 0);
        v3 = (struct class_14658ff50 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        sub_144fd9d80(local_48);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct class_14658ff50 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v8))->ctor_4(((struct class_1461ac380 *)(v9)));
                    v8->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
                }
                v8 = ((struct class_14658ff50 *)(((char *)((void *)v8)) + 16));
                v9 = ((struct class_14658ff50 *)(((char *)((void *)v9)) + 16));
                v10 = v10 - 16;
            } while (v10 != 0);
            do {
                class_1461ac380__dtor((struct class_1461ac380 *)v6);
                v6 = ((struct class_14658ff50 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        sub_144fc9930(&local_48, 0);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        sub_144fd9d80(local_48);
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = ((struct class_1461ac380 *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v2 << 4)));
    if (v3 != NULL) {
        ((struct class_1461ac380 *)(v12))->ctor();
        v12->vt = ((struct class_1461ac380_vtbl *)((void *)&g_14658ff50));
    }
    return v12;
}

struct s_142a74490_0 *sub_142a74490(struct s_142a74490_0 *a1, void *a2)
{
    void *v1;

    a1->f0x0_32 = *(uint32_u *)a2;
    v1 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v1 = 0;
    sub_142a514d0(((struct s_142a51440_0 *)(v1)), ((struct s_142a51440_0 *)(((char *)(a2)) + 8)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x18_64))->ctor_4(((struct class_1461ac380 *)(((char *)(a2)) + 24)));
    a1->f0x18_64 = (uint64_t)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x28_64))->ctor_4(((struct class_1461ac380 *)(((char *)(a2)) + 40)));
    a1->f0x28_64 = (uint64_t)&g_14658ff50;
    return a1;
}

int32_t sub_142a744f0(struct s_145a06080_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm0;
    struct s_142a744f0_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;
    struct s_145a06080_3 *v7;
    uint8_t local_78[20];
    uint8_t local_60[36];

    v1 = (struct s_142a744f0_32 *)sub_141cc3750(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a7;
        v4 = a6;
        v5 = a5;
        v6 = v1->f0x54_32;
        if (v6 == 0) {
            if ((v1->f0x60_8 & 0x40) == 0) {
                v2 = sub_145cdf570(v1, v5, a3, a4, v4, v3);
                return v2;
            }
            v2 = sub_142a741a0(((struct s_1400095e0_35 *)(v1)), v5, 0xffffffff, a3, a4, v4, v3);
            return v2;
        }
        v7 = (struct s_145a06080_3 *)sub_141cc3750(v6);
        *(uint128_t *)local_78 = v_eq32x4(xmm0, xmm0);
        *(uint32_u *)&local_60[32] = 0;
        *(uint32_u *)&local_78[16] = 0;
        v2 = xbox__services__presence__DeviceRecord__TitleViewStateFromString(a1, v1, v5, v7, 0xffffffff, ((uint64_t)(local_60)), ((uint64_t)(local_78)), 0, a3, a4, v4, v3);
    }
    return v2;
}

int32_t sub_142a74600(struct s_145a06080_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;
    uint32_t v2;
    struct s_142a74600_32 *v3;
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(local_48)));
    *(uint64_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[24] = 0xffff00000000;
    if ((uint8_t)sub_142a72da0(a2, ((struct s_1400ca9a0_35 *)(local_68))) != 0) {
        v1 = a6;
        v2 = (uint32_t)sub_145a05d40(a1, ((struct s_145a05d40_1 *)(local_68)), a3, a4, a7, a8);
        if (v1 != 0) {
            v3 = (struct s_142a74600_32 *)a5;
            v3->f0x8_32 = *(uint32_u *)&local_48[8];
            sub_140c1b970(v3, ((void *)(*(uint64_u *)local_48)));
        }
    } else {
        v2 = 0;
    }
    sub_140c1b950(local_48);
    return v2;
}

int32_t sub_142a746d0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_14055fef0(((struct s_14002aae0_0 *)(local_48)));
    *(uint64_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[24] = 0xffff00000000;
    v1 = sub_142a72da0(a1, ((struct s_1400ca9a0_35 *)(local_68)));
    if ((uint8_t)v1 != 0) {
        sub_142a74750(&local_70, ((struct s_142a74750_1 *)(local_68)));
        *(uint64_u *)a2 = local_70;
    }
    sub_140c1b950(local_48);
    return v1;
}

void sub_142a74750(void *a1, struct s_142a74750_1 *a2)
{
    struct s_142a74750_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_60[36];

    *(uint64_u *)a1 = 0;
    v1 = (struct s_142a74750_32 *)sub_141cc3750(a2->f0x38_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x54_32;
    if (v2 != 0) {
        v3 = (void *)sub_141cc3750(v2);
    } else {
        v3 = NULL;
    }
    v4 = a2->f0x3f_8;
    if (v4 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(local_a8 + (v5 << 3) + 72) = ((uint64_u)(sub_141cc3750(*(uint32_u *)(((char *)((void *)a2)) + (v5 << 2)))));
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    *(uint32_u *)&local_60[32] = v4;
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    sub_145a064d0(&local_80, &local_78, v3, local_60, v4);
    *(uint64_u *)a1 = local_80;
    return;
}
