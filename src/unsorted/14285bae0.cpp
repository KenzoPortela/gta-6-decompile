#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14285bae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140060340.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080df0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1401ce460.h"
#include "unsorted/14020c490.h"
#include "unsorted/14023ca10.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140458660.h"
#include "unsorted/1406ca1d0.h"
#include "unsorted/1406ca280.h"
#include "unsorted/1406ca770.h"
#include "unsorted/1407a4c20.h"
#include "unsorted/1407f9430.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140a88ac0.h"
#include "unsorted/140a88af0.h"
#include "unsorted/140bc0170.h"
#include "unsorted/140d56b40.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/14165fd30.h"
#include "unsorted/141aa7290.h"
#include "unsorted/142db63a0.h"
#include "unsorted/1438cfa70.h"
#include "unsorted/143d58f10.h"
#include "unsorted/14471a450.h"
#include "unsorted/14471a470.h"
#include "unsorted/14471a520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f1fce0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/145130990.h"
#include "unsorted/145283050.h"
#include "unsorted/1453ff470.h"
#include "unsorted/145456db0.h"
#include "unsorted/145cd1030.h"

struct s_14285bae0_0 *sub_14285bae0(struct s_14285bae0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    return a1;
}

int32_t sub_14285bb00(struct s_1406ca1d0_0 *a1)
{
    struct s_14285bb00_32 *v1;

    if ((uint8_t)sub_1406ca1d0(a1, 0) != 0) {
        v1 = (struct s_14285bb00_32 *)sub_1406ca280(a1);
        if (v1 != NULL) {
            return sub_140dfff90(v1->f0x240_32, 0);
        }
    }
    return 0;
}

int8_t sub_14285bb40(struct s_14285bb40_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_64 == 0x2b33b0680b745963;
}

uint64_t sub_14285bb60(uint32_t a1)
{
    struct s_14285bb60_32 *v1;
    struct s_14285bb60_33 *v2;
    uint32_t v3;

    v1 = (struct s_14285bb60_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14285bb60_33 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v1->f0x650_64)), 167);
        if (v2 != NULL) {
            v3 = (int32_t)(v2->f0xd0_32 << 7) >> 25;
            return ((uint64_t)v3 & 0xffffffffffffff00) | ((v3 == 6) | (v3 == 3));
        }
    }
    return 0;
}

int32_t sub_14285bbb0(struct s_14285bbb0_0 *a1, void *a2)
{
    struct s_14285bbb0_32 *v1;
    struct s_14285bbb0_33 *v2;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_14285bbb0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14285bbb0_33 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v1->f0x650_64)), 167);
        if (v2 != NULL) {
            *(uint8_t *)a2 = (uint8_t)sub_14471a470(v2);
            return sub_14471a520(v2->f0xd0_32);
        }
    }
    return 0;
}

int8_t sub_14285bc10(uint32_t a1)
{
    struct s_14285bc10_32 *v1;
    struct s_14285bc10_33 *v2;

    v1 = (struct s_14285bc10_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14285bc10_33 *)sub_14023ca10(((struct s_14019bd30_0 *)(v1->f0x650_64)));
        if (v2 != NULL) {
            return (v2->f0xd0_32 & 0x1fc0000) == 0x3c0000;
        }
    }
    return 0;
}

void sub_14285bc50(struct s_14285bb40_0 *a1)
{
    (void)((uint8_t)sub_14285bb40(a1) != 0);
    return;
}

int8_t sub_14285bc80(struct s_14285bc80_0 *a1)
{
    struct s_14285bc80_32 *v1;
    struct s_14285bc80_33 *v2;
    uint64_t v3;

    v1 = (struct s_14285bc80_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14285bc80_33 *)v1->f0x898_64;
        if (v2 != NULL && (uint8_t)(v2->f0xfa_8 - 12) <= 2) {
            v3 = sub_144eb3750(v2->f0x9c_32);
            return v3 == (uint64_t)a1;
        }
    }
    return 0;
}

