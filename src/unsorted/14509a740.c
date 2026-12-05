#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14509a740.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/140073030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1401dd180.h"
#include "unsorted/1401dd400.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402ef3f0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/1417a9130.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f4a090.h"
#include "unsorted/1451b1da0.h"
#include "unsorted/1451b2060.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451c15c0.h"
#include "unsorted/1453bc230.h"

int32_t sub_14509a740(void *a1, struct s_14509a740_1 *a2, struct s_14509a740_2 *a3, struct s_144eb5520_2 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a6;
    v2 = a5;
    if (a4 == NULL) {
        a4 = (struct s_144eb5520_2 *)sub_1451b69f0(*(uint64_u *)&g_14a9e88c0, a2->f0x14_32, a3->f0x14_32);
        if (a4 == NULL) {
            return (uint64_t)v2;
        }
    }
    v3 = sub_144eb5520(a1, a2, a3);
    v4 = sub_144eb5520(a1, a3, a4);
    if (v3 == 0 || v4 == 0) {
        return (uint64_t)v2;
    }
    v5 = sub_14509a7f0(a1, a2, a3, a4, v3, v4, v2, v1);
    return v5;
}

int32_t sub_14509a7f0(void *a1, struct s_1401dd180_1 *a2, struct s_14509a7f0_2 *a3, struct s_14509a7f0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v8, v9;
    int32_t v3;
    uint32_t v4, v11, v13;
    uint64_t v5, v10;
    struct s_14509a7f0_32 *v6;
    struct s_14509a7f0_33 *v7;
    int8_t v12;
    uint128_t local_28;

    v1 = a8;
    v2 = a7;
    v3 = a3->f0xc_32;
    if (((uint8_t)v3 & 2) != 0) {
        v4 = a4->f0x14_32;
        local_28 = *(uint128_u *)a4;
        v5 = sub_1401dd400(a1, a2, a3, &local_28, v4, v2, v1);
    } else if (((uint8_t)v3 & 4) != 0) {
        v5 = sub_1401dd180(a1, a2, a3, a4, v2, v1);
    } else if (((uint32_t)v3 & 0x80000010) == 16) {
        v5 = sub_14509ae50(a1, a2, a3, a4, v2);
    } else if (v3 < 0) {
        v5 = sub_14509ad20(a1, a2, a3, a4, v2, v1);
    } else {
        v6 = (struct s_14509a7f0_32 *)a6;
        v7 = (struct s_14509a7f0_33 *)a5;
        v8 = v6->f0x1b_8;
        v9 = v7->f0x1b_8;
        if (v9 > v8) {
            v10 = sub_1451b2060(a1, v7, v6);
            v11 = (v10 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v10 & 1) + v2);
        } else if (v9 < v8) {
            v11 = (uint8_t)(v2 - ((uint8_t)sub_1451b1da0(a1, v7, v6) & 1));
        } else {
            v11 = v2;
        }
        if (v1 == 0) {
            v5 = v11;
        } else {
            v12 = v7->f0x1b_8 - 1;
            v13 = (int8_t)v11 >= v12 ? (uint32_t)(uint8_t)v12 : (uint32_t)(uint8_t)v11;
            v5 = (int8_t)v13 > 0 ? v13 : 0;
        }
    }
    return v5;
}

