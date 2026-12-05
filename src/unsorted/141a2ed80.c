#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a2ed80.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14011f640.h"
#include "unsorted/1404f84d0.h"
#include "unsorted/1429688a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e929d0.h"
#include "unsorted/1451f5350.h"
#include "unsorted/14522cf70.h"

int32_t class_1465eeea0__vf4(uint64_t a1, struct s_141a2ed80_1 *a2)
{
    uint64_t rsi;
    struct s_141a2ed80_32 *v1;
    uint64_t v2, v11, v12;
    struct s_141a2ef40_0 *v3;
    uint32_t v4;
    struct s_141a2ed80_33 *v5;
    float v6;
    uint128_t v7, v10;
    struct s_141a2ed80_34 *v8;
    struct s_14522cf70_0 *v9;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[12];
    uint8_t local_28[12];

    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    *(uint32_u *)&local_28[8] = 0;
    *(uint32_u *)&local_38[8] = 0;
    v1 = (struct s_141a2ed80_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_141a2ef40_0 *)v1->f0x60_64;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 != NULL) {
            if ((uint8_t)sub_141a2ef40(v3, &local_3c, &local_40, local_28, local_38) != 0) {
                v4 = v1->f0x54_32;
                if ((~v4 & 0x3fffff) != 0) {
                    v5 = (struct s_141a2ed80_33 *)sub_144e929d0(v4);
                    if (v5 != NULL) {
                        v6 = v1->f0x58_f32;
                        if (v6 > 0.0f) {
                            v7 = (uint128_t)as_u32(v6);
                            goto L_b6;
                        }
                    }
                }
                v8 = (struct s_141a2ed80_34 *)sub_144e6ea00(a2, 0);
                if (v8 == NULL) {
                    v2 = 0;
                    goto L_b7;
                }
                v9 = (struct s_14522cf70_0 *)sub_144e726b0(v8->f0x9c_32);
                if (v9 == NULL) {
                    v7 = 0x3f800000;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v9,   &v7);
                }
                v5 = (struct s_141a2ed80_33 *)v8->f0x20_64;
            L_b6:
                v10 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)sub_141a2eee0((v5->f0x294_8 & 4) >> 2, v7)), 0, 32);
                v2 = (uint32_t)(v_fcmp_ole32x4(insert128(0x42c80000, as_u32(100.0f * as_f32(local_3c)), 0, 32), v10) & v_fcmp_ole32x4(v10, insert128(0x42c80000, as_u32(100.0f * as_f32(local_40)), 0, 32)));
            }
        }
    L_b7:
        if (*(uint16_u *)&local_38[10] != 0) {
            v11 = *(uint64_u *)local_38;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    }
    if (*(uint16_u *)&local_28[10] != 0) {
        v12 = *(uint64_u *)local_28;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_141a2eee0(uint8_t a1, float a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_141a2eee0_32 *v3;

    if (*(uint32_u *)&g_14ab5684c == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14ab56850 + (uint64_t)a1 * 40;
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 == 0) {
        return 0;
    }
    if (v2 == 1) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + 32);
    v4 = v2 - 1;
    do {
        if (!(a2 >= v3->f0x8_f32)) goto continue_b6;
        if (v3->f0x18_f32 > a2) {
            return v3->f0xc_8;
        }
    continue_b6:
        v3 = (void *)v3 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}

int8_t sub_141a2ef40(struct s_141a2ef40_0 *a1, void *a2, void *a3, struct s_141a2ef40_3 *a4, uint64_t a5)
{
    struct s_141a2ef40_33 *v1;
    struct s_141a2ef40_32 *v2, *v26;
    uint16_t v3, v4, v5, v6, v27, v28, v29, v30;
    void *v7, *v8, *v16, *v24, *v32, *v40, *v48;
    v256_t v9, v10, v13, v17, v18, v19, v20, v21, v23, v33, v34, v37, v41, v42, v43, v44, v45, v47;
    uint64_t v11, v12, v14, v15, v25, v31, v35, v36, v38, v39, v49;
    uint128_t v22, v46;
    uint64_t local_a8;
    uint64_t local_a0;

    v1 = (struct s_141a2ef40_33 *)a5;
    v2 = (struct s_141a2ef40_32 *)a1->f0x68_64;
    if (v2 == NULL) {
        return v2 != NULL;
    }
    *(uint32_u *)a2 = v2->f0x0_32;
    *(uint32_u *)a3 = v2->f0x4_32;
    if ((void *)&v2->f0x8_64 != a4) {
        v3 = a4->f0x8_16;
        v4 = v2->f0x10_16;
        if (v3 == v4 || a4->f0xa_16 == 0) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = (void *)a4->f0x0_64;
            if (v7 == NULL) {
                v5 = v3;
                v6 = v4;
            } else {
                sub_144d9c130(v7);
                v5 = a4->f0x8_16;
                v6 = v2->f0x10_16;
            }
        }
        if (v5 != v6) {
            a4->f0x8_16 = v6;
            a4->f0xa_16 = v6;
            if (v6 == 0) {
                a4->f0x0_64 = 0;
                goto L_b17;
            }
            local_a0 = (uint64_t)a1;
            local_a8 = (uint64_t)a4;
            v8 = (void *)sub_144d9c140(4, (uint32_t)v6 << 2);
            v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint64_t)v6 + 0x3fffffffffffffff;
            v12 = v11 & 0x3fffffffffffffff;
            v13 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = 0;
            do {
                v16 = v8 + v14;
                v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v10);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
                v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v15,   0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
                v15 = v15 + 8;
                v14 = v14 + 32;
            } while (v12 - ((uint32_t)v11 & 7) + 8 != v15);
            a4->f0x0_64 = (uint64_t)v8;
            v6 = a4->f0x8_16;
        } else {
            v8 = (void *)a4->f0x0_64;
        }
        if (v6 != 0) {
            v24 = (void *)v2->f0x8_64;
            v25 = 0;
            do {
                *(uint32_u *)(v8 + v25) = *(uint32_u *)(v24 + v25);
                v25 = v25 + 4;
            } while ((uint32_t)v6 << 2 != v25);
        }
    }
