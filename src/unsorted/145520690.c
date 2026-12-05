#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145520690.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144e77710.h"

uint64_t sub_145520690(struct s_145520690_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v9;
    int32_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v26, v27, v28, v31;
    void *v19, *v20, *v24, *v30;
    uint64_t v21, v32, v33, v38, v42, v46;
    uint8_t v22, v23, v47;
    uint16_t v25;
    uint32_t v29;
    v256_t v34, v35, v39;
    uint128_t v36, v37, v40, v41, v43, v44, v45;

    v1 = a1->f0x10_f32;
    v2 = a1->f0x40_f32;
    v3 = a1->f0x44_f32;
    v4 = a1->f0x0_32;
    v5 = a1->f0x4_32;
    v6 = v4 - 1;
    v7 = v5 - 1;
    v8 = f32_to_i32_trunc(f32_round_floor((a2 - v1) * v2));
    v9 = a1->f0x14_f32;
    v10 = f32_to_i32_trunc(f32_round_ceil((a4 - v1) * v2));
    v11 = v8 < 0 ? 0 : (v8 < v6 ? v8 : v6);
    v12 = v10 - 1;
    v13 = v10 < 1 ? 0 : (v12 < v6 ? v12 : v6);
    v14 = f32_to_i32_trunc(f32_round_ceil((as_f32(a5) - v9) * v3));
    v15 = v14 - 1;
    v16 = v14 < 1 ? 0 : (v15 >= v7 ? v7 : v15);
    if (v11 > v13) {
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, 0);
    }
    v17 = f32_to_i32_trunc(f32_round_floor((a3 - v9) * v3));
    v18 = v17 < 0 ? 0 : (v17 < v7 ? v17 : v7);
    if (v18 > v16 || v5 < 1 || v4 < 1) {
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, 0);
    }
    v19 = (void *)a1->f0x48_64;
    v20 = (void *)a1->f0x58_64;
    v21 = v18;
    v22 = 255;
    v23 = 0;
    do {
        v24 = v19 + (v21 << 3);
        v25 = *(uint16_u *)v24;
        v26 = v25 + (uint64_t)*(uint16_u *)(v24 + 2) - 1;
        v27 = v11 > v25 ? (uint32_t)v11 : (uint32_t)v25;
        v28 = v13 < v26 ? v13 : v26;
        v29 = v28 - v27;
        if (v28 < v27) goto continue_b16;
        v30 = v20 + (int32_t)(*(uint32_u *)(v24 + 4) + v27);
        if (v29 < 15) {
            v31 = v27;
        } else {
            v32 = (uint64_t)v29 + 1;
            if (v29 < 31) {
                v33 = 0;
            } else {
                v33 = v32 & 0x1ffffffe0;
                v34 = zext256_8(v22);
                v35 = v_shuffle8x32(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v36 = trunc128_256(v35);
                v37 = extract128_256(v35, 128);
                v38 = 0;
                do {
                    v39 = v_umin8x32(concat256_128(v37, v36), *(v256_u *)(v30 + v38));
                    v38 = v38 + 32;
                    v36 = trunc128_256(v39);
                    v37 = extract128_256(v39, 128);
                } while (v33 != v38);
                v40 = v_umin8x16(trunc128_256(v39), extract128_256(v39, 128));
                __unknown("unlifted vphminposuw",   v_umin8x16(v40, v_lshr16x8(v40, 8)),   &v41);
                v22 = (uint32_t)v41;
                if (v32 == v33) {
                    v23 = 1;
                    goto continue_b16;
                }
                if (((uint8_t)v32 & 0x10) == 0) {
                    v31 = v27 + (uint32_t)v33;
                    v30 = v30 + v33;
                    goto L_b13;
                }
            }
            v42 = v32 & 0x1fffffff0;
            v43 = v22;
            v44 = v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            do {
                v44 = v_umin8x16(v44, *(uint128_u *)(v30 + v33));
                v33 = v33 + 16;
            } while (v42 != v33);
            __unknown("unlifted vphminposuw",   v_umin8x16(v44, v_lshr16x8(v44, 8)),   &v45);
            v22 = (uint32_t)v45;
            if (v32 == v42) {
                v23 = 1;
                goto continue_b16;
            }
            v31 = v27 + (uint32_t)v42;
            v30 = v30 + v42;
        }
    L_b13:
        v46 = 0;
        do {
            v47 = *(uint8_t *)(v30 + v46);
            v22 = v47 < v22 ? (uint32_t)v47 : (uint32_t)v22;
            v46 = v46 + 1;
        } while ((uint32_t)((v31 > v28 ? v31 : v28) - v31 + 1) != (uint32_t)v46);
        v23 = 1;
    continue_b16:
        v21 = v21 + 1;
    } while ((uint32_t)(v16 + 1) != (uint32_t)v21);
    return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, (v23 & 1) != 0 ? (uint32_t)v22 : 0);
}