void sub_14509a8f0(struct s_14509a8f0_0 *a1, int32_t a2, int32_t a3, uint64_t a4, uint32_t a5)
{
    void *r15;
    void *rbp;
    uint64_t v1, v2, v4, v6, v7, v16, v17, v19, v22, v24, v31, v37, v39, v44;
    int64_t v3, v18;
    void *v5, *v8, *v20, *v23, *v36, *v38, *v40, *v41;
    uint32_t v9, v10, v13, v14, v15, v21, v30, v34, v42;
    struct s_14509a8f0_34 *v11;
    struct s_14509a8f0_35 *v12;
    struct s_14509a8f0_32 *v25;
    struct s_14509a8f0_38 *v26;
    uint8_t v27, v43;
    int8_t v28, v29;
    struct s_14509a8f0_33 *v32;
    uint16_t v33;
    bool v35;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    local_70 = a4;
    if (a2 >= a3) {
        return;
    }
    v1 = a2;
    local_b0 = (uint64_t)a1;
    local_a8 = v1;
    *(uint64_u *)local_78 = (uint32_t)a2;
    local_68 = (uint32_t)(a2 - 1);
    local_98 = (uint64_t)a1 + (v1 << 3) + 6;
    local_60 = v1 - a3;
    v2 = 0;
    for (;;) {
        if (((v2 != 0) | (local_70 == 0)) == 0) {
            v3 = local_a8 + 1;
            v4 = sub_144eb6c10(a1);
            v5 = (void *)local_b0;
            if (v3 >= (int32_t)v4) break;
            v6 = local_a8;
            r15 = *(ptr_u *)&g_14a9e88c0;
            v7 = v6 << 3;
            v8 = v5 + v7;
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)(v8 + 8);
            v11 = (struct s_14509a8f0_34 *)sub_1451b68d0(r15, v9, v10);
            *(uint32_u *)local_a0 = v10;
            v12 = (struct s_14509a8f0_35 *)sub_1451b69f0(r15, v9, v10);
            if (v11 == NULL) {
                v13 = 0xffffffff;
            } else {
                v13 = v11->f0x14_32;
            }
            if (v12 == NULL) {
                v14 = 0xffffffff;
            } else {
                v14 = v12->f0x14_32;
            }
            a1 = (struct s_14509a8f0_0 *)local_b0;
            if (*(int32_u *)local_78 >= 1) {
                v13 = *(uint32_u *)((void *)a1 + v7 - 8);
            }
            if ((int64_t)(v6 + 2) < (int32_t)sub_144eb6c10(a1)) {
                v14 = *(uint32_u *)((void *)a1 + v7 + 16);
            }
            v15 = *(uint32_u *)local_a0;
            local_58 = *(uint128_t *)local_70;
            *(uint8_t *)((void *)a1 + v7 + 6) = (uint8_t)sub_140ec6200(r15, v13, v9, v15, v14, &local_58, 1, 0);
            rbp = (void *)(uint64_t)v9;
        } else {
            v16 = local_a8 + v2;
            if (v16 == 0) {
                a1->f0x6_8 = 0;
            } else {
                v17 = v2 << 3;
                if (*(int16_u *)(local_98 + v17 - 10) < 0) break;
                v18 = local_68 + v2;
                *(uint64_u *)local_a0 = v18;
                v19 = sub_144eb7050(a1, v18);
                v20 = (void *)local_b0;
                local_80 = v19;
                if (v19 == 0) break;
                v21 = *(uint64_u *)local_78 + v2;
                v22 = sub_144eb7050(v20, v21);
                v23 = (void *)local_b0;
                local_88 = v22;
                if (v22 == 0) break;
                v24 = local_98 + v17;
                if (*(uint16_u *)(v24 - 14) == 0xffff) {
                    rbp = NULL;
                } else {
                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)(v24 - 8));
                }
                v25 = (struct s_14509a8f0_32 *)sub_14509acd0(v23, v21);
                if (v25 == NULL) {
                    v25 = (struct s_14509a8f0_32 *)sub_1451b67d0(*(uint64_u *)&g_14a9e88c0, *(uint32_u *)(local_80 + 20), *(uint32_u *)(local_88 + 20));
                    if (v25 == NULL) {
                        v26 = (struct s_14509a8f0_38 *)local_b0;
                        *(uint8_t *)((void *)v26 + ((int64_t)(int32_t)v16 << 3) + 6) = (uint8_t)(uint64_t)rbp;
                        v26->f0x120_32 = 0;
                        break;
                    }
                }
                a1 = (struct s_14509a8f0_0 *)local_b0;
                v27 = v25->f0x1b_8;
                r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | v27);
                if (v27 == 0) {
                    v28 = v25->f0x1a_8 - 1;
                    *(uint8_t *)v24 = (int8_t)(uint64_t)rbp >= v28 ? (uint32_t)(uint8_t)v28 : (uint32_t)(uint8_t)(uint64_t)rbp;
                } else {
                    local_8c = (uint32_t)(uint64_t)rbp;
                    v29 = (uint64_t)r15 - 1;
                    *(uint8_t *)v24 = (int8_t)(uint64_t)rbp >= v29 ? (uint32_t)(uint8_t)v29 : (uint32_t)(uint8_t)(uint64_t)rbp;
                    a1->f0x120_32 = 0;
                    v30 = v25->f0x4_32;
                    v31 = (uint64_t)v30 & 0xffff;
                    if (v31 == 0xffff || (uint32_t)v31 > 4799) break;
                    rbp = *(ptr_u *)&g_14a9e88c0;
                    v32 = *(ptr_u *)(rbp + (v31 << 3) + 3120);
                    if (v32 == NULL) break;
                    v33 = v32->f0x8_16;
                    v34 = v30 >> 16;
                    v35 = v32->f0x48_16 != 0;
                    if (v34 >= v33 || ((v33 != 0) | v35) == 0) break;
                    v36 = (void *)v32->f0x0_64;
                    if (v36 == NULL) break;
                    v37 = sub_14509acd0(a1, *(uint64_u *)local_a0);
                    a1 = (struct s_14509a8f0_0 *)local_b0;
                    if (v37 == 0) break;
                    if (v27 != 1) {
                        v38 = v36 + (uint64_t)v34 * 52;
                        v39 = sub_144eb5580(rbp, local_80, local_88, v38, v37, v25, (uint8_t)local_8c, 1, a5);
                        a1 = (struct s_14509a8f0_0 *)local_b0;
                    } else {
                        v39 = 0;
                    }
                    v40 = (void *)local_98;
                    a1->f0x120_32 = 0;
                    v41 = v40 + v17;
                    v42 = *(uint16_u *)(v41 - 6) == 0xffff ? 0 : (uint32_t)(uint8_t)v39;
                    if ((int8_t)v42 < v29) {
                        v43 = v42;
                    } else {
                        v43 = v29;
                    }
                    *(uint8_t *)v41 = v43;
                }
            }
        }
        v44 = local_60;
        v2 = v2 + 1;
        a1->f0x120_32 = 0;
        if (v44 + v2 == 0) break;
    }
    return;
}

