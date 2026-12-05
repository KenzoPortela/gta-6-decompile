#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540b590.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144e77710.h"

uint64_t sub_14540b590(struct s_14540b590_0 *a1, float a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v9, v17;
    int32_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v19, v20, v28, v29, v30, v33;
    uint128_t v18, v23, v38, v39, v42, v43, v45, v46, v47, v48;
    void *v21, *v22, *v26, *v32;
    uint64_t v24, v25, v34, v35, v40, v44, v49;
    uint16_t v27;
    uint32_t v31;
    v256_t v36, v37, v41;
    uint8_t v50;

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
    v17 = f32_round_floor((as_f32((uint32_t)a3) - v9) * v3);
    v18 = insert128(a3, as_u32(v17), 0, 32);
    v19 = f32_to_i32_trunc(v17);
    v20 = v19 < 0 ? 0 : (v19 < v7 ? v19 : v7);
    if (v20 > v16 || v5 < 1 || v4 < 1) {
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, 0);
    }
    v21 = (void *)a1->f0x48_64;
    v22 = (void *)a1->f0x50_64;
    v23 = v_eq32x4(v18, v18);
    v24 = v20;
    v25 = 0;
    do {
        v26 = v21 + (v24 << 3);
        v27 = *(uint16_u *)v26;
        v28 = v27 + (uint64_t)*(uint16_u *)(v26 + 2) - 1;
        v29 = v11 > v27 ? (uint32_t)v11 : (uint32_t)v27;
        v30 = v13 < v28 ? v13 : v28;
        v31 = v30 - v29;
        if (v30 < v29) goto continue_b15;
        v32 = v22 + (int32_t)(*(uint32_u *)(v26 + 4) + v29);
        if (v31 < 15) {
            v33 = v29;
        } else {
            v34 = (uint64_t)v31 + 1;
            if (v31 < 31) {
                v35 = 0;
            } else {
                v35 = v34 & 0x1ffffffe0;
                v36 = zext256_8((uint8_t)v25);
                v37 = v_shuffle8x32(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v38 = trunc128_256(v37);
                v39 = extract128_256(v37, 128);
                v40 = 0;
                do {
                    v41 = v_umax8x32(concat256_128(v39, v38), *(v256_u *)(v32 + v40));
                    v40 = v40 + 32;
                    v38 = trunc128_256(v41);
                    v39 = extract128_256(v41, 128);
                } while (v35 != v40);
                v42 = v_umax8x16(trunc128_256(v41), extract128_256(v41, 128)) ^ v23;
                __unknown("unlifted vphminposuw",   v_umin8x16(v42, v_lshr16x8(v42, 8)),   &v43);
                v25 = ((uint64_t)(uint32_t)v43 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v43;
                if (v34 == v35) goto continue_b15;
                if (((uint8_t)v34 & 0x10) == 0) {
                    v33 = v29 + (uint32_t)v35;
                    v32 = v32 + v35;
                    goto L_b13;
                }
            }
            v44 = v34 & 0x1fffffff0;
            v45 = (uint8_t)v25;
            v46 = v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            do {
                v46 = v_umax8x16(v46, *(uint128_u *)(v32 + v35));
                v35 = v35 + 16;
            } while (v44 != v35);
            v47 = v46 ^ v23;
            __unknown("unlifted vphminposuw",   v_umin8x16(v47, v_lshr16x8(v47, 8)),   &v48);
            v25 = ((uint64_t)(uint32_t)v48 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v48;
            if (v34 == v44) goto continue_b15;
            v33 = v29 + (uint32_t)v44;
            v32 = v32 + v44;
        }
    L_b13:
        v49 = 0;
        do {
            v50 = *(uint8_t *)(v32 + v49);
            v25 = v50 > (uint8_t)v25 ? (uint32_t)v50 : (uint32_t)(uint8_t)v25;
            v49 = v49 + 1;
        } while ((uint32_t)((v33 > v30 ? v33 : v30) - v33 + 1) != (uint32_t)v49);
    continue_b15:
        v24 = v24 + 1;
    } while ((uint32_t)(v16 + 1) != (uint32_t)v24);
    return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v25);
}
