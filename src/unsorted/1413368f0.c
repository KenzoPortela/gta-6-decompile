#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413368f0.h"
#include "unsorted/14455f6a0.h"

void *sub_1413368f0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v5, v8, v10, v35, v36, v39, v41, v42, v45, v46, v47, v48, v50, v53;
    float v2, v13;
    uint128_t v3, v6, v7, v16, v17, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v32, v33, v43, v49;
    uint8_t v4;
    uint32_t v9, v11, v12, v14, v15, v25, v26, v31, v37, v38, v40, v52;
    int32_t v18;
    uint16_t v34, v44;
    void *v51;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint8_t local_130;
    uint8_t local_12c[68];

    local_130 = 0;
    if (a2 == 0 || (uint32_t)a3 == 0) {
        *(uint32_u *)local_12c = 0xff000000;
        v1 = (uint64_t)local_12c;
        v2 = 0.0f;
        a3 = 1;
        a2 = (uint64_t)&local_130;
    } else {
        v1 = a2 + 4;
        v2 = (float)(int32_t)(uint32_t)*(uint8_t *)v1 * 0.003921569f;
    }
    v3 = v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v1 + 1)));
    *(uint64_u *)local_158 = v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 6, 7), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(float_u *)&local_158[8] = v2;
    *(float_u *)&local_158[12] = (float)(int32_t)(uint32_t)*(uint8_t *)(v1 + 3) * 0.003921569f;
    if ((uint32_t)a3 >= 2) {
        v4 = *(uint8_t *)a2;
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint128_u *)(a1 + v5) = *(uint128_t *)local_158;
                v5 = v5 + 16;
            } while ((uint32_t)v4 << 4 != v5);
        }
        *(uint128_t *)&local_12c[4] = a4;
        *(uint64_u *)&local_12c[28] = (uint32_t)a3;
        *(float_u *)&local_148[12] = 1.0f / as_f32((uint32_t)a4);
        v6 = (uint32_t)a4;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        *(uint128_t *)&local_12c[36] = v7;
        *(uint128_t *)&local_12c[52] = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
        v8 = 1;
        v9 = v4;
        do {
            v10 = a2 + (v8 << 3);
            v11 = *(uint8_t *)v10;
            v12 = *(uint8_t *)(v10 - 1);
            v13 = (float)(int32_t)(uint32_t)*(uint8_t *)(v10 - 4);
            local_15c = v11;
            v14 = v9 > v11 ? v9 : v11;
            v15 = (v12 << 8) | v12;
            v16 = powf(0.003921569f * v13, a4);
            v17 = *(uint128_t *)&local_12c[36];
            v18 = f32_to_i32_trunc(f32_round_floor(f32_fma(65535.0f, as_f32((uint32_t)v16), 0.5f)));
            v19 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v10 - 3))));
            v20 = powf(v19, v17);
            v21 = *(uint128_t *)&local_12c[52];
            v22 = v_shuffle32x4(v20, as_u128(powf(v_shuffle32x4(v19, v19, 1, 1, 3, 3), v21)), 0, 4, 2, 3);
            v23 = *(uint128_t *)&local_12c[4];
            local_160 = v18;
            v24 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(u128(0x477fff00477fff00, 0x477fff00477fff00), v22, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            *(uint32_u *)local_138 = v_shuffle16x8(v24, v24, 2, 0, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)&local_138[4] = v18;
            *(uint16_u *)&local_138[6] = v15;
            v25 = *(uint8_t *)(v10 + 7);
            v26 = (v25 << 8) | v25;
            v27 = powf(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(v10 + 4), v23);
            a4 = *(uint128_t *)&local_12c[4];
            v28 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v10 + 5))));
            v29 = powf(v_shuffle32x4(v28, v28, 1, 1, 3, 3), v21);
            v30 = powf(v28, v17);
            v31 = v14 - v9;
            v32 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(u128(0x477fff00477fff00, 0x477fff00477fff00), v_shuffle32x4(v30, v29, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v33 = v_shuffle16x8(v32, v32, 2, 0, 2, 3, 4, 5, 6, 7);
            *(uint32_u *)local_148 = v33;
            v34 = f32_to_i32_trunc(f32_round_floor(f32_fma(65535.0f, as_f32((uint32_t)v27), 0.5f)));
            *(uint16_u *)&local_148[4] = v34;
            *(uint16_u *)&local_148[6] = v26;
            v35 = insert128(insert128(v33, v34, 32, 16), (uint16_t)v26, 48, 16);
            if (f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) {
                local_160 = v14;
                if (v9 >= local_15c) {
                    a4 = *(uint128_t *)&local_12c[4];
                    v36 = v35;
                    v37 = v9;
                } else {
                    v38 = 0;
                    v39 = (uint64_t)v9 << 2;
                    do {
                        sub_1445609e0(local_158, local_138, local_148, v38, v31 - 1, *(uint32_u *)&local_148[12]);
                        v40 = v38 + 1;
                        *(uint128_u *)(a1 + ((uint64_t)((uint32_t)v39 & 0xfffffffc) << 2)) = *(uint128_t *)local_158;
                        v38 = v40;
                        v39 = v39 + 4;
                    } while (v31 != v38);
                    v36 = *(uint64_u *)local_148;
                    v37 = local_160;
                    a4 = *(uint128_t *)&local_12c[4];
                }
            } else if (v9 >= local_15c) {
                v36 = v35;
                v37 = v9;
            } else {
                v41 = v_truncsatsu32to16x4(v32);
                v42 = v_truncsatsu32to16x4(v24);
                v43 = ((uint128_t)v42 << 64) | v42;
                v44 = local_160;
                v45 = v9;
                v46 = 0;
                v47 = v45 << 2;
                do {
                    v48 = v46 + 1;
                    v49 = (uint128_t)as_u32((float)(int32_t)v46 * (1.0f / (float)(int32_t)(v31 - 1)));
                    *(uint128_t *)local_158 = v_fmul32x4(u128(0x3780008037800080, 0x3780008037800080), v_fmuladd32x4(v_sitof32x4(v_sub32x4(insert128(insert128(pshufb(((uint128_t)v41 << 64) | v41, u128(0x8080070680800504, 0x8080010080800302)), (uint32_t)v34, 64, 32), v26, 96, 32), insert128(insert128(pshufb(v43, u128(0x8080070680800504, 0x8080010080800302)), (uint32_t)v44, 64, 32), v15, 96, 32))), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_sitof32x4(v_zext16to32x4((uint64_t)insert128(insert128(v_shuffle16x8(v43, v43, 1, 0, 2, 3, 4, 5, 6, 7), v44, 32, 16), (uint16_t)v15, 48, 16)))));
                    *(uint128_u *)(a1 + ((uint64_t)((uint32_t)v47 & 0xfffffffc) << 2)) = *(uint128_t *)local_158;
                    v46 = v48;
                    v47 = v47 + 4;
                } while (v14 - v45 != v46);
                v36 = v35;
                v37 = v14;
            }
            v8 = v8 + 1;
            *(uint128_t *)local_158 = v_fmul32x4(u128(0x3780008037800080, 0x3780008037800080), v_sitof32x4(v_zext16to32x4(v36)));
            v9 = v37;
        } while (v8 != *(uint64_u *)&local_12c[28]);
        v50 = (uint64_t)v14 + 1;
        v51 = a1 + ((uint64_t)v14 << 4);
        v52 = v50;
        for (;;) {
            v50 = v50 + 1;
            *(uint128_u *)v51 = *(uint128_t *)local_158;
            if (v52 == 256) {
                return a1;
            }
            v51 = v51 + 16;
            v52 = v50;
        }
    }
    v53 = 0;
    do {
        *(uint128_u *)(a1 + v53) = *(uint128_t *)local_158;
        v53 = v53 + 16;
    } while (v53 != 4096);
    return a1;
}