void *sub_14509acd0(void *a1, int32_t a2)
{
    void *v1;
    uint16_t v2;
    struct s_14509acd0_32 *v3;
    uint32_t v4;

    v1 = a1 + ((int64_t)a2 << 3);
    v2 = *(uint16_u *)v1;
    if (v2 <= 4799) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v2 << 3) + 3120);
        if (v3 != NULL) {
            v4 = *(int16_u *)(v1 + 4);
            if (v3->f0x18_16 > v4) {
                return (void *)(((uint64_t)v4 << 5) + v3->f0x10_64);
            }
        }
    }
    return NULL;
}

int32_t sub_14509ad20(void *a1, struct s_14509ad20_1 *a2, struct s_14509ad20_2 *a3, struct s_14509ad20_3 *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rsi;
    int8_t v1, v12;
    uint32_t v2, v11;
    struct s_14509ad20_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_88;
    uint8_t local_70[64];

    v1 = a5;
    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)v1;
    if ((int32_t)a3->f0xc_32 > -1) {
        return v2;
    }
    v3 = (struct s_14509ad20_32 *)sub_144eb5520(a1, a2, a3);
    if (v3 == NULL) {
        return v2;
    }
    *(uint32_u *)local_70 = 0xffffffff;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0x3f1eb852;
    *(v256_u *)&local_70[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_70[4] = a2->f0x14_32;
    *(uint32_u *)&local_70[8] = a3->f0x14_32;
    *(uint32_u *)&local_70[12] = a4->f0x14_32;
    if ((uint32_t)sub_144eb58a0(a1, local_70) != 1) {
        sub_144eb5a10(a1, &local_88, a2, a3);
        v4 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 1, 0, 6, 7), local_88);
        if (as_f32((uint32_t)v10) > as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))) {
            return 0;
        }
        v11 = (uint8_t)(v3->f0x1b_8 - 1);
    } else {
        if (a6 == 0) {
            return v2;
        }
        v12 = v3->f0x1b_8 - 1;
        v11 = v1 < v12 ? (uint32_t)(uint8_t)v1 : (uint32_t)(uint8_t)v12;
    }
    return (int8_t)v11 > 0 ? v11 : 0;
}