void *sub_14285bcd0(void)
{
    struct s_14285bcd0_32 *v1;
    uint32_t v2;
    struct s_14285bcd0_33 *v3;
    struct s_14285bcd0_34 *v4;
    struct s_14285bcd0_36 *v5;
    struct s_14285bcd0_35 *v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14285bcd0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_14285bcd0_34 *)v3->f0x1080_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_14285bcd0_36 *)sub_140bc0170(v4->f0xf8_32);
    if (v5 != NULL) {
        return (void *)v5;
    }
    v6 = (struct s_14285bcd0_35 *)sub_144dd7540(v2);
    if (v6 != NULL) {
        v5 = (struct s_14285bcd0_36 *)v6->f0x898_64;
        if (((v5 != NULL) & (v6->f0x10_8 >> 5)) == 1) {
            if ((uint8_t)(v5->f0xfa_8 - 12) < 3) {
                return (void *)v5;
            }
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v5->f0x20_64 + 92)) != 0) {
                return (void *)v5;
            }
        }
    }
    v5 = (struct s_14285bcd0_36 *)sub_140a88ac0(v2, 0);
    if (v5 != NULL) {
        if ((uint8_t)(v5->f0xfa_8 - 12) < 3) {
            return (void *)v5;
        }
        if ((uint8_t)sub_144fc6490(*(uint32_u *)(v5->f0x20_64 + 92)) != 0) {
            return (void *)v5;
        }
    }
    v5 = (struct s_14285bcd0_36 *)sub_140a88af0(v2, 0);
    if (v5 != NULL) {
        if ((uint8_t)(v5->f0xfa_8 - 12) < 3) {
            return (void *)v5;
        }
        if ((uint8_t)sub_144fc6490(*(uint32_u *)(v5->f0x20_64 + 92)) != 0) {
            return (void *)v5;
        }
    }
    return NULL;
}

void sub_14285bdf0(struct s_14285bdf0_0 *a1)
{
    struct s_14285bdf0_33 *v1;
    struct s_1438cfa70_0 *v2;
    struct s_14285bdf0_35 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;
    struct s_14285bdf0_34 *v11;
    uint128_t local_28;

    v1 = (struct s_14285bdf0_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438cfa70_0 *)sub_142db63a0(((struct s_14019bd30_0 *)(v1->f0x650_64)));
    if (v2 != NULL) {
        sub_1438cfa70(v2, a1->f0x8_64, a1->f0x27_8); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            local_28 = 0;
            ((struct class_146519000 *)((struct class_146519000 *)v10))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
            sub_1438cfa70(((struct s_1438cfa70_0 *)(v10)), a1->f0x8_64, a1->f0x27_8);
            v11 = (struct s_14285bdf0_34 *)v1->f0x650_64;
            VCALL(v11, 8)(v11, v10, 5);
            VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600); return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

uint64_t sub_14285bf20(uint32_t a1, uint32_t a2)
{
    struct s_14285bf20_32 *v1;

    v1 = (struct s_14285bf20_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v1 = (struct s_14285bf20_32 *)sub_144eb7510(((struct s_14019bd30_0 *)(v1->f0x650_64)), 167);
        if (v1 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14471a450)(((struct s_14471a450_0 *)(v1)), 0xffffffff, a2)));
        }
    }
    return   (uint64_t)v1;
}

void sub_14285bf70(struct s_14285bf70_0 *a1, struct s_14285bf70_1 *a2)
{
    void *v1;
    uint128_t v2, v3;
    float v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = (void *)a1->f0x0_64;
    v2 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 16));
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    if (*(float_u *)v1 > v6) {
        if (a1->f0x20_8 == 1) {
            if ((uint8_t)sub_145283050(a2->f0x9c_32, 0, 0, 1) != 0) {
                return;
            }
        }
        *(float_u *)v1 = v6;
    }
    return;
}