L_b17:
    v26 = (struct s_141a2ef40_32 *)a1->f0x68_64;
    if ((void *)&v26->f0x18_64 == v1) {
        return v2 != NULL;
    }
    v27 = v1->f0x8_16;
    v28 = v26->f0x20_16;
    if (v27 == v28 || v1->f0xa_16 == 0) {
        v29 = v27;
        v30 = v28;
    } else {
        v31 = v1->f0x0_64;
        if (v31 == 0) {
            v29 = v27;
            v30 = v28;
        } else {
            sub_144d9c130(v31);
            v29 = v1->f0x8_16;
            v30 = v26->f0x20_16;
        }
    }
    if (v29 != v30) {
        v1->f0x8_16 = v30;
        v1->f0xa_16 = v30;
        if (v30 == 0) {
            v1->f0x0_64 = 0;
            return v2 != NULL;
        }
        v32 = (void *)sub_144d9c140(4, (uint32_t)v30 << 2);
        v33 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v34 = v_eq32x8(v33, v33);
        v35 = (uint64_t)v30 + 0x3fffffffffffffff;
        v36 = v35 & 0x3fffffffffffffff;
        v37 = or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v38 = 0;
        v39 = 0;
        do {
            v40 = v32 + v38;
            v41 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 24), (uint128_t)((uint64_t)v40 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 8), (uint128_t)((uint64_t)v40 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v34);
            v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
            v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v34);
            v46 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43)));
            v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v32,   v39,   0,   trunc128_256(v47),   0,   extract128_256(v47, 128));
            v39 = v39 + 8;
            v38 = v38 + 32;
        } while (v36 - ((uint32_t)v35 & 7) + 8 != v39);
        v1->f0x0_64 = (uint64_t)v32;
        v30 = v1->f0x8_16;
    } else {
        v32 = (void *)v1->f0x0_64;
    }
    if (v30 != 0) {
        v48 = (void *)v26->f0x18_64;
        v49 = 0;
        do {
            *(uint32_u *)(v32 + v49) = *(uint32_u *)(v48 + v49);
            v49 = v49 + 4;
        } while ((uint32_t)v30 << 2 != v49);
    }
    return v2 != NULL;
}