int32_t sub_14509ae50(void *a1, struct s_14509ae50_1 *a2, struct s_14509ae50_2 *a3, struct s_144eb5520_2 *a4, uint8_t a5)
{
    uint64_t rdi;
    uint64_t rbp;
    int8_t v1, v65, v74;
    uint32_t v2, v5, v9, v11, v13, v14, v16, v19, v23, v24, v29, v30, v32, v33, v34, v36, v37, v40, v41,
        v42, v43, v46, v49, v52, v56, v57, v62, v66;
    struct s_14509ae50_32 *v3;
    uint64_t v4, v12, v17, v21, v44, v47, v50, v54;
    struct s_14509ae50_33 *v6;
    int32_t v7, v28, v61;
    struct s_14509ae50_38 *v8;
    void *v10, *v18, *v31, *v38, *v45, *v51, *v64;
    float v15, v25, v26, v27, v48, v58, v59, v60;
    struct s_14509ae50_39 *v20;
    uint128_t v22, v35, v39, v55, v67, v68, v69, v70, v71, v72, v73;
    struct s_14509ae50_36 *v53;
    struct s_14509ae50_34 *v63;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a5;
    v2 = (rdi & 0xffffffffffffff00) | (uint8_t)v1;
    if ((a3->f0xc_32 & 0x80000010) != 16) {
        return v2;
    }
    v3 = (struct s_14509ae50_32 *)sub_144eb5520(a1, a2, a3);
    v4 = sub_144eb5520(a1, a3, a4);
    if (v3 == NULL || v4 == 0) {
        return v2;
    }
    if (v3->f0x1b_8 == 1) {
        return 0;
    }
    v5 = a3->f0x14_32;
    local_d0 = (uint64_t)a1;
    local_e8 = (uint64_t)a4;
    local_d8 = (uint64_t)v3;
    v6 = (struct s_14509ae50_33 *)sub_144f4a800(v5);
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        if (v7 < 1) goto L_b14;
        v8 = (struct s_14509ae50_38 *)local_e8;
        v9 = a2->f0x14_32;
        v10 = (void *)v6 + 8;
        *(uint64_u *)local_f0 = v7;
        local_dc = v1;
        v11 = v8->f0x14_32;
        local_f4 = v9;
        local_e0 = v11;
        v12 = 0;
        v13 = v9;
        v14 = v11;
        v15 = 3.4028235e38f;
        v16 = (rbp & 0xffffffffffffff00) | 255;
        v17 = v7;
        do {
            v18 = v10 + v12 * 80;
            if (*(uint32_u *)(v18 + 24) != v13) goto continue_b37;
            v19 = *(uint32_u *)(v18 + 12);
            if (v19 == 0) goto continue_b37;
            v20 = *(ptr_u *)(v18 + 16);
            v21 = (uint64_t)v19 * 176;
            for (;;) {
                if (v20->f0xad_8 == 0 && v20->f0x78_32 == v14) {
                    v22 = sub_144eb63f0(v20);
                    v23 = v20->f0xa8_8;
                    v24 = local_dc;
                    v25 = as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v26 = f32_max_x86(v25, as_f32((uint32_t)v22));
                    if (v23 == v24) {
                        v27 = v26;
                    } else {
                        v28 = v24 - v23;
                        v27 = v26 + (float)(int32_t)(v28 < 0 ? v23 - v24 : (uint32_t)v28);
                    }
                    v14 = local_e0;
                    v16 = v15 > v27 ? (uint32_t)*(uint8_t *)(v18 + 70) : (uint32_t)(uint8_t)v16;
                    v17 = *(uint64_u *)local_f0;
                    v13 = local_f4;
                    v2 = ((uint64_t)v10 & 0xffffffffffffff00) | a5;
                    v15 = f32_min_x86(v27, v15);
                }
                if (v21 == 176) break;
                v20 = (void *)v20 + 176;
                v21 = v21 - 176;
            }
        continue_b37:
            v12 = v12 + 1;
        } while (v12 < v17);
    } else {
        v29 = *(uint32_u *)&g_14a1e78d0;
        if (v29 == 0) goto L_b14;
        v30 = a3->f0x14_32;
        v31 = *(ptr_u *)&g_14a1e78d8;
        v32 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
        v34 = (v33 >> 16) ^ v33;
        v35 = (uint8_t)v34 & 0x7f;
        v36 = v34 >> 7;
        for (;;) {
            v37 = v36 & (v29 - 1);
            v38 = v31 + (uint64_t)v37 * 1552;
            v39 = *(uint128_t *)v38;
            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v40 != 0) {
                v41 = (uint16_t)v40;
                do {
                    v42 = ctz32(v41);
                    if (*(uint32_u *)(v38 + 16 + v42 * 96) != v30) goto continue_14509afa9;
                    v43 = (v37 << 4) | v42;
                    v44 = v43 != -1 ? (v42 & 0xf) * 96 + ((uint64_t)v31 + (uint64_t)(v43 >> 4) * 1552) + 16 : 0;
                    if (v43 == -1) goto L_b14;
                    v45 = (void *)(v44 + 20);
                    v46 = *(uint32_u *)v45;
                    if (v46 == 0) goto L_b14;
                    *(uint32_u *)local_f0 = v1;
                    v47 = 0;
                    v48 = 3.4028235e38f;
                    v16 = (rbp & 0xffffffffffffff00) | 255;
                    v49 = v46;
                    do {
                        v50 = *(uint64_u *)(v44 + 24) + v47 * 80;
                        v51 = (void *)(v50 + 24);
                        if (*(uint32_u *)v51 != a2->f0x14_32) goto continue_b30;
                        v52 = *(uint32_u *)(v50 + 12);
                        if (v52 == 0) goto continue_b30;
                        v53 = *(ptr_u *)(v50 + 16);
                        v54 = (uint64_t)v52 * 176;
                        do {
                            if (v53->f0x78_32 != *(uint32_u *)(local_e8 + 20)) goto continue_b28;
                            if ((uint8_t)sub_1451c15c0(v53) == 0) {
                                sub_144e2cc80(local_b8);
                                if ((uint8_t)sub_1453bc230(a3->f0x14_32, *(uint32_u *)v51, *(uint8_t *)(v50 + 70), v53, local_b8) == 0) goto continue_b28;
                            }
                            v55 = sub_144eb63f0(v53);
                            v56 = v53->f0xa8_8;
                            v57 = *(uint32_u *)local_f0;
                            v58 = as_f32((uint32_t)(v55 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v59 = f32_max_x86(v58, as_f32((uint32_t)v55));
                            if (v56 == v57) {
                                v60 = v59;
                            } else {
                                v61 = v57 - v56;
                                v60 = v59 + (float)(int32_t)(v61 < 0 ? v56 - v57 : (uint32_t)v61);
                            }
                            v16 = v48 > v60 ? (uint32_t)*(uint8_t *)(v50 + 70) : (uint32_t)(uint8_t)v16;
                            v48 = f32_min_x86(v60, v48);
                        continue_b28:
                            v53 = (void *)v53 + 176;
                            v54 = v54 - 176;
                        } while (v54 != 0);
                        v49 = *(uint32_u *)v45;
                    continue_b30:
                        v47 = v47 + 1;
                    } while (v47 < v49);
                    v2 = (v47 & 0xffffffffffffff00) | a5;
                    goto break_b32;
                continue_14509afa9:
                    v62 = (v41 - 1) & v41;
                    v41 = v62;
                } while (v41 != 0);
            }
            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) goto L_b14;
            v36 = v37 + 1;
        }
    }
