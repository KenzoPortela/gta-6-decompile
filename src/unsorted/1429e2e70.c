#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e2e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006660.h"
#include "unsorted/140008a30.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14013a8c0.h"
#include "unsorted/1401e9ff0.h"
#include "unsorted/140438bd0.h"
#include "unsorted/1404c2e80.h"
#include "unsorted/1406ae4d0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140a16280.h"
#include "unsorted/140a96430.h"
#include "unsorted/140cba630.h"
#include "unsorted/1411bc610.h"
#include "unsorted/14129d560.h"
#include "unsorted/1412a4a40.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/141819250.h"
#include "unsorted/142257300.h"
#include "unsorted/142258ec0.h"
#include "unsorted/142258fe0.h"
#include "unsorted/1425d7320.h"
#include "unsorted/142608700.h"
#include "unsorted/142618010.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/1429d1620.h"
#include "unsorted/143a13c80.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144e55d80.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/144f54050.h"
#include "unsorted/1450a69b0.h"
#include "unsorted/1450a6f50.h"
#include "unsorted/145178b90.h"
#include "unsorted/1451da8c0.h"
#include "unsorted/1452d3170.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1429e2e70(struct s_1429e2e70_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1;
    uint128_t v2;
    uint64_t v3;
    bool v4;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    a1->f0x0_64 = 0;
    v1 = as_f32(a5);
    a1->f0x1c_32 = 0;
    a1->f0x20_32 = *(uint32_u *)&g_149e24988;
    a1->f0x24_32 = 0;
    a1->f0x34_32 = *(uint32_u *)&g_146c24490;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x38_8 = a1->f0x38_8 & 0x9f;
    a1->f0xc_32 = a2;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = a4;
    a1->f0x18_f32 = v1;
    local_40 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    v2 = v_shuffle32x4(insert128(a4, as_u32(as_f32((uint32_t)a4) - as_f32((uint32_t)a2)), 0, 32), (uint128_t)as_u32(v1 - as_f32((uint32_t)a3)), 0, 4, 2, 3);
    local_38 = v2;
    sub_1429e2f40(&local_30, &local_40, &local_38);
    v3 = local_30;
    *(uint64_u *)&a1->f0xc_32 = v3;
    *(uint64_u *)((void *)a1 + 20) = v_fadd32x4(v2, (uint128_t)v3);
    a1->f0x38_8 = a1->f0x38_8 & 0x7f;
    v4 = a1->f0x20_32 == 0;
    a1->f0x39_8 = (a1->f0x39_8 & 0xfe) | v4;
    return v4;
}

void sub_1429e2f40(void *a1, void *a2, struct s_1429e2f40_2 *a3)
{
    float v1, v2;
    uint8_t v3, v4;
    uint64_t local_10;
    uint8_t local_8[8];

    *(uint64_u *)a2 = v_fadd32x4((uint128_t)*(uint64_u *)a2, (uint128_t)*(uint64_u *)&g_1492ac994);
    v1 = *(float_u *)&g_1492ac99c;
    if (v1 > 0.0f) {
        a3->f0x0_f32 = v1;
    }
    v2 = *(float_u *)&g_1492ac9a0;
    if (!(v2 > 0.0f)) {
        v2 = a3->f0x4_f32;
    } else {
        a3->f0x4_f32 = v2;
    }
    v3 = *(uint8_t *)&g_1492ac991;
    v4 = *(uint8_t *)&g_1492ac990;
    *(uint32_u *)local_8 = a3->f0x0_32;
    *(float_u *)&local_8[4] = v2;
    local_10 = *(uint64_u *)a2;
    sub_142258fe0(a1, &local_10, local_8, v4, v3);
    return;
}

int32_t sub_1429e2fd0(struct s_1429e2fd0_0 *a1, uint32_t a2, struct s_1429e2ff0_1 *a3)
{
    if (a1->f0x400_32 <= a2) {
        return 0;
    }
    return sub_1429e2ff0((void *)a1 + ((uint64_t)a2 << 5), a3);
}

int8_t sub_1429e2ff0(struct s_1429e2ff0_0 *a1, struct s_1429e2ff0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = a1->f0x10_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        local_2c = 0;
        local_30 = 0;
        local_28 = *(uint128_t *)a1;
        v2 = sub_1429e3070(&local_28, &local_2c, &local_30);
        if ((uint8_t)v2 != 0) {
            a2->f0x0_32 = local_2c;
            v3 = local_30;
            a2->f0x4_32 = v3;
            return 1;
        }
        v2 = (v2 & 0xffffffffffffff00) | a1->f0x10_8;
    }
    if (((uint8_t)v2 & 1) == 0) {
        return 0;
    }
    a2->f0x0_32 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    a2->f0x4_32 = v3;
    return 1;
}

