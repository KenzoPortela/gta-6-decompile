#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e053d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140280e60.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1410ac9f0.h"
#include "unsorted/143537530.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e9c050.h"
#include "unsorted/1454190d0.h"
#include "unsorted/1454193e0.h"
#include "unsorted/145419b90.h"
#include "unsorted/14541a750.h"

void sub_141e053d0(struct s_141e053d0_0 *a1, struct s_141e053d0_1 *a2, uint8_t a3)
{
    struct s_140908fa0_0 *v1;
    uint8_t v2;
    uint64_t v3, v6;
    void *v4;
    uint128_t v5, v8, v9;
    uint32_t v7;
    uint32_t local_12c;
    uint8_t local_128[13];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[124];

    v1 = (struct s_140908fa0_0 *)a1->f0x0_64;
    local_e8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_e8, &local_118);
    v2 = *(uint8_t *)&g_14a94f9c0;
    local_12c = 0;
    if (v2 != 1 || (a2->f0x2031_8 & 1) == 0) {
        local_d8 = local_118;
        v3 = sub_141e05650(a2, &local_d8, 0, 0.0f, &local_f8, &local_108, &local_12c, 0xffffffff);
    } else {
        local_c8 = local_118;
        v3 = sub_145419b90(a2, &local_c8, 0, &local_f8, &local_108, &local_12c, 0xffffffff, a3);
    }
    a1->f0x28f8_16 = v3;
    *(uint128_t *)((void *)a1 + 0x27b0) = local_f8;
    *(uint128_t *)((void *)a1 + 0x27c0) = local_108;
    a1->f0x28fc_32 = local_12c;
    a1->f0x2900_32 = *(uint32_u *)&g_14abbef44;
    v4 = (void *)(a1->f0x8_64 + 4592);
    *(uint32_u *)v4 = 0;
    *(uint32_u *)&local_128[8] = 8;
    ((void * (*)(FD_ANYARGS))sub_1454190d0)(v1, (void *)a1 + 0x28a0,   &v5);
    *(uint32_u *)local_128 = v5;
    v6 = a1->f0x18_64;
    *(uint32_u *)&local_128[4] = v6 == 0 ? (uint32_t)v3 : 0;
    if (v6 != 0) {
        *(uint32_u *)&local_128[8] = a2->f0x14_32;
    }
    *(uint8_t *)&local_128[12] = 1;
    sub_140903520(v4, a1->f0x0_64, a2, local_128);
    v7 = *(uint32_u *)&g_14a94f9a0;
    v8 = local_118;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[48] = 0xffffffffffffffff;
    *(uint32_u *)&local_b8[60] = 0;
    *(uint8_t *)&local_b8[56] = 0;
    *(uint8_t *)&local_b8[57] = 0;
    *(uint8_t *)&local_b8[58] = 1;
    *(uint128_t *)&local_b8[64] = 0;
    *(uint64_u *)&local_b8[80] = 0xffffffff00000000;
    *(uint64_u *)&local_b8[88] = 0xffffffffffffffff;
    *(uint16_u *)&local_b8[96] = 1;
    *(uint32_u *)&local_b8[120] = 0xffffffff;
    *(uint32_u *)&local_b8[16] = v7;
    *(uint32_u *)&local_b8[20] = v3;
    *(uint128_t *)local_b8 = v8;
    sub_14541a750(a2, (void *)a1 + 2400, local_b8, (void *)a1 + 32);
    if ((a1->f0x108_8 & 0x20) != 0) {
        sub_1454193e0(v4, a1->f0x0_64, a2, local_128);
    }
    v9 = *(uint128_t *)((void *)a1 + 128);
    *(uint128_t *)((void *)a1 + 0x2810) = v9;
    *(uint128_t *)((void *)a1 + 0x2820) = *(uint128_t *)((void *)a1 + 112);
    *(uint128_t *)((void *)a1 + 0x2800) = v9;
    return;
}