break_b32:
    if ((uint8_t)v16 != 255) {
        return v16;
    }
L_b14:
    v63 = (struct s_14509ae50_34 *)local_e8;
    v64 = (void *)local_d0;
    *(uint32_u *)local_b8 = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0x3f1eb852;
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[4] = a2->f0x14_32;
    *(uint32_u *)&local_b8[8] = a3->f0x14_32;
    *(uint32_u *)&local_b8[12] = v63->f0x14_32;
    if ((uint32_t)sub_144eb58a0(v64, local_b8) == 1) {
        v65 = *(uint8_t *)(local_d8 + 27) - 1;
        v66 = v65 < 0 ? (uint32_t)(uint8_t)v65 : 0;
        return (int8_t)v66 > (int8_t)v2 ? v66 : (uint32_t)(uint8_t)v2;
    }
    sub_144eb5a10(v64, &local_c8, a2, a3);
    v67 = v_fsub32x4(*(uint128_u *)v63, *(uint128_u *)a2);
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
    v73 = v_fmul32x4(v_shuffle32x4(v72, v72, 1, 0, 6, 7), local_c8);
    if (as_f32((uint32_t)v73) > as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3))) {
        return 0;
    }
    v74 = *(uint8_t *)(local_d8 + 27) - 1;
    return v74 > 0 ? (uint32_t)(uint8_t)v74 : 0;
}