int8_t sub_1429e3070(struct s_1429e3070_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2, v6, v8;
    uint8_t v4, v5;
    uint128_t v7;
    uint8_t local_40[8];
    uint128_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if ((uint32_t)sub_1452d3170(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, 0x3c23d70a, 0) == 0) {
        *(uint32_u *)a2 = 0xbf800000;
        *(uint32_u *)a3 = 0xbf800000;
        v5 = 0;
    } else {
        local_38 = *(uint128_t *)a1;
        sub_140082ad0(local_40, &local_38);
        *(uint32_u *)a2 = *(uint32_u *)local_40;
        v6 = *(uint32_u *)&local_40[4];
        *(uint32_u *)a3 = v6;
        v7 = *(uint32_u *)a2;
        v8 = (uint32_t)(v_fcmp_uge32x4((uint128_t)v6, 0) & v_fcmp_uge32x4(0x3f800000, (uint128_t)v6)) & ((uint32_t)v_fcmp_uge32x4(v7, 0) & (uint32_t)v_fcmp_uge32x4(0x3f800000, v7));
        if (((uint8_t)v8 & 1) != 0) {
            v5 = v8;
        } else {
            *(uint32_u *)a2 = 0xbf800000;
            *(uint32_u *)a3 = 0xbf800000;
            v5 = v8;
        }
    }
    return v5 & 1;
}

int32_t sub_1429e31d0(void)
{
    uint32_t v1;

    if (*(int8_t *)&g_147bc4c68 < 0) {
        v1 = *(uint32_u *)&g_147bc4c6c;
    } else {
        v1 = 0;
    }
    return v1;
}

void *sub_1429e31f0(struct s_1429e31f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x7d00_32;
    if (v1 > 399) {
        return NULL;
    }
    a1->f0x7d00_32 = v1 + 1;
    return (void *)a1 + (uint64_t)v1 * 80;
}