int32_t sub_141e05650(struct s_141e05650_0 *a1, void *a2, int32_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v5, v10, v38, v39, v65, v67;
    uint64_t v2, v22, v34, v35, v37, v47, v50, v68, v69, v70, v72, v73, v74;
    void *v3, *v4, *v62, *v63, *v66;
    int32_t v6, v7, v8;
    float v9, v16, v18, v25, v26, v27, v28, v29, v30, v32, v45, v52, v53, v54, v55, v56, v57, v59;
    uint128_t v11, v12, v13, v14, v15, v17, v19, v21, v23, v24, v33, v36, v40, v41, v42, v43, v44, v46,
        v48, v51, v60, v61, v71, v75;
    bool v20, v31, v49, v58, v64;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[32];
    uint8_t local_1b8[8];
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x14_32;
    local_1e0 = as_u32(a4);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a6;
        v4 = (void *)a5;
        if (v1 != 1) {
            v5 = a8;
            v2 = (uint32_t)a3;
            *(uint64_u *)&local_1a8[24] = v1;
            if (v5 == -1) {
                v6 = v1 - 1;
            } else {
                v7 = v5 + a3;
                v8 = v1 - 1;
                v6 = v8 < v7 ? v8 : v7;
            }
            if (a3 >= v6) {
                v9 = 0.0f;
            } else {
                local_1dc = a1->f0x2030_32;
                sub_143537530(a1, local_1d8, (uint32_t)a3, 0.0f);
                v10 = a3 + 1;
                sub_143537530(a1, local_1a8, v10, 0.0f);
                v11 = *(uint128_t *)local_1d8;
                v12 = *(uint128_t *)local_1a8;
                v13 = v_fsub32x4(v12, v11);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f)) {
                    v16 = 0.0f;
                } else {
                    v17 = *(uint128_t *)a2;
                    local_178 = v13;
                    local_148 = v17;
                    local_138 = v11;
                    v16 = as_f32((uint32_t)sub_144e9cad0(&local_138, &local_178, &local_148));
                }
                v18 = f32_max_x86(v16, as_f32(local_1e0));
                *(ptr_u *)&local_1d8[24] = (void *)a1 + 32;
                if (v18 != 0.0f) {
                    if (v18 != 1.0f) {
                        v11 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v13, v11);
                    } else {
                        v11 = v12;
                    }
                }
                v19 = *(uint128_t *)a2;
                v20 = !((local_1dc >> 8) & 1);
                v21 = v_fsub32x4(v11, v19);
                v22 = (uint32_t)*(uint8_t *)(*(uint64_u *)&local_1d8[24] + ((uint64_t)v10 << 6) + 50) << 4;
                v23 = v_fmul32x4(v21, v21);
                v24 = *(uint128_t *)(g_1466dea90 + v22);
                v25 = *(float_u *)(g_1466dea94 + v22);
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                v28 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
                v29 = f32_fma(f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28), 1.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)));
                sub_143537530(a1, local_1b8, (uint32_t)a3, 0.0f);
                v30 = as_f32((uint32_t)v24) * *(float_u *)&local_1b8[4];
                v31 = !(3.4028235e38f > v29);
                if (v31) {
                    v9 = 0.0f;
                } else {
                    v9 = v18;
                }
                v32 = f32_fma(v25, *(float_u *)local_1b8, -v30);
                *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
                if ((v31 | v20) == 0) {
                    if (v10 == (uint32_t)v6 || 0.05f > f32_fma(as_f32((uint32_t)v24), *(float_u *)&local_1a8[32], f32_fma(-as_f32((uint32_t)v19), v25, v32))) {
                        v9 = v18;
                    } else {
                        v29 = 3.4028235e38f;
                        v9 = 0.0f;
                    }
                } else {
                    v29 = f32_min_x86(v29, 3.4028235e38f);
                }
                if (v10 != (uint32_t)v6) {
                    v33 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint64_u *)&local_1d8[16] = v2;
                    v34 = 0;
                    v35 = v2;
                    v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v24, 0, 4, 1, 5), insert128(v24, as_u32(v32), 0, 32), 0, 1, 4, 3), v33, 0, 1, 2, 4);
                    do {
                        v37 = v2 + v34;
                        v38 = v37 + 1;
                        sub_143537530(a1, local_1d8, v38, 0.0f);
                        v39 = v37 + 2;
                        sub_143537530(a1, local_1a8, v39, 0.0f);
                        v40 = *(uint128_t *)local_1d8;
                        v41 = *(uint128_t *)local_1a8;
                        v42 = v_fsub32x4(v41, v40);
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.0f)) {
                            v45 = 0.0f;
                        } else {
                            local_178 = v42;
                            local_168 = v19;
                            local_158 = v40;
                            v45 = as_f32((uint32_t)sub_144e9cad0(&local_158, &local_178, &local_168));
                        }
                        if ((uint32_t)v34 == -1) {
                            v45 = f32_max_x86(v45, as_f32(local_1e0));
                        }
                        if (v45 != 0.0f) {
                            if (v45 != 1.0f) {
                                v40 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v42, v40);
                            } else {
                                v40 = v41;
                            }
                        }
                        v46 = v_fsub32x4(v40, v19);
                        v47 = (uint32_t)(a3 - v6) + v34;
                        v48 = v_fmul32x4(v46, v46);
                        v49 = !((local_1dc >> 8) & 1);
                        v50 = (uint32_t)*(uint8_t *)(*(uint64_u *)&local_1d8[24] + ((uint64_t)v39 << 6) + 50) << 4;
                        v51 = *(uint128_t *)(g_1466dea90 + v50);
                        v52 = *(float_u *)(g_1466dea94 + v50);
                        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                        v54 = as_f32(rsqrtss(as_u32(v53)));
                        v55 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2));
                        v56 = f32_fma(f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55), 1.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53)));
                        sub_143537530(a1, local_1b8, v38, 0.0f);
                        v57 = f32_fma(v52, *(float_u *)local_1b8, -(as_f32((uint32_t)v51) * *(float_u *)&local_1b8[4]));
                        v58 = !(v29 > v56);
                        if (v58) {
                            v59 = v9;
                        } else {
                            v59 = v45;
                        }
                        if ((v58 | v49) == 0) {
                            if ((uint32_t)v34 == -1 || (v60 = v_fmul32x4(v19, v36), as_f32((uint32_t)v60) + as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2)) + as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) > -0.05f)) {
                                v2 = *(uint64_u *)&local_1d8[16];
                                if ((uint32_t)v47 != -2 && !(0.05f > f32_fma(as_f32((uint32_t)v51), *(float_u *)&local_1a8[32], f32_fma(-as_f32((uint32_t)v19), v52, v57)))) goto continue_b56;
                                v29 = v56;
                                v9 = v45;
                                v35 = v38;
                                goto continue_b56;
                            }
                            v59 = v9;
                        } else {
                            v29 = f32_min_x86(v56, v29);
                            v35 = v58 ? (uint32_t)v35 : v38;
                        }
                        v2 = *(uint64_u *)&local_1d8[16];
                        v9 = v59;
                    continue_b56:
                        v61 = (uint128_t)as_u32(v52) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v34 = (uint32_t)v34 + 1;
                        v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v61, v51, 0, 4, 1, 5), insert128(v51, as_u32(v57), 0, 32), 0, 1, 4, 3), v61, 0, 1, 2, 4);
                    } while ((uint32_t)(v47 + 1) != -1);
                    v2 = v35;
                }
            }
            v62 = (void *)a5;
            v63 = (void *)a6;
            v64 = v62 == NULL;
            if (!v64) {
                v65 = (uint32_t)*(uint64_u *)&local_1a8[24] - 1;
                if ((uint32_t)v2 != v65) {
                    sub_143537530(a1, local_1a8, (uint32_t)v2, 0.0f);
                    sub_143537530(a1, &local_f8, (uint32_t)(v2 + 1), 0.0f);
                    sub_143537530(a1, &local_108, (uint32_t)v2, 0.0f);
                    *(uint128_t *)local_1d8 = v_fmuladd32x4(v_fsub32x4(local_f8, local_108), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)local_1a8);
                } else {
                    sub_143537530(a1, local_1d8, v65, 0.0f);
                }
                *(uint128_t *)v62 = *(uint128_t *)local_1d8;
            }
            v66 = (void *)a7;
            if (v63 != NULL) {
                if ((uint32_t)v2 != a1->f0x14_32 - 1) {
                    v67 = v2 + 1;
                    if (v64) {
                        sub_143537530(a1, local_1d8, v67, 0.0f);
                        v68 = (uint64_t)local_128;
                        v69 = (uint32_t)v2;
                        v70 = (uint64_t)local_1d8;
                        sub_143537530(a1, v68, v69, 0.0f);
                        v71 = v_fsub32x4(*(uint128_t *)v70, *(uint128_u *)v68);
                    } else {
                        sub_143537530(a1, local_1d8, v67, 0.0f);
                        v71 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)v62);
                    }
                    *(uint128_t *)v63 = v71;
                } else {
                    sub_143537530(a1, local_1d8, (uint32_t)v2, 0.0f);
                    v72 = (uint64_t)local_118;
                    v73 = (uint32_t)(v2 - 1);
                    v74 = (uint64_t)local_1d8;
                    sub_143537530(a1, v72, v73, 0.0f);
                    v75 = v_fsub32x4(*(uint128_t *)v74, *(uint128_u *)v72);
                    *(uint128_t *)v63 = v75;
                }
            }
            if (v66 != NULL) {
                *(float_u *)v66 = v9;
            }
        } else {
            if (v4 != NULL) {
                sub_143537530(a1, local_1d8, 0, 0.0f);
                *(uint128_t *)v4 = *(uint128_t *)local_1d8;
            }
            if (v3 == NULL) {
                v2 = 0;
            } else {
                *(uint64_u *)v3 = 0x3f8000003f800000;
                *(uint64_u *)(v3 + 8) = 0x3f8000003f800000;
                v2 = 0;
            }
        }
    }
    return v2;
}
