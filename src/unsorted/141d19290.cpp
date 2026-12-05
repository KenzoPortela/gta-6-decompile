#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d19290.h"
#include "unsorted/140004850.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140005420.h"
#include "unsorted/140006180.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140465670.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140835770.h"
#include "unsorted/140ac59d0.h"
#include "unsorted/140cb4ca0.h"
#include "unsorted/14119fb10.h"
#include "unsorted/141326ec0.h"
#include "unsorted/1413ef620.h"
#include "unsorted/141670470.h"
#include "unsorted/141a44080.h"
#include "unsorted/141b439f0.h"
#include "unsorted/141cf35c0.h"
#include "unsorted/142146a70.h"
#include "unsorted/142440f40.h"
#include "unsorted/14488ed30.h"
#include "unsorted/144c25140.h"
#include "unsorted/144c25160.h"
#include "unsorted/144c251b0.h"
#include "unsorted/144c252d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/1452e8fa0.h"
#include "unsorted/1453587f0.h"
#include "unsorted/145e95e30.h"
#include "unsorted/145f36140.h"

int32_t class_14670b970::vf15(struct s_14023cbc0_0 *a2)
{
    return sub_141d192a0(((uint64_t)(this)), a2);
}

int32_t sub_141d192a0(uint64_t a1, struct s_141d192a0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v9, v11, v13, v24, v26, v38, v39, v71, v88, v90, v93, v104, v106, v107, v114,
        v115, v116, v117, v118, v119, v124, v126, v128;
    uint64_t v2, v4, v8, v21, v25, v30, v31, v33, v36, v37, v40, v49, v86, v87, v92, v102, v103, v105,
        v123;
    struct s_145100c20_0 *v3, *v91, *v96, *v109;
    bool v7, v10, v15, v19, v72, v120, v125, v130, v134;
    int64_t v12, v14, v16, v17, v18, v127, v129, v131, v132, v133;
    struct s_141d192a0_33 *v20;
    struct s_141d192a0_34 *v22;
    struct s_14488ed30_0 *v23;
    uint128_t v27, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v74, v75, v85, v113;
    float v28, v29, v69, v70, v73, v77, v81, v82, v83, v94, v95, v99, v100, v108, v111;
    struct s_141d192a0_36 *v32;
    struct s_141d192a0_37 *v34;
    struct s_141d192a0_38 *v35;
    void *v41, *v78, *v101, *v122;
    uint8_t v42, v79, v89;
    struct s_141d192a0_41 *v43;
    struct s_141d192a0_42 *v44;
    struct s_1450fe3e0_0 *v76;
    struct s_141d192a0_43 *v80;
    struct s_142146a70_2 *v84;
    double v97, v98, v110, v112;
    struct s_142441af0_0 *v121;
    uint8_t local_1e9;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1cc[28];
    uint32_t local_1ac;
    uint8_t local_1a8[56];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[20];
    uint8_t local_140[104];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[20];

    v1 = (uint32_t)sub_1424464b0(a2->f0x5c_32, *(uint32_u *)(a1 + 164));
    if (v1 == -1) {
        v2 = 2;
    } else if (v1 == *(uint32_u *)(a1 + 160)) {
        v2 = 2;
    } else {
        v3 = ((struct class_1463cda20 *)(*(ptr_u *)(a1 + 72)));
        sub_145227d40(v3, local_158);
        if (*(uint64_u *)local_158 == 0) {
            rbx = (uint64_t)local_158;
            v2 = 2;
        } else {
            sub_145227d40(v3, local_1a8);
            v2 = ((uint32_t)*(uint64_u *)(*(uint64_u *)local_1a8 + 104) & 1) + 1;
            rbx = (uint64_t)local_1a8;
        }
    }
    v4 = a1 + 156;
    if (*(uint32_u *)v4 != -1) {
        *(uint64_u *)&local_1cc[12] = a1;
        v5 = *(uint32_u *)&g_14ab45ca8;
        for (;;) {
        continue_b7:
            if ((v5 & 0x10000ff) == 0) {
                v6 = *(uint32_u *)&g_14ab45ca8;
                v7 = v5 == v6;
                *(uint32_u *)&g_14ab45ca8 = v7 ? v5 | 0x1000000 : v6;
                if (v5 == v6) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = *(uint32_u *)&g_14ab45ca8;
                v10 = v5 == v9;
                *(uint32_u *)&g_14ab45ca8 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
                v12 = *(uint64_u *)&g_14ab45cb8;
                v13 = v11;
                while (v13 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = *(uint64_u *)&g_14ab45cb8;
                    } else {
                        v14 = *(uint64_u *)&g_14ab45cb8;
                        v15 = v12 == v14;
                        *(uint64_u *)&g_14ab45cb8 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) {
                            v5 = v8;
                            goto continue_b7;
                        }
                        v12 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_14ab45cb8;
                do {
                    *(uint64_u *)local_158 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_158) {
                        if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, local_158) != 0) {
                            v5 = v8;
                            goto continue_b7;
                        }
                    }
                    v18 = *(uint64_u *)&g_14ab45cb8;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_14ab45cb8 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_158 != (uint64_t)v17);
                v5 = v8;
            }
        }
        v20 = (struct s_141d192a0_33 *)sub_142441340(*(uint32_u *)v4);
        if (v20 != NULL) {
            if (v20->f0x84_32 < 3) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            v21 = sub_1450fe3e0(a2);
            v22 = ((struct s_141d192a0_34 *)(*(ptr_u *)&local_1cc[12]));
            if ((uint8_t)v21 != 0) {
                sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)v22)) + 80)), &local_b8);
                sub_140cb5060(local_158, ((struct class_1463cd830 *)(a2)), ((void *)(local_b8)));
                v23 = ((struct s_141670470_0 *)(*(ptr_u *)local_158));
                if (v23 != NULL) {
                    sub_14488ed30(v23, ((struct s_140253c20_33 *)(v20)));
                }
            }
            if ((uint8_t)sub_142446b10(a2->f0x5c_32, v22->f0xa4_32, v22->f0xa0_32) != 0) {
                sub_142446ce0(a2->f0x5c_32, v22->f0xa4_32);
            }
            if (v22->f0xb1_8 != 1) {
                v22->f0xb2_8 = 1;
                v22->f0x8b_8 = v22->f0x8b_8 | 1;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            sub_144c25140(((struct s_144c25140_0 *)(v22)));
            v2 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            return v2;
        }
        rbx = *(uint64_u *)&local_1cc[12];
        v24 = *(uint32_u *)(rbx + 160);
        sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)(rbx + 72))), local_158);
        sub_141b439f0(*(uint32_u *)(rbx + 164), *(uint32_u *)(*(uint64_u *)local_158 + 92), v24);
        *(uint32_u *)(rbx + 156) = 0xffffffff;
        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
        a1 = rbx;
    }
    v25 = sub_144c25160(a2->f0x5c_32);
    v26 = (rbx & 0xffffffffffffff00) | (uint8_t)(v25 != 0);
    if (*(uint8_t *)(a1 + 178) == 1) {
        *(uint8_t *)local_158 = 1;
        ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v27);
        sub_145100c20(((struct class_1463cda20 *)(*(uint64_u *)(a1 + 72))), &local_c0);
        v28 = as_f32((uint32_t)sub_145f36140(((struct class_146707380 *)(a1)), ((struct s_145f36140_1 *)(local_c0)), v27, local_158));
        v29 = *(float_u *)(a1 + 168);
        if (v28 == v29) {
            return (uint64_t)(*(uint8_t *)local_158 != 0 ? 0 : (uint32_t)v2);
        }
        sub_141cf35c0(((struct class_146707380 *)(a1)), a2, 1, 0);
        v30 = a1 + 139;
        *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfe;
        v26 = v26;
    }
    if (*(uint32_u *)v4 != -1) {
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    v31 = a1 + 80;
    *(uint64_u *)&local_1cc[12] = v25;
    sub_145227d00(((struct s_1403805c0_0 *)(v31)), &local_d0);
    sub_140cb5060(&local_c8, ((struct class_1463cd830 *)(a2)), ((void *)(local_d0)));
    v32 = (struct s_141d192a0_36 *)local_c8;
    if (v32 == NULL) {
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    local_1ac = 0;
    *(uint32_u *)local_1cc = 0;
    v33 = a1 + 72;
    sub_145100c20(((struct class_1463cda20 *)(*(uint64_u *)v33)), &local_d8);
    v34 = (struct s_141d192a0_37 *)local_d8;
    v35 = (struct s_141d192a0_38 *)v34->f0x18_64;
    if (a2->f0x43c_32 == 8 && (a2->f0x497_8 & 0x10) != 0 && v35 != NULL && (v35->f0x68_32 & 0x3000000) == 0x2000000) {
        sub_140249fd0(((struct class_146707380 *)(a1)), 1);
        return 0;
    }
    *(ptr_u *)local_1e8 = v34;
    local_1e9 = v26;
    *(uint64_u *)&local_1cc[20] = v2;
    *(uint64_u *)&local_1cc[4] = v4;
    sub_145e95e30(((struct s_145e95e30_0 *)(a1)), ((struct s_140de4e90_0 *)(v35)));
    v36 = a1 + 179;
    local_1e0 = (uint64_t)a2;
    *(uint64_u *)&local_1a8[48] = v36;
    v37 = sub_144c251b0(((struct s_144c251b0_0 *)(a1)), a2, v32, &local_1ac, ((uint64_t)(local_1cc)), v36);
    v38 = local_1ac;
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_b0[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_b0)), v38);
    if (((*(uint64_u *)local_b0 != 0) & (uint8_t)v37 & (v35 != NULL)) != 1) {
        v4 = *(uint64_u *)&local_1cc[4];
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    if ((*(uint8_t *)(local_1e0 + 1174) & 0x40) != 0 && (v35->f0x68_8 & 1) != 0 && *(uint32_u *)(*(uint64_u *)local_1e8 + 180) != 1) {
        v4 = *(uint64_u *)&local_1cc[4];
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    v39 = *(uint32_u *)local_1cc;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[16] = 0xffffffff;
    *(v256_u *)&local_140[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[44] = v256(0, 0, 0, 0);
    *(v256_u *)local_140 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[76] = 0xffff;
    *(uint32_u *)&local_140[78] = 256;
    *(uint32_u *)&local_140[40] = v38;
    *(uint32_u *)&local_140[44] = v39;
    *(ptr_u *)local_158 = v35;
    sub_145227d00(((struct s_1403805c0_0 *)(v31)), local_1a8);
    sub_14119fb10(((struct s_14119fa90_32 *)(*(uint64_u *)local_1a8)), local_140);
    v40 = a1 + 8;
    v41 = *(ptr_u *)v40;
    v42 = *(uint8_t *)(((char *)(v41)) + 80);
    *(uint8_t *)&local_140[80] = v42;
    if (v42 == 0) {
        v43 = (struct s_141d192a0_41 *)local_1e0;
        v44 = ((struct s_14000e2a0_40 *)(*(ptr_u *)local_1e8));
    } else {
        v45 = *(uint128_t *)(((char *)(v41)) + 64);
        v43 = (struct s_141d192a0_41 *)local_1e0;
        v44 = ((struct s_14000e2a0_40 *)(*(ptr_u *)local_1e8));
        v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v47 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46);
        v48 = v_fround_rtz32x4(v_fmul32x4(v47, v45));
        v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
        v50 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
        sub_140382200(v43, local_1a8, ((uint64_t)(v44)));
        v51 = *(uint128_t *)local_1a8;
        v52 = *(uint128_t *)&local_1a8[16];
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v50), *(uint128_u *)&local_1a8[32]);
        v55 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v56 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
        v57 = v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v55));
        v58 = v_fadd32x4(v57, v57);
        v59 = *(uint32_u *)&local_1a8[12];
        *(uint128_t *)&local_140[88] = v52;
        v60 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fadd32x4(v54, v52)), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55))), *(uint128_u *)&local_140[88], 0, 1, 2, 7);
        v61 = v_fround_rtz32x4(v_fmul32x4(v60, v47));
        v62 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
        v63 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v60), 0, 1, 2, 7);
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_140[8] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v63);
    }
    sub_140382200(v43, local_1a8, ((uint64_t)(v44)));
    v65 = *(uint128_t *)&local_1a8[16];
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_140[24] = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
    *(uint32_u *)&local_158[8] = v43->f0x5c_32;
    sub_142146a70(((void *)(a1)), &local_170, ((struct class_1463cd830 *)(v43)));
    sub_140019da0(v44->f0xb0_32, &local_15c);
    ((void (*)(FD_ANYARGS))sub_144c252d0)(a1, v43, local_15c,   &v67);
    *(uint32_u *)&local_140[60] = v67;
    ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v68);
    v69 = as_f32((uint32_t)sub_145f36140(((struct class_146707380 *)(a1)), ((struct s_145f36140_1 *)(v44)), v68, ((void *)(a1 + 177))));
    v70 = as_f32((uint32_t)v68) + v69;
    *(float_u *)(a1 + 168) = v69;
    *(float_u *)&local_140[48] = v70;
    v71 = v32->f0x84_32;
    v72 = v71 != 0x800eaec7;
    if (v72) {
        v73 = as_f32((uint32_t)v67);
    } else {
        *(uint32_u *)&local_140[60] = 0;
        v73 = 0.0f;
    }
    v74 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v75);
    v76 = (struct s_1450fe3e0_0 *)local_1e0;
    v77 = as_f32((uint32_t)v74) - (v69 + as_f32((uint32_t)v75));
    *(float_u *)&local_140[52] = v77;
    if ((((uint8_t)sub_1450fe3e0(v76) ^ 1) | (v71 == 0x800eaec7)) != 0) {
        v78 = *(ptr_u *)v40;
        v79 = *(uint8_t *)(((char *)(v78)) + 90);
    } else {
        v80 = (struct s_141d192a0_43 *)local_170;
        if (v80 == NULL) {
            v79 = 0;
        } else {
            v81 = v80->f0x108_f32;
            v82 = (float)*(double_u *)(*(uint64_u *)local_1e8 + 32);
            if (*(uint8_t *)*(uint64_u *)&local_1a8[48] != 1) {
                v83 = 0.0f;
            } else {
                v83 = v80->f0x10c_f32;
            }
            v79 = 0.1f >= as_f32((uint32_t)((uint128_t)as_u32(v81 + v82 - (v77 + (v70 + (v83 + v73)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        }
    }
    *(uint8_t *)&local_140[78] = v79;
    *(uint8_t *)&local_140[79] = *(uint8_t *)(*(uint64_u *)v40 + 93);
    sub_140019da0(*(uint32_u *)(*(uint64_u *)v35->f0x30_64 + 176), &local_160);
    v84 = (struct s_142146a70_2 *)local_1e0;
    ((void (*)(FD_ANYARGS))sub_144c252d0)(a1, v84, local_160,   &v85);
    *(uint32_u *)&local_140[56] = v85;
    v86 = a1 + 160;
    v87 = *(uint64_u *)v86;
    *(uint64_u *)&local_158[12] = v_shuffle32x4((uint128_t)v87, (uint128_t)v87, 1, 0, 2, 3);
    if ((uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(v84))) == 0) {
        v88 = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)local_1e8 + 180) != 1);
    } else {
        v88 = 0;
    }
    v89 = local_1e9;
    sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)v33)), local_1a8);
    if ((uint8_t)sub_142445f00(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), (uint32_t)(v87 >> 32)) == 0) {
        v90 = v35->f0x20_32;
        sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)v33)), local_1a8);
        if ((uint8_t)sub_142445810(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), (uint32_t)(v87 >> 32), v90) == 0) {
            return *(uint64_u *)&local_1cc[20];
        }
    }
    v91 = ((struct class_1463cda20 *)(*(ptr_u *)v33));
    v92 = a1 + 164;
    v93 = *(uint32_u *)v92;
    *(uint32_u *)local_1e8 = v88;
    sub_1453588a0(v91, local_1a8);
    *(uint16_u *)&local_140[76] = (uint16_t)sub_142446c00(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), v93);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56438)));
    v94 = v70 + v73;
    local_1d0 = as_u32(v94);
    local_1d4 = as_u32(v77 + v94);
    if (!v72) {
        v95 = v73 + v69;
        local_1d0 = as_u32(v95);
        local_1d4 = as_u32(v77 + v95);
    }
    v96 = ((struct class_1463cda20 *)(*(ptr_u *)v33));
    sub_1453588a0(v96, local_1a8);
    v97 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_1a8))));
    sub_1452e8fa0(&local_1d0, v97);
    sub_1453588a0(v96, local_1a8);
    v98 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_1a8))));
    sub_1452e8fa0(&local_1d4, v98);
    v99 = as_f32(local_1d0);
    v100 = as_f32(local_1d4);
    v101 = *(ptr_u *)&local_1cc[4];
    *(float_u *)&local_140[64] = v99;
    *(float_u *)&local_140[68] = v100;
    *(uint8_t *)&local_140[81] = v89;
    v102 = sub_142442ee0(((struct s_142442ee0_0 *)(local_158)), v101);
    v103 = a1 + 156;
    v104 = *(uint32_u *)v103;
    if (((v104 != -1) & ((uint32_t)v102 == 7)) != 1) {
        sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)v33)), local_1a8);
        v105 = sub_142446150(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), (uint32_t)(v87 >> 32));
        v106 = *(uint64_u *)&local_1cc[20];
        if ((uint8_t)v105 != 0) {
            sub_1453588a0(((struct class_1463cda20 *)(*(uint64_u *)v33)), local_1a8);
            sub_142445fe0(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), (uint32_t)(v87 >> 32));
        }
        if ((uint32_t)v102 <= 5) {
            if (((uint32_t)38 >> ((uint32_t)v102 & 0x1f)) & 1) {
                v107 = 5;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56438)));
                return (uint64_t)v107;
            }
        }
        v107 = (uint32_t)v102 == 6 ? 5 : v106;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56438)));
        return (uint64_t)v107;
    }
    if (*(uint8_t *)(a1 + 180) != 1 || (v35->f0x6a_8 & 0x20) == 0) {
        v108 = 0.0f;
    } else {
        v108 = f32_max_x86(v35->f0x330_f32, 0.0f);
    }
    v109 = ((struct class_1463cda20 *)(*(ptr_u *)v33));
    sub_145100c20(v109, local_1a8);
    local_164 = as_u32(v70 + v108 + (float)*(double_u *)(*(uint64_u *)local_1a8 + 40));
    sub_1453588a0(v109, local_1a8);
    v110 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_1a8))));
    sub_1452e8fa0(&local_164, v110);
    v111 = as_f32(local_164);
    local_168 = as_u32(v77 + v111);
    sub_1453588a0(v109, local_1a8);
    v112 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_1a8))));
    sub_1452e8fa0(&local_168, v112);
    v113 = insert128(__clobbered_xmm2, as_u64((double)as_f32(local_168)), 0, 64);
    v114 = v35->f0x20_32;
    v115 = *(uint32_u *)v86;
    v116 = *(uint32_u *)v92;
    v117 = *(uint32_u *)(local_1e0 + 1084);
    sub_1453588a0(v109, local_1a8);
    sub_142446320(*(uint32_u *)(*(uint64_u *)local_1a8 + 92), v116, (double)v111, v113, (double)v99, (double)v100, v115, (uint8_t)*(uint32_u *)local_1e8, v117 == 8, v104, v114);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56438)));
    if (*(uint32_u *)v103 == -1) {
        v4 = *(uint64_u *)&local_1cc[4];
        *(uint32_u *)v4 = 0xffffffff;
        return 5;
    }
    v118 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
    continue_b78:
        if ((v118 & 0x10000ff) == 0) {
            v119 = *(uint32_u *)&g_14ab45ca8;
            v120 = v118 == v119;
            *(uint32_u *)&g_14ab45ca8 = v120 ? v118 | 0x1000000 : v119;
            if (v118 != v119) {
                v118 = v120 ? (uint64_t)v118 : (uint64_t)v119;
                continue;
            }
            v121 = (struct s_142441af0_0 *)sub_142441340(*(uint32_u *)*(uint64_u *)&local_1cc[4]);
            v2 = *(uint64_u *)&local_1cc[20];
            if (v121 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            if (*(uint64_u *)&local_1cc[12] != 0) {
                sub_142441af0(v121);
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            v122 = *(ptr_u *)v40;
            if (*(uint8_t *)(((char *)(v122)) + 94) != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v2;
            }
            sub_142441940(v121, ((struct s_140040120_33 *)(((char *)(v122)) + 112)));
            *(uint8_t *)(a1 + 174) = 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            return v2;
        }
        v123 = v118;
        v124 = *(uint32_u *)&g_14ab45ca8;
        v125 = v118 == v124;
        *(uint32_u *)&g_14ab45ca8 = v125 ? v118 + 0x10000 : v124;
        if (v118 != v124) {
            v118 = v125 ? v123 : (uint64_t)v124;
            continue;
        }
        v126 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v127 = *(uint64_u *)&g_14ab45cb8;
        v128 = v126;
        while (v128 != 0) {
            if (v127 < 4294967296) {
                pause();
                v127 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v129 = *(uint64_u *)&g_14ab45cb8;
                v130 = v127 == v129;
                *(uint64_u *)&g_14ab45cb8 = v130 ? v127 + -4294967296 : v129;
                v131 = v130 ? v127 : v129;
                if (v127 == v131) {
                    v118 = v123;
                    goto continue_b78;
                }
                v127 = v131;
            }
            v128 = v128 - 1;
        }
        v132 = *(uint64_u *)&g_14ab45cb8;
        do {
            *(uint64_u *)local_1a8 = v132;
            for (; v132 <= 4294967295; v132 = *(uint64_u *)local_1a8) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, local_1a8) != 0) {
                    v118 = v123;
                    goto continue_b78;
                }
            }
            v133 = *(uint64_u *)&g_14ab45cb8;
            v134 = v132 == v133;
            *(uint64_u *)&g_14ab45cb8 = v134 ? v132 + -4294967296 : v133;
            v132 = v134 ? v132 : v133;
        } while (*(uint64_u *)local_1a8 != (uint64_t)v132);
        v118 = v123;
    }
}
