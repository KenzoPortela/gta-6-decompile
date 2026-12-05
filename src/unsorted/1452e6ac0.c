#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e6ac0.h"
#include "unsorted/14001b8c0.h"

int32_t sub_1452e6ac0(struct s_1452e6ac0_0 *a1, void *a2, struct s_1452e6ac0_2 *a3)
{
    uint128_t v1, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v26, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48;
    float v2, v4, v8, v25, v44;
    uint32_t v3, v23, v37;
    uint8_t v5;
    int32_t v6;
    uint16_t v9, v27;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0x8_f32;
    v3 = movemask32x4(v_fcmp_oeq32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v4 = a3->f0x4_f32;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v5 = ~(uint8_t)v3;
    if ((v5 & 7) == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v5;
    }
    v6 = (uint32_t)a1->f0xc_8 & 0x3f;
    if (v6 != 2) {
        if (v6 > 17) {
            if (v6 == 20) {
                v7 = a1->f0x0_32;
                v8 = (v2 + v4) * 0.5f;
                v9 = a1->f0xa_16;
                __unknown("unlifted vcvtph2ps",   a1->f0x2_16,   &v10);
                __unknown("unlifted vcvtph2ps",   v7,   &v11);
                __unknown("unlifted vcvtph2ps",   v9,   &v12);
                v13 = a1->f0x8_32;
                __unknown("unlifted vcvtps2ph",   v8 * as_f32((uint32_t)v10),   &v14);
                __unknown("unlifted vcvtps2ph",   v8 * as_f32((uint32_t)v11),   &v15);
                __unknown("unlifted vcvtps2ph",   v4 * as_f32((uint32_t)v12),   &v16);
                __unknown("unlifted vcvtph2ps",   v13,   &v17);
                a1->f0x0_32 = ((uint32_t)v14 << 16) | (uint16_t)v15;
                __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v17)), 0, 32),   &v18);
                a1->f0x8_32 = ((uint32_t)v16 << 16) | (uint16_t)v18;
                return (uint32_t)(uint16_t)v18;
            }
            if ((uint32_t)(v6 - 18) < 2) {
                v19 = v_shuffle32x4((uint128_t)as_u32((v2 + v4) * 0.5f), v1, 0, 0, 4, 7);
                *(uint128_t *)a3 = v19;
                v20 = *(uint128_t *)a1;
                v21 = v_fmul32x4(v19, v20);
                v22 = v_shuffle32x4(v21, v20, 0, 1, 2, 7);
                v23 = v6;
                *(uint128_t *)a1 = v22;
                return v23;
            }
            if (v6 == 21) {
                v24 = a1->f0x0_32;
                v25 = (v2 + v4) * 0.5f;
                v26 = a1->f0x8_32;
                v27 = a1->f0x6_16;
                v28 = a1->f0xa_16;
                __unknown("unlifted vcvtph2ps",   a1->f0x2_16,   &v29);
                __unknown("unlifted vcvtph2ps",   v28,   &v30);
                __unknown("unlifted vcvtph2ps",   v24,   &v31);
                __unknown("unlifted vcvtph2ps",   v26,   &v32);
                __unknown("unlifted vcvtps2ph",   v25 * as_f32((uint32_t)v29),   &v33);
                __unknown("unlifted vcvtps2ph",   v25 * as_f32((uint32_t)v31),   &v34);
                v35 = a1->f0x4_32;
                __unknown("unlifted vcvtph2ps",   v27,   &v36);
                v37 = ((uint32_t)v33 << 16) | (uint16_t)v34;
                __unknown("unlifted vcvtph2ps",   v35,   &v38);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v25 * as_f32((uint32_t)v36)), 4, 1, 2, 3),   &v39);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v4 * as_f32((uint32_t)v30)), 4, 1, 2, 3),   &v40);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v32)), 0, 32), 4, 1, 2, 3),   &v41);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v25 * as_f32((uint32_t)v38)), 4, 1, 2, 3),   &v42);
                v43 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v42, v41, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
                v22 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 1, 1), (uint128_t)v37, 4, 1, 2, 3), *(uint128_u *)a1, 0, 1, 2, 7);
                v23 = v37;
                *(uint128_t *)a1 = v22;
                return v23;
            }
        } else {
            if (v6 == 1) {
                v44 = (v2 + as_f32((uint32_t)v1)) * 0.5f;
                a3->f0x0_f32 = v44;
                v20 = *(uint128_t *)a1;
                v45 = v_fmul32x4(v20, v_shuffle32x4(v1, (uint128_t)as_u32(v44), 4, 1, 2, 3));
                v21 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v45, 4, 5, 2, 3);
                v22 = v_shuffle32x4(v21, v20, 0, 1, 2, 7);
                v23 = v6;
                *(uint128_t *)a1 = v22;
                return v23;
            }
            if (v6 == 5) goto L_1452e6b10;
        }
        v46 = (uint128_t)as_u32((v2 + as_f32((uint32_t)v1)) * 0.5f);
        v47 = v_shuffle32x4(v_shuffle32x4(v1, v46, 4, 1, 2, 3), v46, 0, 1, 4, 3);
        *(uint128_t *)a3 = v47;
        v20 = *(uint128_t *)a1;
        v21 = v_fmul32x4(v47, v20);
        v22 = v_shuffle32x4(v21, v20, 0, 1, 2, 7);
        v23 = v6;
        *(uint128_t *)a1 = v22;
        return v23;
    }
L_1452e6b10:
    v48 = v_shuffle32x4((uint128_t)as_u32((v2 + as_f32((uint32_t)v1)) * 0.5f), v1, 0, 0, 5, 7);
    *(uint128_t *)a3 = v48;
    v20 = *(uint128_t *)a1;
    v21 = v_fmul32x4(v48, v20);
    v22 = v_shuffle32x4(v21, v20, 0, 1, 2, 7);
    v23 = v6;
    *(uint128_t *)a1 = v22;
    return v23;
}
