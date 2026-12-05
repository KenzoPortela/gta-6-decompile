#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14253d090.h"
#include "unsorted/14001a900.h"
#include "unsorted/1407c8d20.h"
#include "unsorted/141f82e00.h"
#include "unsorted/144ea72a0.h"

int8_t sub_14253d090(void *a1, float a2, void *a3, uint8_t a4)
{
    uint128_t v1, v6, v7, v8, v11, v12, v13, v16, v17, v18, v22, v23, v24;
    int32_t v2, v14;
    float v3;
    uint64_t v4, v5, v9, v15, v20, v21;
    void *v10;
    bool v19;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_147642430;
    v3 = a2 * a2;
    if (v2 < 1) {
        v4 = v2;
    } else if (a3 == NULL) {
        v4 = (int64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = v_fsub32x4(v1, *(uint128_u *)(g_147641430 + v5));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                return 1;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    } else {
        v4 = (int64_t)v2 << 3;
        v9 = 0;
        v10 = (void *)g_147641430;
        do {
            if (*(uint64_u *)(g_147643450 + v9) == (uint64_t)a3 && (v11 = v_fsub32x4(v1, *(uint128_u *)v10), v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                return 1;
            }
            v9 = v9 + 8;
            v10 = v10 + 16;
        } while (v4 != v9);
    }
    if (a4 != 0) {
        return 0;
    }
    v14 = *(uint32_u *)&g_147643440;
    if (v14 < 1) {
        return 0;
    }
    if (a3 == NULL) {
        v15 = 0;
        for (;;) {
            v16 = v_fsub32x4(v1, *(uint128_u *)(g_147642440 + v15));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v19;
            if (v19) {
                return v4;
            }
            if ((uint64_t)(((int64_t)v14 << 4) - 16) != v15) {
                v15 = v15 + 16;
            } else {
                break;
            }
        }
        return v4;
    }
    v20 = 0;
    v21 = (uint64_t)g_147642440;
    do {
        if (*(uint64_u *)(g_147643c58 + v20) == (uint64_t)a3 && (v22 = v_fsub32x4(v1, *(uint128_u *)v21), v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7), v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
            return 1;
        }
        v20 = v20 + 8;
        v21 = v21 + 16;
    } while ((uint64_t)((int64_t)v14 << 3) != v20);
    return 0;
}

int8_t sub_14253d1e0(struct s_14253d1e0_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v6, v14, v18, v23;
    void *v2, *v5, *v11, *v12, *v15, *v20, *v21, *v24;
    uint64_t v3, v4, v10;
    int64_t v7, v13, v22;
    uint128_t v8, v9, v16, v17, v25, v26;
    uint8_t v19;
    uint8_t local_129;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147642430;
    local_129 = a3;
    if (v1 >= 1) {
        if (a2 == NULL) {
            v2 = (void *)a1->f0x18_64;
            if (v2 == NULL) {
                v3 = 0;
                do {
                    v4 = v3 + 16;
                    local_128 = *(uint128_t *)(g_147641430 + v3);
                    v3 = v4;
                } while ((uint64_t)((int64_t)v1 << 4) != v3);
            } else {
                v5 = (void *)g_147641430;
                v6 = v1;
                v7 = 1;
                for (;;) {
                    local_128 = *(uint128_t *)v5;
                    if (v2 != NULL) {
                        v8 = *(uint128_t *)((void *)a1 + 144);
                        v9 = local_128;
                        local_a8 = *(uint128_t *)((void *)a1 + 160);
                        local_98 = v8;
                        local_b8 = v9;
                        local_c8 = v9;
                        if ((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) != 0) {
                            v10 = VCALL(v2, 8)(v2, &local_128, &local_b8, &local_c8);
                            if ((uint8_t)v10 != 0) {
                                return 1;
                            }
                            v6 = *(uint32_u *)&g_147642430;
                        }
                    }
                    if (v7 >= v6) break;
                    v5 = v5 + 16;
                    v2 = (void *)a1->f0x18_64;
                    v7 = v7 + 1;
                }
            }
        } else {
            v11 = (void *)&g_147643450;
            v12 = (void *)g_147641430;
            v13 = 0;
            v14 = v1;
            do {
                if (*(uint64_u *)v11 != (uint64_t)a2) goto continue_b4;
                local_128 = *(uint128_t *)v12;
                v15 = (void *)a1->f0x18_64;
                if (v15 == NULL) goto continue_b4;
                v16 = *(uint128_t *)((void *)a1 + 144);
                v17 = local_128;
                local_68 = *(uint128_t *)((void *)a1 + 160);
                local_58 = v16;
                local_78 = v17;
                local_88 = v17;
                if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) goto continue_b4;
                v10 = VCALL(v15, 8)(v15, &local_128, &local_78, &local_88);
                if ((uint8_t)v10 != 0) {
                    return 1;
                }
                v14 = *(uint32_u *)&g_147642430;
            continue_b4:
                v13 = v13 + 1;
                v11 = v11 + 8;
                v12 = v12 + 16;
            } while (v13 < v14);
        }
    }
    v18 = *(uint32_u *)&g_147643440;
    v19 = local_129 | (v18 < 1);
    local_129 = v19;
    if (v19 != 0) {
        return 0;
    }
    v20 = (void *)&g_147643c58;
    v21 = (void *)g_147641430;
    v22 = 0;
    v23 = v18;
    do {
        if (a2 != NULL && *(uint64_u *)v20 != (uint64_t)a2) goto continue_b28;
        local_118 = *(uint128_t *)v21;
        v24 = (void *)a1->f0x18_64;
        if (v24 == NULL) goto continue_b28;
        v25 = *(uint128_t *)((void *)a1 + 144);
        v26 = local_118;
        local_e8 = *(uint128_t *)((void *)a1 + 160);
        local_d8 = v25;
        local_f8 = v26;
        local_108 = v26;
        if ((uint8_t)sub_144ea88c0(&local_d8, &local_e8, &local_f8, &local_108) == 0) goto continue_b28;
        v10 = VCALL(v24, 8)(v24, &local_118, &local_f8, &local_108);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
        v23 = *(uint32_u *)&g_147643440;
    continue_b28:
        v22 = v22 + 1;
        v20 = v20 + 8;
        v21 = v21 + 16;
    } while (v22 < v23);
    return 0;
}

int32_t sub_14253d4c0(uint64_t a1, void *a2, uint8_t a3)
{
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint128_t ymm6h;
    int32_t v1, v34;
    uint32_t v2, v3, v35;
    v256_t v4, v5, v6, v7, v11, v12, v15, v17, v19, v20, v23, v24, v27, v30, v32, v37, v38, v39, v43,
        v44, v47, v49, v51, v52, v55, v56, v59, v62, v64;
    uint64_t v8, v9, v10, v21, v22, v40, v41, v42, v53, v54;
    uint128_t v13, v14, v16, v18, v25, v26, v28, v29, v31, v33, v36, v45, v46, v48, v50, v57, v58, v60,
        v61, v63, v65;

    v1 = *(uint32_u *)&g_147642430;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 + 3;
        v4 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        if (a2 == NULL) {
            v6 = concat256_128(ymm5h, xmm5);
            v7 = v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0);
            v8 = 0;
            v9 = (uint64_t)&g_147644460;
            xmm6 = 0;
            for (;;) {
                v10 = v8 + 4;
                v11 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v12 = xor256(v11, v_eq32x8(v6, v6));
                __unknown("unlifted vpmaskmovq mem=read",   v9,   trunc128_256(v12),   extract128_256(v12, 128),   &v13,   &v14);
                v15 = v_eq64x4(concat256_128(v13, v14), v7);
                v16 = v_sub32x4(xmm6, ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
                if ((v3 & 0xfffffffc) != v10) {
                    v8 = v10;
                    v9 = v9 + 32;
                    xmm6 = v16;
                } else {
                    break;
                }
            }
            v17 = xor256(v11, v_eq32x8(v7, v7));
            v18 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)), v16, xmm6);
            ymm6h = 0;
        } else {
            v19 = concat256_128(ymm5h, xmm5);
            v20 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
            xmm6 = 0;
            v21 = 0;
            v22 = 0;
            for (;;) {
                v23 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v24 = xor256(v23, v_eq32x8(v19, v19));
                __unknown("unlifted vpmaskmovq mem=read",   v22,   &g_147643450,   trunc128_256(v24),   extract128_256(v24, 128),   &v25,   &v26);
                v27 = and256(not256(v23), v_eq64x4(concat256_128(v25, v26), v20));
                __unknown("unlifted vpmaskmovq mem=read",   v22,   &g_147644460,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
                v22 = v22 + 32;
                v30 = and256(v_eq64x4(concat256_128(v28, v29), v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0)), v27);
                v31 = v_sub32x4(xmm6, ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30)));
                if ((uint64_t)(v3 >> 2) << 5 != v22) {
                    xmm6 = v31;
                    v21 = v21 + 4;
                } else {
                    break;
                }
            }
            v32 = xor256(v23, v_eq32x8(v20, v20));
            v18 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)), v31, xmm6);
            ymm6h = 0;
        }
        v33 = v_add32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v2 = v_add32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    }
    if (a3 != 0) {
        return v2;
    }
    v34 = *(uint32_u *)&g_147643440;
    if (v34 < 1) {
        return v2;
    }
    v35 = (int64_t)v34 + 3;
    v36 = v2;
    v37 = zext256_64((uint64_t)((int64_t)v34 - 1));
    v38 = v_shuffle64x4(v37, v37, 0, 0, 0, 0);
    if (a2 == NULL) {
        v39 = v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0);
        v40 = 0;
        v41 = (uint64_t)&g_147644c68;
        for (;;) {
            v42 = v40 + 4;
            v43 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v44 = xor256(v43, v_eq32x8(v38, v38));
            __unknown("unlifted vpmaskmovq mem=read",   v41,   trunc128_256(v44),   extract128_256(v44, 128),   &v45,   &v46);
            v47 = v_eq64x4(concat256_128(v45, v46), v39);
            v48 = v_sub32x4(v36, ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47)));
            if ((v35 & 0xfffffffc) != v42) {
                v40 = v42;
                v41 = v41 + 32;
                v36 = v48;
            } else {
                break;
            }
        }
        v49 = xor256(v43, v_eq32x8(v39, v39));
        v50 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49)), v48, v36);
    } else {
        v51 = concat256_128(ymm6h, xmm6);
        v52 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
        v53 = 0;
        v54 = 0;
        for (;;) {
            v55 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v56 = xor256(v55, v_eq32x8(v51, v51));
            __unknown("unlifted vpmaskmovq mem=read",   v54,   &g_147643c58,   trunc128_256(v56),   extract128_256(v56, 128),   &v57,   &v58);
            v59 = and256(not256(v55), v_eq64x4(concat256_128(v57, v58), v52));
            __unknown("unlifted vpmaskmovq mem=read",   v54,   &g_147644c68,   trunc128_256(v59),   extract128_256(v59, 128),   &v60,   &v61);
            v54 = v54 + 32;
            v62 = and256(v_eq64x4(concat256_128(v60, v61), v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0)), v59);
            v63 = v_sub32x4(v36, ((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62)));
            if ((uint64_t)(v35 >> 2) << 5 != v54) {
                v36 = v63;
                v53 = v53 + 4;
            } else {
                break;
            }
        }
        v64 = xor256(v55, v_eq32x8(v52, v52));
        v50 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64)), v63, v36);
    }
    v65 = v_add32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    return (uint32_t)v_add32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
}