uint64_t sub_1429e3220(struct s_1429e3220_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v4, v20, v21, v22, v23, v27, v30, v33, v34, v35, v80, v81, v82, v87;
    int32_t v2;
    struct s_1429e3220_36 *v3, *v14, *v17, *v25, *v38, *v45, *v51, *v106, *v111, *v119, *v127;
    uint8_t v5, v7, v9, v31, v68, v69, v115, v116, v147, v148, v158;
    struct s_1429e3220_33 *v6;
    uint32_t v8, v10, v11, v32, v50, v54, v59, v62, v75, v105, v123, v124, v125, v126, v130, v131, v135,
        v136, v137, v140, v141, v154;
    bool v12, v108;
    uint64_t v13, v37, v42, v44, v46, v47, v49, v52, v57, v60, v63, v65, v70, v71, v73, v74, v76, v77,
        v104, v110, v112, v113, v118, v120, v121, v122, v128, v132, v134, v138, v142, v144, v149, v150,
        v152, v153, v155, v156, v160;
    uint16_t v15, v18, v24, v28, v36, v72, v78, v109, v151, v157, v159;
    void *v16, *v19, *v26, *v29, *v39, *v43, *v66, *v117, *v145, *v161;
    float v40, v48, v55, v56, v79, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103;
    struct s_1454793f0_0 *v41;
    struct s_1429e3220_71 *v53;
    struct s_1429e3220_73 *v58;
    struct s_1429e3220_75 *v61;
    struct s_1429e3220_77 *v64;
    struct s_1429e3220_61 *v67, *v146;
    struct s_1429e3220_47 *v107;
    struct s_1454793f0_0 *v114;
    struct s_1429e3220_52 *v129;
    struct s_1429e3220_54 *v133;
    struct s_1429e3220_56 *v139;
    struct s_1429e3220_58 *v143;
    uint8_t local_118[16];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];

    v1 = *(uint128_u *)((void *)a1 + 12);
    v2 = a1->f0x30_32;
    if (v2 >= 0) {
        v3 = (struct s_1429e3220_36 *)sub_1429e2fd0(g_1492d7100 + (int64_t)(int32_t)sub_1450a6f40() * 1040, (uint32_t)v2, local_118);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
        if ((v_fcmp_oeq32x4(v1, u128(0x3f8000003f800000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_142258ec0(a1->f0x24_32, local_118);
        }
        v4 = *(uint64_u *)local_118;
        v1 = v_fadd32x4(v_shuffle64x2(v4, v4, 0, 0), v1);
    }
    v5 = (a1->f0x34_32 & 0xffffffdf) == a3;
    sub_144ec8b40();
    v6 = (struct s_1429e3220_33 *)sub_144ec8b50();
    v3 = (struct s_1429e3220_36 *)sub_14006e5d0(v6->f0x20_64, v6->f0x28_16, 0x1c46ad2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v7 = v5;
    } else {
        v8 = a1->f0x34_32 & 0x20;
        v7 = (uint8_t)(v8 >> 5) & v5;
        v3 = (struct s_1429e3220_36 *)(((uint64_t)v3 & 0xffffffffffffff00) | v5);
    }
    if (a1->f0x20_32 != a2 || v7 == 0) {
        return (uint64_t)v3;
    }
    v9 = a1->f0x38_8;
    if ((v9 & 0x20) != 0) {
        if (*(uint8_t *)&g_147bc4ce0 != 1 || *(uint8_t *)&g_14696210e != 0) goto L_b64;
        v10 = *(uint16_u *)&g_146962114;
        v11 = *(uint16_u *)&g_146962112;
        v12 = (v9 & 0x40) == 0;
        *(uint32_u *)local_118 = (uint32_t)a1->f0x2f_8 << 24;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v14 = *(ptr_u *)v13;
        v15 = v12 ? v11 : v10;
        if (v14->f0x12378_16 != v15) {
            v14->f0x12378_16 = v15;
            v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v13;
        }
        v16 = (void *)v14 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v16 = 0x3f8000003f800000;
            *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
            v14->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v14 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v14->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v13;
        }
        if (v14->f0x12360_64 != -1) {
            v14->f0x12360_64 = 0xffffffffffffffff;
            v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
        }
        if ((a1->f0x39_8 & 1) != 0) {
            sub_142619d40(0.0, 0.0, 1.0f, 1.0f, local_118);
        } else {
            sub_1412a4a40(0.0, 0.0, 1.0f, 1.0f, local_118);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(ptr_u *)v13;
        v18 = v12 ? v10 : v11;
        if (v17->f0x12378_16 != v18) {
            v17->f0x12378_16 = v18;
            v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(ptr_u *)v13;
        }
        v19 = (void *)v17 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v19 = 0x3f8000003f800000;
            *(uint64_u *)(v19 + 8) = 0x3f8000003f800000;
            v17->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v17 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v17->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(ptr_u *)v13;
        }
        if (v17->f0x12360_64 != -1) {
            v17->f0x12360_64 = 0xffffffffffffffff;
            v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
        }
        v20 = *(uint32_u *)&g_147bc4cdc;
        v21 = *(uint32_u *)&g_147bc4cd8;
        v22 = *(uint32_u *)&g_147bc4cd4;
        v23 = *(uint32_u *)&g_147bc4cd0;
        if ((a1->f0x39_8 & 1) != 0) {
            sub_142619d40(v23, v22, v21, v20, local_118);
        } else {
            sub_1412a4a40(v23, v22, v21, v20, local_118);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint16_u *)&g_146962116;
        v25 = *(ptr_u *)v13;
        if (v25->f0x12378_16 != v24) {
            v25->f0x12378_16 = v24;
            v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v25 = *(ptr_u *)v13;
        }
        v26 = (void *)v25 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v26 = 0x3f8000003f800000;
            *(uint64_u *)(v26 + 8) = 0x3f8000003f800000;
            v27 = v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v25 + 0x12390));
            v25->f0x12520_64 = ((uint32_t)((v27 & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v25->f0x12520_64 & 0xfffffffffbffffff);
        }
    } else {
        if (*(uint8_t *)&g_14696210e != 1) goto L_b64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = *(uint16_u *)&g_146962110;
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v25 = *(ptr_u *)v13;
        if (v25->f0x12378_16 != v28) {
            v25->f0x12378_16 = v28;
            v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v25 = *(ptr_u *)v13;
        }
        v29 = (void *)v25 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v29 = 0x3f8000003f800000;
            *(uint64_u *)(v29 + 8) = 0x3f8000003f800000;
            v30 = v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v25 + 0x12390));
            v25->f0x12520_64 = ((uint32_t)((v30 & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v25->f0x12520_64 & 0xfffffffffbffffff);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v13;
    }
    if (v25->f0x12360_64 != -1) {
        v25->f0x12360_64 = 0xffffffffffffffff;
        v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
    }
L_b64:
    v31 = a1->f0x38_8;
    v32 = ((uint32_t)v31 & 0x1f) - 1;
    *(uint8_t *)&g_14696210e = (v31 >> 5) & 1;
    if (v32 > 9) {
        return v32;
    }
    v3 = (void *)g_146751f7c + *(int32_u *)(g_146751f7c + ((uint64_t)v32 << 2));
    switch ((uint64_t)v32) {
    case 0: case 1:
        v33 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        v34 = v_shuffle64x2(v1, v1, 1, 2);
        v35 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        if ((a1->f0x39_8 & 1) != 0) {
            v3 = (struct s_1429e3220_36 *)sub_142619d40(v1, v33, v34, v35, (void *)a1 + 44);
            return (uint64_t)v3;
        }
        v3 = (struct s_1429e3220_36 *)sub_1412a4a40(v1, v33, v34, v35, (void *)a1 + 44);
        return (uint64_t)v3;
    case 2:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = *(uint16_u *)&g_146962118;
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v38 = *(ptr_u *)v37;
        if (v38->f0x12378_16 != v36) {
            v38->f0x12378_16 = v36;
            v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v38 = *(ptr_u *)v37;
        }
        v39 = (void *)v38 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v39) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v39 = 0x3f8000003f800000;
            *(uint64_u *)(v39 + 8) = 0x3f8000003f800000;
            v38->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v38 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v38->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v38 = *(ptr_u *)v37;
        }
        if (v38->f0x12360_64 != -1) {
            v38->f0x12360_64 = 0xffffffffffffffff;
            v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
        }
        break;
    case 3: case 4: case 6: case 9:
        break;
    case 5:
        return (uint64_t)v3;
    case 7:
        *(uint128_t *)&g_147bc4cd0 = v1;
        *(uint8_t *)&g_147bc4ce0 = 1;
        return (uint64_t)v3;
    case 8:
        v40 = a1->f0x1c_f32;
        v41 = *(ptr_u *)&g_148fdc4f8;
        v42 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&g_148fdc500;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v42 = (uint32_t)v42;
        }
        v43 = (void *)*(uint64_t __seg_gs *)0x58;
        v44 = *(uint64_u *)v43 + 4776;
        sub_1454793f0(v41, *(uint64_u *)v44, v42, 0);
        if (*(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(ptr_u *)v44;
        v46 = *(uint64_u *)&g_149dd6f38;
        if (v45->f0x12320_64 != v46) {
            v45->f0x12320_64 = v46;
            v45->f0x12522_8 = v45->f0x12522_8 | 0x80;
        }
        if (v45->f0x1237d_8 != 5) {
            v45->f0x1237d_8 = 5;
            v45->f0x12520_64 = ((uint32_t)(v45->f0x123fd_8 != 5) << 18) | (v45->f0x12520_64 & 0xfffffffffffbffff);
        }
        v47 = v45->f0x12190_32;
        v48 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) - v40;
        v49 = v47 << 2;
        *(uint32_u *)(g_149ab3b80 + v49) = 1;
        *(uint32_u *)(g_149ab3be0 + v49) = 4;
        v45->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v47 << 3)) = sub_14517a290(v45, 4, 24, g_149ab3bb0 + v49);
        v50 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v51 = *(ptr_u *)v44;
        v52 = ((uint64_t)v51->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v53 = *(ptr_u *)v52;
        *(ptr_u *)v52 = (void *)v53 + 24;
        v53->f0x0_f32 = as_f32((uint32_t)v1) - v40;
        v53->f0x4_f32 = v48;
        v53->f0x8_32 = 0;
        v53->f0xc_32 = v50;
        v53->f0x10_64 = 0x3f80000000000000;
        v54 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v44;
        }
        v55 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7)) + v40;
        v56 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v57 = ((uint64_t)v51->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v58 = *(ptr_u *)v57;
        *(ptr_u *)v57 = (void *)v58 + 24;
        v58->f0x0_f32 = v40 + as_f32((uint32_t)v1);
        v58->f0x4_f32 = v48;
        v58->f0x8_32 = 0;
        v58->f0xc_32 = v54;
        v58->f0x10_64 = 0;
        v59 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v44;
        }
        v60 = ((uint64_t)v51->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v61 = *(ptr_u *)v60;
        *(ptr_u *)v60 = (void *)v61 + 24;
        v61->f0x0_f32 = v56 - v40;
        v61->f0x4_f32 = v55;
        v61->f0x8_32 = 0;
        v61->f0xc_32 = v59;
        v61->f0x10_64 = 0x3f8000003f800000;
        v62 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v44;
        }
        v63 = ((uint64_t)v51->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v64 = *(ptr_u *)v63;
        *(ptr_u *)v63 = (void *)v64 + 24;
        v64->f0x0_f32 = v56 + v40;
        v64->f0x4_f32 = v55;
        v64->f0x8_32 = 0;
        v64->f0xc_32 = v62;
        v64->f0x10_64 = 0x3f800000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v44;
        }
        v65 = (uint64_t)v51->f0x12190_32 << 2;
        sub_144f54050(v51, *(uint32_u *)(g_149ab3be0 + v65), *(uint32_u *)(g_149ab3b80 + v65), *(uint32_u *)(g_149ab3bb0 + v65));
        if ((*(uint32_u *)v51->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v51) != 0) {
                v66 = (void *)v51->f0x12198_64;
                while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v66, 0, 1);
                }
                sub_140056cb0(v51, __noarg, __noarg);
            }
        }
        sub_14517a220(v51);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(ptr_u *)v44;
        v67 = (struct s_1429e3220_61 *)v3->f0x12748_64;
        if (v67 == NULL) {
            v3->f0x12748_64 = 0;
            return (uint64_t)v3;
        }
        v68 = v67->f0xa_8;
        if ((v68 & 0xf) == 0) {
            v3->f0x12748_64 = 0;
            return (uint64_t)v3;
        }
        if ((v68 & 1) != 0) {
            v69 = v3->f0x12750_8;
            if (v3->f0x1236c_8 != v69) {
                v3->f0x1236c_8 = v69;
                v70 = v3->f0x12520_64;
                if (v3->f0x123ec_8 == v69) {
                    v71 = v70 & 0xfffffffffff7ffff;
                } else {
                    v71 = v70 | 0x80000;
                }
                v3->f0x12520_64 = v71;
            }
        }
        if ((v68 & 2) != 0) {
            v72 = v3->f0x12752_16;
            if (v3->f0x1236e_16 != v72) {
                v3->f0x1236e_16 = v72;
                v73 = v3->f0x12520_64;
                if (v3->f0x123ee_16 == v72) {
                    v74 = v73 & 0xffffffffffefffff;
                } else {
                    v74 = v73 | 0x100000;
                }
                v3->f0x12520_64 = v74;
            }
        }
        if ((v68 & 8) != 0) {
            v75 = v3->f0x12758_32;
            if (v3->f0x12368_32 != v75) {
                v3->f0x12368_32 = v75;
                v76 = v3->f0x12520_64;
                if (v3->f0x123e8_32 == v75) {
                    v77 = v76 & 0xfffffffffdffffff;
                } else {
                    v77 = v76 | 0x2000000;
                }
                v3->f0x12520_64 = v77;
            }
        }
        if ((v68 & 4) != 0) {
            v78 = v3->f0x12754_16;
            if (v3->f0x12378_16 != v78) {
                v3->f0x12378_16 = v78;
                v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
            }
        }
        v3->f0x12748_64 = 0;
        return (uint64_t)v3;
    default:
        __unreachable();
    }
    v79 = a1->f0x1c_f32;
    v80 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v81 = v_shuffle64x2(v1, v1, 1, 2);
    v82 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    if (v79 != 0.0f) {
        v83 = (as_f32((uint32_t)v81) + as_f32((uint32_t)v1)) * 0.5f;
        v84 = (as_f32((uint32_t)v80) + as_f32((uint32_t)v82)) * 0.5f;
        v85 = v83 - as_f32((uint32_t)v1);
        v86 = v84 - as_f32((uint32_t)v80);
        v87 = cosf(v79);
        v88 = as_f32((uint32_t)as_u128(sinf(v79)));
        v89 = v85 * v88;
        v90 = v85 * as_f32((uint32_t)v87);
        v91 = v86 * as_f32((uint32_t)v87);
        v92 = v86 * v88;
        v93 = v84 + v89;
        v94 = v83 - v90;
        v95 = v84 - v89;
        v96 = v83 + v90;
        v97 = v95 + v91;
        v98 = v96 - v92;
        v80 = insert128(v80, as_u32(v95 - v91), 0, 32);
        v99 = v94 + v92;
        v100 = v93 + v91;
        v101 = v94 - v92;
        v102 = v93 - v91;
        v103 = v96 + v92;
    } else {
        v97 = as_f32((uint32_t)v82);
        v98 = as_f32((uint32_t)v81);
        v99 = as_f32((uint32_t)v1);
        v100 = as_f32((uint32_t)v82);
        v101 = as_f32((uint32_t)v1);
        v102 = as_f32((uint32_t)v80);
        v103 = as_f32((uint32_t)v81);
    }
    if ((int8_t)a1->f0x38_8 < 0) {
        v104 = sub_1425d7320(a1->f0x3c_32);
        if (v104 == 0) {
            v104 = sub_142617c30();
        }
        v105 = a1->f0x2c_32;
        *(float_u *)local_f0 = v98;
        *(float_u *)local_f8 = v103;
        *(float_u *)local_100 = v101;
        *(float_u *)local_108 = v99;
        *(uint32_u *)&local_f0[4] = v80;
        *(float_u *)&local_f8[4] = v97;
        *(float_u *)&local_100[4] = v102;
        *(float_u *)&local_108[4] = v100;
        v106 = (struct s_1429e3220_36 *)sub_143a1b860(1, local_108, local_100, local_f8, local_f0, v105, v104);
    } else {
        v107 = (struct s_1429e3220_47 *)a1->f0x0_64;
        v108 = v107 == NULL;
        if (!v108) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v109 = *(uint16_u *)&g_148fdc502;
            if (v109 != 0) {
                v110 = (uint32_t)v109 >> 2;
                v111 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                v112 = v107->f0x28_64;
                v113 = (uint64_t)v111 + (v110 << 3) + 64;
                if (*(uint64_u *)v113 != v112) {
                    *(uint64_u *)v113 = v112;
                    v111->f0x20_64 = v111->f0x20_64 | ((uint64_t)1 << ((uint8_t)v109 & 3));
                    sub_144d9dcb0(v111, v109, 0);
                    *(uint16_u *)((void *)v111 + (v110 << 1) + 0x6200) = 0;
                }
            }
        }
        v114 = *(ptr_u *)&g_148fdc4f8;
        v115 = *(uint8_t *)&g_148fdc501;
        v116 = *(uint8_t *)&g_148fdc500;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v117 = (void *)*(uint64_t __seg_gs *)0x58;
        *(float_u *)&local_118[12] = v97;
        v118 = *(uint64_u *)v117 + 4776;
        sub_1454793f0(v114, *(uint64_u *)v118, (uint8_t)(v108 ? (uint32_t)v116 : (uint32_t)v115), 0);
        if (*(uint8_t *)(*(uint64_u *)(v117 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v119 = *(ptr_u *)v118;
        v120 = *(uint64_u *)&g_149dd6f38;
        if (v119->f0x12320_64 != v120) {
            v119->f0x12320_64 = v120;
            v119->f0x12522_8 = v119->f0x12522_8 | 0x80;
        }
        if (v119->f0x1237d_8 != 5) {
            v119->f0x1237d_8 = 5;
            v119->f0x12520_64 = ((uint32_t)(v119->f0x123fd_8 != 5) << 18) | (v119->f0x12520_64 & 0xfffffffffffbffff);
        }
        v121 = v119->f0x12190_32;
        v122 = v121 << 2;
        *(uint32_u *)(g_149ab3b80 + v122) = 1;
        *(uint32_u *)(g_149ab3be0 + v122) = 4;
        v119->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v121 << 3)) = sub_14517a290(v119, 4, 24, g_149ab3bb0 + v122);
        v123 = a1->f0x40_32;
        v124 = a1->f0x4c_32;
        v125 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v126 = v123;
        } else {
            sub_1455db994();
            v126 = a1->f0x40_32;
        }
        v127 = *(ptr_u *)v118;
        v128 = ((uint64_t)v127->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v129 = *(ptr_u *)v128;
        *(ptr_u *)v128 = (void *)v129 + 24;
        v129->f0x0_f32 = v99;
        v129->f0x4_f32 = v100;
        v129->f0x8_32 = 0;
        v129->f0xc_32 = v125;
        v129->f0x10_32 = v123;
        v129->f0x14_32 = v124;
        v130 = a1->f0x44_32;
        v131 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v127 = *(ptr_u *)v118;
        }
        v132 = ((uint64_t)v127->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v133 = *(ptr_u *)v132;
        *(ptr_u *)v132 = (void *)v133 + 24;
        v133->f0x0_f32 = v101;
        v133->f0x4_f32 = v102;
        v133->f0x8_32 = 0;
        v133->f0xc_32 = v131;
        v133->f0x10_32 = v126;
        v133->f0x14_32 = v130;
        v134 = a1->f0x48_64;
        v135 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v127 = *(ptr_u *)v118;
            v136 = a1->f0x48_32;
        } else {
            v136 = v134;
        }
        v137 = *(uint32_u *)&local_118[12];
        v138 = ((uint64_t)v127->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v139 = *(ptr_u *)v138;
        *(ptr_u *)v138 = (void *)v139 + 24;
        v139->f0x0_f32 = v103;
        v139->f0x4_32 = v137;
        v139->f0x8_32 = 0;
        v139->f0xc_32 = v135;
        v139->f0x10_64 = v134;
        v140 = a1->f0x44_32;
        v141 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v127 = *(ptr_u *)v118;
        }
        v142 = ((uint64_t)v127->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v143 = *(ptr_u *)v142;
        *(ptr_u *)v142 = (void *)v143 + 24;
        v143->f0x0_f32 = v98;
        v143->f0x4_32 = v80;
        v143->f0x8_32 = 0;
        v143->f0xc_32 = v141;
        v143->f0x10_32 = v136;
        v143->f0x14_32 = v140;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v127 = *(ptr_u *)v118;
        }
        v144 = (uint64_t)v127->f0x12190_32 << 2;
        sub_144f54050(v127, *(uint32_u *)(g_149ab3be0 + v144), *(uint32_u *)(g_149ab3b80 + v144), *(uint32_u *)(g_149ab3bb0 + v144));
        if ((*(uint32_u *)v127->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v127) != 0) {
                v145 = (void *)v127->f0x12198_64;
                while ((*(uint32_u *)v145 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v145, 0, 1);
                }
                sub_140056cb0(v127, __noarg, __noarg);
            }
        }
        sub_14517a220(v127);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v106 = *(ptr_u *)v118;
        v146 = (struct s_1429e3220_61 *)v106->f0x12748_64;
        if (v146 != NULL) {
            v147 = v146->f0xa_8;
            if ((v147 & 0xf) != 0) {
                if ((v147 & 1) != 0) {
                    v148 = v106->f0x12750_8;
                    if (v106->f0x1236c_8 != v148) {
                        v106->f0x1236c_8 = v148;
                        v149 = v106->f0x12520_64;
                        if (v106->f0x123ec_8 == v148) {
                            v150 = v149 & 0xfffffffffff7ffff;
                        } else {
                            v150 = v149 | 0x80000;
                        }
                        v106->f0x12520_64 = v150;
                    }
                }
                if ((v147 & 2) != 0) {
                    v151 = v106->f0x12752_16;
                    if (v106->f0x1236e_16 != v151) {
                        v106->f0x1236e_16 = v151;
                        v152 = v106->f0x12520_64;
                        if (v106->f0x123ee_16 == v151) {
                            v153 = v152 & 0xffffffffffefffff;
                        } else {
                            v153 = v152 | 0x100000;
                        }
                        v106->f0x12520_64 = v153;
                    }
                }
                if ((v147 & 8) != 0) {
                    v154 = v106->f0x12758_32;
                    if (v106->f0x12368_32 != v154) {
                        v106->f0x12368_32 = v154;
                        v155 = v106->f0x12520_64;
                        if (v106->f0x123e8_32 == v154) {
                            v156 = v155 & 0xfffffffffdffffff;
                        } else {
                            v156 = v155 | 0x2000000;
                        }
                        v106->f0x12520_64 = v156;
                    }
                }
                if ((v147 & 4) != 0) {
                    v157 = v106->f0x12754_16;
                    if (v106->f0x12378_16 != v157) {
                        v106->f0x12378_16 = v157;
                        v106->f0x12522_8 = v106->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v106->f0x12748_64 = 0;
    }
    v158 = a1->f0x38_8 & 0x1f;
    if (v158 != 3) {
        return ((uint64_t)v106 & 0xffffffffffffff00) | v158;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v159 = *(uint16_u *)&g_146962110;
    v160 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v160;
    if (v3->f0x12378_16 != v159) {
        v3->f0x12378_16 = v159;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v160;
    }
    v161 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v161) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v161 = 0x3f8000003f800000;
        *(uint64_u *)(v161 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v160;
    }
    if (v3->f0x12360_64 == -1) {
        return (uint64_t)v3;
    }
    v3->f0x12360_64 = 0xffffffffffffffff;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    return (uint64_t)v3;
}

void sub_1429e4600(uint32_t a1)
{
    uint64_t v1, v2, v3;
    v256_t v4, v5, v6;
    uint8_t local_158[32];
    uint8_t local_12c[24];
    uint8_t local_114[24];
    uint8_t local_fc[68];
    uint8_t local_b8[68];
    uint8_t local_74[68];

    if (a1 == 32) {
        *(uint16_u *)&g_1492ac990 = 0x4949;
        *(uint32_u *)&g_146c24490 = 4;
        *(uint32_u *)&g_149e24988 = 0;
        *(uint8_t *)&g_14696210e = 1;
        *(uint128_u *)&g_1492ac994 = 0;
        *(uint8_t *)&g_14a9b3f58 = 0;
        *(uint8_t *)&g_147bc4ce0 = 0;
        *(uint8_t *)&g_149df78a8 = 0;
    } else if (a1 == 2) {
        *(uint32_u *)local_74 = 0;
        *(uint8_t *)&local_74[4] = 0;
        *(uint32_u *)&local_74[5] = 0x2010102;
        *(uint16_u *)&local_74[9] = 257;
        *(uint8_t *)&local_74[11] = 15;
        *(v256_u *)&local_74[12] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(uint64_u *)&local_74[44] = 0xf01010201010200;
        *(uint64_u *)&local_74[52] = 0xf01010201010200;
        *(v256_u *)local_158 = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(uint64_u *)&local_74[60] = 0xf01010201010200;
        *(uint16_u *)&g_146962118 = (uint16_t)sub_141819250(local_74);
        *(uint64_u *)&local_74[4] = 0xf01020801060501;
        v1 = sub_141819250(local_74);
        *(uint32_u *)&local_74[5] = 0x2010102;
        *(uint16_u *)&local_74[9] = 257;
        *(uint16_u *)&g_146962110 = v1;
        *(uint8_t *)&local_74[11] = 8;
        v2 = sub_141819250(local_74);
        *(uint32_u *)&local_74[5] = 0x2030202;
        *(uint16_u *)&local_74[9] = 770;
        *(uint16_u *)&g_146962112 = v2;
        *(uint8_t *)&local_74[11] = 8;
        v3 = sub_141819250(local_74);
        *(uint32_u *)&local_74[5] = 0x7010807;
        *(uint16_u *)&local_74[9] = 264;
        *(uint16_u *)&g_146962114 = v3;
        *(uint8_t *)&local_74[11] = 15;
        *(uint16_u *)&g_146962116 = (uint16_t)sub_141819250(local_74);
        *(uint64_u *)&local_114[14] = 0;
        *(uint16_u *)&local_114[22] = 257;
        *(uint64_u *)local_114 = 0x101ffff01020000;
        *(uint32_u *)&local_114[8] = 0x1010803;
        *(uint16_u *)&local_114[12] = 2051;
        sub_1411bc610(local_114);
        *(uint64_u *)&local_12c[14] = 0;
        *(uint16_u *)&local_12c[22] = 257;
        *(uint64_u *)local_12c = 0x101ffff01020000;
        *(uint32_u *)&local_12c[8] = 0x1010601;
        *(uint16_u *)&local_12c[12] = 1537;
        sub_1411bc610(local_12c);
        v4 = *(v256_u *)local_158;
        v5 = *(v256_t *)&g_146164ce0;
        *(uint32_u *)local_b8 = 0;
        *(v256_u *)&local_b8[36] = v4;
        *(v256_u *)&local_b8[4] = v5;
        sub_141819250(local_b8);
        v6 = *(v256_t *)&g_146164d00;
        *(uint8_t *)&local_fc[4] = 0;
        *(uint32_u *)local_fc = 0;
        *(uint64_u *)&local_fc[37] = 0xf010102010102;
        *(uint64_u *)&local_fc[45] = 0xf010102010102;
        *(uint64_u *)&local_fc[53] = 0xf010102010102;
        *(uint32_u *)&local_fc[61] = 0x2010102;
        *(uint16_u *)&local_fc[65] = 257;
        *(uint8_t *)&local_fc[67] = 15;
        *(v256_u *)&local_fc[5] = v6;
        sub_141819250(local_fc);
    }
    return;
}

int8_t sub_1429e4810(void)
{
    sub_1429e4600(2);
    return 1;
}

void sub_1429e4830(int32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t v2;
    int32_t v3;

    ((int8_t (*)(FD_ANYARGS))sub_1429e2e70)(&g_147bc4c30, 0.0, 0.0, 1.0f, 0x3f800000,   &v1);
    v2 = *(uint8_t *)&g_147bc4c68 & 0xe0;
    *(uint8_t *)&g_147bc4c68 = ((v1 & 0xffffffffffffff00) | v2) + 4;
    *(uint64_u *)&g_147bc4c30 = 0;
    *(uint32_u *)&g_147bc4c4c = 0;
    v3 = a1 < 255 ? a1 : 255;
    *(uint32_u *)&g_147bc4c5c = (uint32_t)((~(v3 >> 31) & v3) << 24) | 0xffffff;
    *(uint64_u *)&g_147bc4c70 = *(uint64_u *)a3;
    *(uint64_u *)((void *)&g_147bc4c70 + 8) = *(uint64_u *)a4;
    *(uint32_u *)&g_147bc4c64 = 34;
    if (a2 != 0) {
        *(uint8_t *)&g_147bc4c68 = v2 | 0x84;
        *(uint32_u *)&g_147bc4c6c = a2;
        sub_140a96430(a2);
    }
    *(uint8_t *)&g_147bc4c20 = 1;
    return;
}

void sub_1429e4900(uint32_t a1)
{
    if ((uint32_t)sub_1429e31d0() == a1) {
        *(uint8_t *)&g_147bc4c20 = 0;
    }
    return;
}

void sub_1429e4920(uint32_t a1)
{
    uint64_t rbp;
    struct s_1429e4920_33 *v1, *v2, *v3, *v7;
    struct s_1429e4920_35 *v4, *v15;
    uint16_t v5, v6, v12, v13;
    void *v8, *v14, *v16;
    uint32_t v9, v10;
    uint8_t v11;

    if ((uint8_t)sub_1406ae8a0() != 0) {
        sub_1450a69b0(0, a1 | 0x40);
        sub_1450a69b0(0, a1);
        sub_1450a69b0(0, a1 | 0x80);
    }
    if (a1 != 2) {
        return;
    }
    if (*(uint8_t *)&g_147bc4c21 != 1) {
        return;
    }
    *(uint8_t *)&g_147bc4ce0 = 0;
    *(uint8_t *)&g_14696210e = 1;
    sub_144e55d80(1.0f);
    sub_1451da8c0(1.0f);
    v1 = (struct s_1429e4920_33 *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)((void *)v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (struct s_1429e4920_33 *)*(uint64_t __seg_gs *)0x58;
        v3 = (struct s_1429e4920_33 *)v2->f0x0_64;
        v4 = (struct s_1429e4920_35 *)v3->f0x12a8_64;
        v5 = v4->f0x12378_16;
        if (*(uint8_t *)(*(uint64_u *)((void *)v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (struct s_1429e4920_35 *)v3->f0x12a8_64;
            v6 = v4->f0x1236e_16;
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v7->f0x8_8 != 0) {
                v8 = (void *)v3 + 4776;
                v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v4->f0x1236c_8;
                v10 = v9;
            } else {
                sub_1455db994();
                v4 = (struct s_1429e4920_35 *)v3->f0x12a8_64;
                v10 = (rbp & 0xffffffffffffff00) | v4->f0x1236c_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v4 = (struct s_1429e4920_35 *)v3->f0x12a8_64;
                    v9 = (__clobbered_rcx & 0xffffffffffffff00) | v4->f0x1236c_8;
                    v8 = (void *)v3 + 4776;
                } else {
                    v9 = v10;
                    v8 = (void *)v3 + 4776;
                }
            }
        } else {
            v8 = (void *)v3 + 4776;
            v6 = v4->f0x1236e_16;
            v9 = ((uint64_t)v3 & 0xffffffffffffff00) | v4->f0x1236c_8;
            v10 = v9;
        }
    } else {
        v8 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = *(ptr_u *)v8;
        v5 = v4->f0x12378_16;
        v6 = v4->f0x1236e_16;
        v9 = ((uint64_t)v1 & 0xffffffffffffff00) | v4->f0x1236c_8;
        v10 = v9;
    }
    v11 = *(uint8_t *)&g_14a9583d8;
    if ((uint8_t)v9 != v11) {
        v4->f0x1236c_8 = v11;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ec_8 != v11) << 19) | (v4->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    v12 = *(uint16_u *)&g_149dd6f40;
    if (v4->f0x1236e_16 != v12) {
        v4->f0x1236e_16 = v12;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v12) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    if (v4->f0x12368_32 != 255) {
        v4->f0x12368_32 = 255;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != 255) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    v13 = *(uint16_u *)&g_146962110;
    if (v4->f0x12378_16 != v13) {
        v4->f0x12378_16 = v13;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    v14 = (void *)v4 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v14 = 0x3f8000003f800000;
        *(uint64_u *)(v14 + 8) = 0x3f8000003f800000;
        v4->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v4 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v4->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    if (v4->f0x12360_64 != -1) {
        v4->f0x12360_64 = 0xffffffffffffffff;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    sub_1429e3220(&g_147bc4c80, 0, 2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v8;
    if (v15->f0x1236c_8 != (uint8_t)v10) {
        v15->f0x1236c_8 = v10;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ec_8 != (uint8_t)v10) << 19) | (v15->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    if (v15->f0x1236e_16 != v6) {
        v15->f0x1236e_16 = v6;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ee_16 != v6) << 20) | (v15->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    if (v15->f0x12368_32 != 255) {
        v15->f0x12368_32 = 255;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123e8_32 != 255) << 25) | (v15->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    if (v15->f0x12378_16 != v5) {
        v15->f0x12378_16 = v5;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    v16 = (void *)v15 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v15->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v15 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v15->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    if (v15->f0x12360_64 != -1) {
        v15->f0x12360_64 = 0xffffffffffffffff;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    sub_1450a6f50();
    sub_1451da8c0(1.0f); return;
}

int8_t sub_1429e4ed0(void)
{
    uint8_t v1;
    uint128_t v2;

    *(uint32_u *)&g_147bc4c88 = *(uint32_u *)&g_147bc4c38;
    *(uint64_u *)&g_147bc4c80 = *(uint64_u *)&g_147bc4c30;
    v1 = *(uint8_t *)&g_147bc4c20;
    v2 = *(uint128_u *)&g_147bc4c3c;
    *(uint8_t *)&g_147bc4c21 = v1;
    *(uint128_u *)&g_147bc4c8c = v2;
    *(v256_u *)&g_147bc4c9c = *(v256_u *)&g_147bc4c4c;
    *(v256_u *)&g_147bc4cb0 = *(v256_u *)&g_147bc4c60;
    return v1;
}