int8_t sub_14285c030(struct s_1406ca280_0 *a1, void *a2)
{
    struct s_143d62870_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    if ((uint8_t)sub_145cd1030(a1, a2, &local_14) != 0) {
        v1 = (struct s_143d62870_0 *)sub_1406ca280(a1);
        if (v1 != NULL) {
            v2 = sub_143d62870(v1, a1, a2, local_14);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

uint64_t sub_14285c080(struct s_14285c080_0 *a1, struct s_14285c080_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t r13;
    uint64_t rbp;
    struct s_14285c080_0 *v1;
    bool v2, v10, v109, v112, v116, v119;
    struct s_14285c080_32 *v3;
    void *v4, *v14, *v18, *v43, *v54, *v65, *v79, *v83, *v85, *v90, *v94, *v98, *v100, *v103, *v105, *v110,
        *v111, *v113, *v114, *v123, *v125, *v135, *v137, *v139;
    struct s_14285c080_33 *v5;
    uint32_t v6, v8, v13, v32, v36, v40, v44, v46, v50, v51, v52, v53, v63, v78, v84, v86, v122;
    uint64_t v7, v24, v42, v45, v48, v55, v80, v81, v82, v124, v126, v127, v133, v134, v136, v138, v142;
    uint8_t v9, v33, v37, v38, v47, v74, v77, v87, v88, v121, v141;
    uint128_t v11, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v34, v56, v57, v64, v66, v67,
        v68, v69, v70, v71, v72, v73, v75, v92, v96, v101, v102, v104, v106, v107, v108, v129, v130, v131,
        v132;
    struct s_14096c770_1 *v12;
    struct s_14285c080_34 *v15;
    struct s_14285c080_35 *v16;
    struct s_14285c080_36 *v17;
    float v23, v58, v59, v76, v89, v91, v93, v95, v97, v99, v115, v117, v118, v120, v128, v140, v143;
    v256_t v35;
    struct s_14285c080_37 *v39;
    struct s_14285c080_38 *v41;
    struct s_14285c080_39 *v49;
    uint16_t v60;
    struct s_14285c080_42 *v61;
    struct s_14285c080_43 *v62;
    uint8_t local_1f9;
    uint8_t local_1f8[4];
    uint32_t local_1f4;
    uint8_t local_1f0[12];
    uint8_t local_1e4[32];
    uint8_t local_1c4[60];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (struct s_14285c080_0 *)a7;
    *(ptr_u *)&local_1c4[4] = a1;
    *(uint32_u *)&local_1e4[28] = a4;
    v2 = v1 != NULL;
    v3 = (struct s_14285c080_32 *)sub_144eb0080(*(uint32_u *)((v2 ? (uint64_t)v1 : (uint64_t)a1) + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x58_64;
    if (v4 == NULL) {
        if (v3->f0x24_32 == 0) {
            return 0;
        }
        v5 = ((struct s_1400095e0_32 *)(((char *)((void *)v3)) + 32));
    } else if (a8 != 0) {
        v5 = ((struct s_1400095e0_32 *)(((char *)((void *)v3)) + 32));
    } else {
        v5 = ((struct s_1400095e0_32 *)(((char *)(v4)) + 16));
    }
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return 0;
    }
    *(uint64_u *)&local_1e4[20] = v6;
    v7 = sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
    if (a3 == 0) {
        v8 = 0;
    } else {
        v8 = (r13 & 0xffffffffffffff00) | ((a2 != NULL) & (uint8_t)a3);
    }
    *(uint64_u *)&local_1e4[4] = v7;
    v9 = a2 != NULL;
    local_1f9 = v9;
    v10 = a2 == NULL;
    if (v10) {
        local_188 = 0;
    } else {
        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_118, &local_188);
    }
    if ((uint8_t)v8 == 0) {
        v11 = 0;
    } else {
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c4[4]));
        *(uint32_u *)local_1c4 = 0;
        sub_141aa7290(local_178, a2, v12, local_1c4, 1, 0, 0, 0);
        sub_14096c770(local_178, v12, *(uint32_u *)local_1c4, a2, 0);
        rbp = 0;
        v11 = *(uint128_t *)&local_178[48];
    }
    *(uint32_u *)local_1c4 = 0x7f7fffff;
    *(uint32_u *)&local_1c4[48] = v8;
    if ((((int8_t)a3 > -1) | v10) == 0) {
        v13 = a2->f0x9c_32;
        if ((uint8_t)sub_144e52850(v13) != 0) {
            v14 = (void *)sub_144e23bb0(v13);
            if (v14 != NULL) {
                v15 = (struct s_14285c080_34 *)sub_145130f70(v14, 0);
                if (v15 != NULL) {
                    v16 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                    v17 = (struct s_14285c080_36 *)sub_144f1ba00(v16->f0xc_32, ((void *)(v16->f0x10_64)), v15->f0x4c_16);
                    if (v17 != NULL && ((uint32_t)v17->f0x38_16 & 0x75c) != 0) {
                        sub_145456db0(v15, local_178);
                        v18 = *(ptr_u *)&local_1c4[4];
                        local_1f4 = 0;
                        VCALL(v18, 142)(v18, &local_f8, 0);
                        v19 = *(uint128_t *)local_178;
                        *(uint32_u *)local_1f8 = 0;
                        v20 = v_shuffle32x4(v_fmul32x4(v19, local_f8), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        if (!(0.2f >= f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)))) {
                            rbp = (uint64_t)&local_f8;
                            v23 = 0.0f;
                            goto L_b25;
                        }
                        sub_144f92060(((uint64_t)(v15)), ((struct s_1401a1ca0_37 *)(local_178)));
                        v24 = *(uint64_u *)&local_1c4[4];
                        v25 = *(uint128_t *)(v24 + 112);
                        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v27 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v25)), *(uint128_u *)local_178);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(v24 + 64)), 0, 0, 1, 2, 7);
                        v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(v24 + 80)), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        local_1f4 = (v24 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 0.0f);
                        *(uint32_u *)local_1f8 = (v24 & 0xffffffffffffff00) | 1;
                        rbp = (uint64_t)&local_f8;
                        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                        goto L_b25;
                    }
                }
            }
        }
    }
    local_1f4 = 0;
    *(uint32_u *)local_1f8 = 0;
    v23 = 0.0f;
