#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418c4d70.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140c65040.h"
#include "unsorted/140f03270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

float sub_1418c4d70(struct s_1418c4d70_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm8;
    uint64_t v1, v6, v7, v13, v15, v18, v21, v23, v31, v39, v40, v42, v44;
    uint128_t v2, v5, v8, v9, v30, v35, v37;
    uint32_t v3, v10, v12, v16, v17, v19, v20, v24, v25, v43;
    void *v4, *v14, *v32;
    struct s_1418c4d70_32 *v11, *v26, *v38, *v41;
    float v22, v47;
    v256_t v27, v28, v29, v33, v34, v36, v46;
    struct s_1418c4d70_33 *v45;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = a5;
    local_88 = *(uint128_t *)a2;
    v2 = sub_1418c51b0(a1, &local_88, a3, a4);
    v3 = a1->f0x1138_32;
    if (v3 != 0) {
        v2 = insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2) * (float)(int64_t)(uint64_t)(v3 + 1), *(float_u *)(sub_140c65040(a1->f0x0_32) + 48))), 0, 32);
    }
    v4 = (void *)a1 + 8064;
    sub_140004b40(v4);
    v5 = v_eq32x4(xmm8, xmm8);
    v6 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = u128(0x8000000000000000, 0x8000000000000000);
    v9 = u128(0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v10 = a1->f0x1f60_32;
        v11 = (struct s_1418c4d70_32 *)a1->f0x1f68_64;
        if (v10 != 0) {
            v12 = v10 - 1;
            v13 = v12 & ((uint32_t)(v7 >> 33) ^ (uint32_t)v7);
            v14 = (void *)v11 + (v13 << 4);
            v15 = *(uint64_u *)v14;
            if (v15 != v1) {
                while (v15 != 0) {
                    v13 = (uint32_t)(((uint64_t)v14 - (uint64_t)v11 + 16) >> 4) & v12;
                    v14 = (void *)v11 + (v13 << 4);
                    v15 = *(uint64_u *)v14;
                    if (v15 == v1) goto L_b40;
                }
                if (a1->f0x1f64_32 == v10 * 75 / 100) {
                    v16 = v10;
                    goto L_b33;
                }
                *(uint64_u *)v14 = v1;
                a1->f0x1f64_32 = a1->f0x1f64_32 + 1;
                v11 = (struct s_1418c4d70_32 *)a1->f0x1f68_64;
                v17 = a1->f0x1f60_32;
                v18 = (uint64_t)v14 - (uint64_t)v11;
                v19 = v18 >> 4;
                if (v17 != (uint32_t)(v18 >> 4)) {
                    for (;;) {
                        if (*(uint64_u *)((void *)v11 + ((uint64_t)v19 << 4)) != 0) break;
                        v20 = v19 + 1;
                        if (v17 == v20) {
                            v19 = v17;
                            break;
                        }
                        v19 = v20;
                    }
                }
                v21 = v19;
                *(uint32_u *)((void *)v11 + (v21 << 4) + 8) = 0;
                v22 = 0.0f;
                break;
            }
            for (;;) {
            L_b40:
                if (v10 == (uint32_t)v13) {
                    v23 = v10;
                    break;
                }
                v23 = (uint32_t)v13;
                if (*(uint64_u *)((void *)v11 + (v23 << 4)) != 0) break;
                v13 = (uint32_t)v13 + 1;
            }
            v21 = (uint32_t)v23;
            v22 = *(float_u *)((void *)v11 + (v21 << 4) + 8);
            break;
        }
        v16 = 0;
    L_b33:
        v24 = v10 << 1;
        *(v256_u *)local_a8 = concat256_128(v9, v8);
        v25 = v24 < 33 ? 32 : v24;
        v26 = (struct s_1418c4d70_32 *)sub_144d9c140(8, (uint64_t)v25 << 4);
        v27 = *(v256_u *)local_a8;
        a1->f0x1f68_64 = (uint64_t)v26;
        a1->f0x1f60_32 = v25;
        v28 = zext256_64((uint64_t)v25 - 1);
        v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
        v30 = trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000);
        v31 = 0;
        v32 = (void *)v26 + 48;
        do {
            v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v30) & 1) != 0) {
                *(uint64_u *)(v32 - 48) = 0;
            }
            v34 = or256(v33, v256(0x3, 0x2, 0x1, 0x0));
            v35 = v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v30);
            if (((uint8_t)((v5 ^ v_shuffle32x4(v35, v35, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                *(uint64_u *)(v32 - 32) = 0;
            }
            v36 = v_sgt64x4(xor256(v34, v27), xor256(v29, v27));
            v37 = extract64_256(v36, 128);
            if (((uint8_t)((v5 ^ v_shuffle64x2(v37, v37, 0, 0)) >> 64) & 1) != 0) {
                *(uint64_u *)(v32 - 16) = 0;
            }
            if (((uint8_t)((v5 ^ v_shuffle32x4(extract128_256(v36, 128), extract128_256(v36, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                *(uint64_u *)v32 = 0;
            }
            v31 = v31 + 4;
            v32 = v32 + 64;
        } while ((((uint64_t)v25 + 3) & 0xfffffffffffffffc) != v31);
        if (v16 != 0) {
            v38 = v11;
            do {
                v39 = v38->f0x0_64;
                if (v39 == 0) goto continue_b24;
                v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                v41 = (struct s_1418c4d70_32 *)a1->f0x1f68_64;
                v42 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                v43 = a1->f0x1f60_32 - 1;
                v44 = ((uint32_t)(v42 >> 33) ^ (uint32_t)v42) & v43;
                v45 = (void *)v41 + (v44 << 4);
                if (v45->f0x0_64 != 0) {
                    for (;;) {
                        v44 = (uint32_t)(((v44 << 4) + ((uint64_t)v41 + 16) - (uint64_t)v41) >> 4) & v43;
                        v45 = (void *)v41 + (v44 << 4);
                        if (v45->f0x0_64 == 0) break;
                    }
                }
                v45->f0x0_64 = v39;
                v45->f0x8_32 = v38->f0x8_32;
                v38->f0x0_64 = 0;
            continue_b24:
                v38 = (void *)v38 + 16;
            } while ((uint64_t)v38 != ((uint64_t)v16 << 4) + (uint64_t)v11);
        }
        if (v11 == NULL) {
            v8 = trunc128_256(v27);
            v9 = extract128_256(v27, 128);
        } else {
            sub_144d9c130(v11);
            v46 = *(v256_u *)local_a8;
            v8 = trunc128_256(v46);
            v9 = extract128_256(v46, 128);
        }
    }
    v47 = f32_max_x86(0.0f, as_f32((uint32_t)v2) - v22);
    *(float_u *)((void *)v11 + (v21 << 4) + 8) = v47 + v22;
    sub_144d9dab0(v4);
    return v47;
}

float sub_1418c51b0(struct s_1418c51b0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1, v6, v9, v10, v13, v14;
    uint64_t v2;
    float v3, v4, v5, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v22;
    uint32_t v21;

    v1 = *(uint128_t *)a2;
    v2 = sub_140c65040(a1->f0x0_32);
    v3 = *(float_u *)(v2 + 4);
    v4 = *(float_u *)(v2 + 8);
    v5 = a1->f0x1190_f32;
    v6 = *(uint128_t *)((void *)a1 + 96);
    if (a3 != 0) {
        v7 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v8 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
        if (!(v7 + 1.3f >= v8)) {
            v9 = v1;
        } else {
            v9 = v6;
        }
        if (!(v8 >= v7 + -1.3f)) {
            v9 = v1;
        }
        v1 = v_shuffle32x4(v1, v9, 0, 1, 6, 3);
    }
    v10 = v_fsub32x4(v6, v1);
    v11 = v4 * v5;
    v12 = v5 * v3;
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = *(float_u *)(v2 + 12) * *(float_u *)(v2 + ((uint64_t)(a4 ^ 1) << 2) + 32);
    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)));
    v19 = v17 * *(float_u *)(v2 + 16);
    v20 = v17 - v19;
    if (!(v20 >= 1e-6f)) {
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 <= v18), (uint128_t)as_u32(v11), (uint128_t)as_u32(v12));
    } else {
        v22 = (v18 - v19) / v20;
        v21 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), v11 - v12, v12));
    }
    return as_f32(v21);
}