L_b25:
    if ((v10 | ((*(uint8_t *)&local_1e4[28] & 0x20) == 0)) == 0) {
        *(uint32_u *)&local_1c4[16] = (uint32_t)sub_145cd1030(((void *)(*(uint64_u *)&local_1c4[4])), a2, local_1c4);
    } else {
        *(uint32_u *)&local_1c4[16] = 0;
    }
    v32 = *(uint32_u *)&local_1e4[28];
    if (v5->f0x4_32 != 0) {
        *(uint32_u *)&local_1e4[16] = a3;
        v33 = ((a3 & 0xc) | (v32 & 3)) != 0;
        *(uint8_t *)&local_1f0[9] = v33;
        *(uint64_u *)&local_1c4[52] = 0;
        *(uint64_u *)&local_1c4[36] = 0;
        *(uint32_u *)&local_1e4[12] = 0;
        local_1f9 = local_1f9 & (uint8_t)((a3 & 0x40) >> 6);
        v34 = insert128((uint128_t)a3, v32, 32, 32);
        v35 = zext256_128(v_shuffle32x4(v34, v34, 0, 0, 1, 1));
        v36 = movemask32x8(v_eq32x8(and256(v_shuffle64x4(v35, v35, 0, 0, 1, 1), *(v256_u *)&g_146162920), v256(0, 0, 0, 0)));
        *(uint32_u *)&local_1c4[44] = v36;
        *(uint8_t *)&local_1f0[4] = ((uint8_t)v36 & 4) >> 2;
        *(uint8_t *)&local_1f0[5] = ((uint8_t)v36 & 8) >> 3;
        *(uint8_t *)&local_1f0[6] = ((uint8_t)v36 & 2) >> 1;
        *(uint8_t *)&local_1c4[28] = ((uint8_t)v36 & 0x10) >> 4;
        *(uint8_t *)&local_1f0[8] = ((uint8_t)v36 & 0x20) >> 5;
        *(uint8_t *)&local_1f0[11] = (uint8_t)v36 >> 7;
        v37 = v33 | *(uint8_t *)local_1f8;
        *(uint8_t *)&local_1f0[10] = ~(((uint8_t)v36 & 0x40) >> 6);
        *(uint8_t *)&local_1f0[7] = v37;
        v38 = 0;
        do {
            v39 = ((struct s_14285c080_37 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v38 << 3))));
            if (v39 == NULL) goto continue_b110;
            if ((v2 & v9) != 0) {
                if ((uint8_t)sub_140e21510(a2->f0x9c_32) != 0) {
                    sub_144f92060(((uint64_t)(v39)), ((struct s_1401a1ca0_37 *)(local_108)));
                    if ((uint8_t)sub_1416611e0(a2, local_108) != 0) goto continue_b110;
                }
            }
            v40 = v39->f0x58_32;
            if (!((v40 >> 11) & 1)) {
                v41 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v42 = sub_144f1fce0(v39->f0x4c_16, 0);
                v43 = (void *)sub_144f1ba00(v41->f0xc_32, ((void *)(v41->f0x10_64)), (uint16_t)v42);
                if (v43 == NULL) {
                    if (*(uint8_t *)&local_1c4[28] != 0) goto continue_b110;
                    v44 = v40;
                } else {
                    v45 = VCALL(v43, 1)(v43, 0x9b3abb7d);
                    if (*(uint8_t *)&local_1c4[28] != 0) goto continue_b110;
                    if ((uint8_t)v45 != 0) goto L_b40;
                    v44 = v39->f0x58_32;
                }
                if ((v44 & 0x2800000) == 0) goto continue_b110;
            }
        L_b40:
            v46 = v39->f0x70_32;
            if ((uint8_t)sub_140d56bf0(v46) == 0) {
                v47 = (*(uint8_t *)&local_1e4[16] & 2) == 0;
                v48 = sub_1453ff470(v46);
                rbp = (uint32_t)v48;
                if (((uint8_t)v48 & v47) != 0) goto continue_b110;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((*(uint8_t *)&local_1e4[16] & 2) == 0) goto continue_b110;
            }
            if (((uint8_t)v46 & 0x40) != 0) goto continue_b110;
            if (a6 != 0) {
                v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                v50 = ((uint64_t)v39 - v49->f0x0_64) / v49->f0x8_32;
                v51 = *(uint32_u *)(a6 + 4);
                if (v51 != 0) {
                    v52 = v50 & 0x1ffff;
                    v53 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
                    v54 = *(ptr_u *)(a6 + 8);
                    v55 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v54)) + v55) == v53) goto continue_b110;
                        v55 = v55 + 4;
                    } while ((uint64_t)v51 << 2 != v55);
                }
            }
            if (*(uint8_t *)&local_1c4[16] != 0) {
                sub_144f92060(((uint64_t)(v39)), ((struct s_1401a1ca0_37 *)(&local_128)));
                v56 = v_fsub32x4(local_188, local_128);
                v57 = v_fmul32x4(v56, v56);
                v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                v59 = as_f32(rsqrtss(as_u32(v58)));
                if (0.75f + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * v58, 0.5f), v59, v59) * v58)) > *(float_u *)local_1c4) goto continue_b110;
            }
            v60 = v39->f0x4c_16;
            if (*(uint16_u *)&local_1c4[52] != v60) {
                v61 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                *(uint64_u *)&local_1c4[36] = ((uint64_u)(sub_144f1ba00(v61->f0xc_32, ((void *)(v61->f0x10_64)), v60)));
                *(uint64_u *)&local_1c4[52] = v60;
            }
            v62 = ((struct s_140060340_1 *)(*(ptr_u *)&local_1c4[36]));
            if (v62 == NULL) {
                *(uint64_u *)&local_1c4[36] = 0;
            } else {
                v63 = v62->f0x38_32;
                if (*(uint8_t *)&local_1f0[11] == 0) {
                    if ((v63 & 0x75c) != 0) goto continue_b110;
                } else if ((*(uint8_t *)&local_1f0[10] & ((v63 & 0x75c) == 0)) != 0) goto continue_b110;
                sub_144f92060(((uint64_t)(v39)), ((struct s_1401a1ca0_37 *)(local_178)));
                if (*(uint8_t *)&local_1f0[7] == 0) {
                    v64 = 0;
                } else {
                    v65 = *(ptr_u *)&local_1c4[4];
                    v66 = *(uint128_t *)(((char *)(v65)) + 112);
                    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v68 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v67, v67, 1, 3)), 0x4200000042000000, v_fneg32x4(v66)), *(uint128_u *)local_178);
                    v69 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(((char *)(v65)) + 64)), 0, 0, 1, 2, 7);
                    v70 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(((char *)(v65)) + 80)), 0, 0, 1, 2, 7);
                    v71 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(((char *)(v65)) + 96)), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
                    v73 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
                }
                v74 = *(uint32_u *)&local_1e4[28];
                v75 = v_shuffle32x4(v64, v64, 1, 1, 3, 3);
                if (*(uint8_t *)&local_1f0[9] != 0) {
                    v76 = as_f32((uint32_t)v75);
                } else {
                    v76 = 0.0f;
                }
                v77 = *(uint8_t *)&local_1f0[8];
                *(float_u *)local_1e4 = v76 * 0.25f;
                if (v77 == 0) {
                    if (0.0f > v76) {
                        v78 = *(uint64_u *)&local_1e4[20];
                        v79 = *(ptr_u *)&local_1e4[4];
                        goto L_b109;
                    }
                } else if ((v74 & 2) != 0) {
                    if (v76 > 0.0f) {
                        v78 = *(uint64_u *)&local_1e4[20];
                        v79 = *(ptr_u *)&local_1e4[4];
                        goto L_b109;
                    }
                }
                if (a8 != 0) {
                    v80 = sub_144f1fce0(v39->f0x4c_16, 0);
                    if ((uint8_t)sub_1407a4c20((uint32_t)v80) == 0) {
                        v78 = *(uint64_u *)&local_1e4[20];
                        v79 = *(ptr_u *)&local_1e4[4];
                        goto L_b109;
                    }
                }
                v81 = *(uint64_u *)&local_1e4[20];
                if (*(uint32_u *)&local_1e4[12] != (uint32_t)v81) {
                    v79 = *(ptr_u *)&local_1e4[4];
                    *(uint64_u *)&local_1c4[20] = v81;
                } else {
                    v82 = ((uint32_t)v81 < 2 ? 1 : (uint32_t)v81 >> 1) + (uint32_t)v81;
                    *(uint64_u *)&local_1c4[20] = v82;
                    v79 = (void *)sub_144d9c140(8, (v82 << 3) + (v82 << 4));
                    v83 = *(ptr_u *)&local_1e4[4];
                    v84 = *(uint64_u *)&local_1e4[20];
                    if (v84 != 0) {
                        *(ptr_u *)&local_1e4[20] = v79;
                        memcpy(v79, v83, ((uint64_t)v84 << 3) + ((uint64_t)v84 << 4));
                        v79 = *(ptr_u *)&local_1e4[20];
                    }
                    if (v83 != NULL) {
                        sub_144d9c130(((uint64_t)(v83)));
                    }
                }
                v85 = ((char *)(v79)) + (uint64_t)*(uint32_u *)&local_1e4[12] * 24;
                if (v79 != NULL) {
                    sub_14285bae0(((struct s_14285bae0_0 *)(v85)), v39);
                }
                *(uint32_u *)&local_1e4[12] = *(uint32_u *)&local_1e4[12] + 1;
                v86 = *(uint32_u *)&local_1e4[16];
                *(uint8_t *)(((char *)(v85)) + 8) = rbp;
                *(uint8_t *)(((char *)(v85)) + 16) = v38;
                if (v86 == 0) {
                    v78 = *(uint64_u *)&local_1c4[20];
                } else {
                    v87 = *(uint32_u *)&local_1c4[48];
                    v88 = local_1f4;
                    if (*(uint8_t *)local_1f8 != 0) {
                        if (v88 == 0) {
                            if (!(as_f32((uint32_t)v64) > 0.0f)) {
                                v89 = 0.0f;
                                v90 = ((char *)(v85)) + 12;
                                *(float_u *)v90 = v89 + *(float_u *)v90;
                            } else {
                                v91 = as_f32((uint32_t)v75) - v23;
                                v92 = insert128(v75, as_u32(v91), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v93 = as_f32((uint32_t)(insert128(v92, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v92), v91) <= 0.5f), 0, 32) & 0x3f000000));
                                v94 = ((char *)(v85)) + 12;
                                *(float_u *)v94 = v93 + *(float_u *)v94;
                            }
                        } else if (0.0f > as_f32((uint32_t)v64)) {
                            v95 = as_f32((uint32_t)v75) - v23;
                            v96 = insert128(v75, as_u32(v95), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v97 = as_f32((uint32_t)(insert128(v96, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v96), v95) <= 0.5f), 0, 32) & 0x3f000000));
                            v98 = ((char *)(v85)) + 12;
                            *(float_u *)v98 = v97 + *(float_u *)v98;
                        } else {
                            v99 = 0.0f;
                            v100 = ((char *)(v85)) + 12;
                            *(float_u *)v100 = v99 + *(float_u *)v100;
                        }
                    }
                    if (v87 != 0) {
                        v101 = v_fsub32x4(v11, *(uint128_u *)local_178);
                        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                        v103 = ((char *)(v85)) + 12;
                        v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                        *(float_u *)v103 = 1.0f + *(float_u *)v103 - f32_min_x86(0.01f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))), 1.0f);
                    }
                    if (local_1f9 != 0) {
                        v105 = ((char *)(v85)) + 12;
                        v106 = v_fsub32x4(*(uint128_t *)local_178, local_188);
                        v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        *(float_u *)v105 = 1.0f + *(float_u *)v105 - f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))) * 0.015625f, 1.0f);
                    }
                    if (*(uint8_t *)&local_1f0[5] == 0) {
                        v109 = (v63 & 0x75c) == 0;
                        v110 = (void *)&g_14615ee80;
                        v111 = ((char *)(v85)) + 12;
                        *(float_u *)v111 = *(float_u *)(((char *)(v110)) + ((uint64_t)!v109 << 2)) + *(float_u *)v111;
                    } else if (*(uint8_t *)&local_1f0[4] == 0) {
                        v112 = (v63 & 0x75c) == 0;
                        v113 = (void *)&g_146162940;
                        v114 = ((char *)(v85)) + 12;
                        *(float_u *)v114 = *(float_u *)(((char *)(v113)) + ((uint64_t)!v112 << 2)) + *(float_u *)v114;
                    }
                    if (*(uint8_t *)&local_1f0[6] == 0) {
                        v115 = *(float_u *)local_1e4;
                        v78 = *(uint64_u *)&local_1c4[20];
                        if (!(v115 > 0.0f)) {
                            *(uint32_u *)local_1f0 = 0xbf800000;
                            v116 = !(v115 > -1.0f);
                        } else {
                            *(uint32_u *)local_1f0 = 0x3f800000;
                            v116 = !(1.0f > v115);
                        }
                        v117 = f32_fma(0.5f, *(float_u *)(v116 ? (uint64_t)local_1f0 : (uint64_t)local_1e4), *(float_u *)(((char *)(v85)) + 12));
                        *(float_u *)(((char *)(v85)) + 12) = v117;
                    } else {
                        v78 = *(uint64_u *)&local_1c4[20];
                        if ((*(uint8_t *)&local_1c4[44] & 1) == 0) {
                            v118 = *(float_u *)local_1e4;
                            if (!(0.0f > v118)) {
                                *(uint32_u *)local_1f0 = 0x3f800000;
                                v119 = !(1.0f > v118);
                            } else {
                                *(uint32_u *)local_1f0 = 0xbf800000;
                                v119 = !(v118 > -1.0f);
                            }
                            v120 = f32_fma(-0.5f, *(float_u *)(v119 ? (uint64_t)local_1f0 : (uint64_t)local_1e4), *(float_u *)(((char *)(v85)) + 12));
                            *(float_u *)(((char *)(v85)) + 12) = v120;
                        }
                    }
                }
            L_b109:
                *(ptr_u *)&local_1e4[4] = v79;
                *(uint64_u *)&local_1e4[20] = v78;
            }
        continue_b110:
            v121 = v38 + 1;
            v38 = v121;
        } while (v5->f0x4_32 > v38);
        v122 = *(uint32_u *)&local_1e4[12];
        if (v122 != 0) {
            if ((*(uint8_t *)&local_1e4[16] & 2) == 0) {
                v123 = *(ptr_u *)&local_1e4[4];
            } else {
                v124 = 0;
                v125 = *(ptr_u *)&local_1e4[4];
                v126 = 0;
                do {
                    *(uint64_u *)&local_1c4[28] = v124 * 3;
                    v127 = 0;
                    v123 = v125;
                    v128 = 3.4028235e38f;
                    do {
                        if (v126 != v127 && *(uint8_t *)(((char *)(v123)) + v127 + 8) == 1) {
                            sub_144f92060(*(uint64_u *)(((char *)(v125)) + v124 * 24), ((struct s_1401a1ca0_37 *)(local_178)));
                            sub_144f92060(*(uint64_u *)(*(uint64_u *)&local_1e4[4] + v127), ((struct s_1401a1ca0_37 *)(&local_138)));
                            v129 = v_fsub32x4(*(uint128_t *)local_178, local_138);
                            v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                            v123 = *(ptr_u *)&local_1e4[4];
                            v128 = f32_min_x86(as_f32((uint32_t)v132), v128);
                        }
                        v127 = v127 + 24;
                    } while (((uint64_t)v122 << 3) + ((uint64_t)v122 << 4) != v127);
                    if (3.4028235e38f > v128) {
                        v133 = (uint64_t)v123 + (*(uint64_u *)&local_1c4[28] << 3) + 12;
                        *(float_u *)v133 = f32_min_x86(v128 * 0.0625f, 1.0f) + *(float_u *)v133;
                    }
                    v124 = v124 + 1;
                    v125 = v123;
                    v126 = v126 + 24;
                } while (v124 != v122);
            }
            if (*(uint32_u *)&local_1e4[16] == 0) {
                v134 = *(uint64_u *)&g_146df5b88;
                v135 = (void *)a5;
                v136 = (uint64_t)(uint32_t)v134 * 0x5cdcfaa7 + (v134 >> 32);
                *(uint64_u *)&g_146df5b88 = v136;
                v137 = ((char *)(v123)) + (uint64_t)(uint8_t)f32_to_i32_trunc((float)*(int32_u *)&local_1e4[12] * 3.0517578e-5f * (float)(int32_t)((uint32_t)v136 & 0x7fff)) * 24;
                *(uint8_t *)v135 = *(uint8_t *)(((char *)(v137)) + 16);
                v138 = *(uint64_u *)v137;
                sub_144d9c130(((uint64_t)(v123)));
                return v138;
            }
            v139 = ((char *)(v123)) + 16;
            v140 = -9999.0f;
            v141 = 0;
            v142 = v122;
            v138 = 0;
            do {
                if (*(uint8_t *)(((char *)(v139)) - 8) != 0) goto continue_b127;
                v143 = *(float_u *)(((char *)(v139)) - 4);
                if (v143 >= v140) {
                    v140 = v143;
                    v141 = *(uint8_t *)v139;
                    v138 = *(uint64_u *)(((char *)(v139)) - 16);
                }
            continue_b127:
                v139 = ((char *)(v139)) + 24;
                v142 = v142 - 1;
            } while (v142 != 0);
            *(uint8_t *)a5 = v141;
            v123 = *(ptr_u *)&local_1e4[4];
            sub_144d9c130(((uint64_t)(v123)));
            return v138;
        }
    }
    v123 = *(ptr_u *)&local_1e4[4];
    if (v123 != NULL) {
        v138 = 0;
        sub_144d9c130(((uint64_t)(v123)));
        return v138;
    }
    return 0;
}
