#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145168770.h"
#include "unsorted/14002ca80.h"

void sub_145168770(struct s_145168770_0 *a1)
{
    int16_t v1, v2, v16, v18, v24, v28, v32;
    void *v3, *v5, *v9, *v22, *v29;
    int64_t v4, v11, v19;
    uint128_t v6, v8, v10, v12, v14, v15, v20, v21, v23, v30, v33, v35;
    uint16_t v7, v17;
    uint32_t v13, v25, v31;
    uint8_t v26;
    float v27;
    bool v34;

    v1 = a1->f0x34_16;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x32_16;
    v3 = (void *)a1->f0x20_64;
    v4 = 0;
    do {
        v5 = v3 + v4 * 112;
        v6 = *(uint16_u *)(v5 + 40);
        v7 = a1->f0x32_16;
        __unknown("unlifted vcvtph2ps",   v6,   &v8);
        v9 = (void *)a1->f0x20_64;
        __unknown("unlifted vcvtph2ps",   v6,   &v10);
        v11 = 0;
        v12 = v8;
        v13 = v4;
        do {
            if (v4 == v11) goto continue_b5;
            v14 = *(uint16_u *)(v3 + v11 * 112 + 40);
            __unknown("unlifted vcvtph2ps",   v14,   &v15);
            if (0.0f > as_f32((uint32_t)v15)) goto continue_b5;
            v16 = v4;
            if (v4 < v2) {
                v17 = v16;
            } else {
                v17 = v16;
                for (;;) {
                    if ((uint8_t)sub_145168a80(v9, v7, (uint32_t)v11, v17) != 0) break;
                    v18 = *(uint16_u *)(v3 + (int64_t)(int16_t)v17 * 112 + 22);
                    if (v18 < v2) {
                        v17 = v18;
                        break;
                    }
                    v17 = v18;
                }
            }
            if ((uint8_t)sub_145168a80(v9, v7, (uint32_t)v11, v17) == 0) goto continue_b5;
            v19 = (int16_t)v17;
            __unknown("unlifted vcvtph2ps",   v14,   &v20);
            if ((!(as_f32((uint32_t)v10) > as_f32((uint32_t)v20)) & !(0.0f > as_f32((uint32_t)v10))) != 0 || v4 <= v19) {
                v21 = v8;
            } else {
                v21 = v8;
                for (;;) {
                    v22 = v3 + (int64_t)v16 * 112;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v22 + 42),   &v23);
                    v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v23)), 0, 32);
                    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v15, v21) & (uint32_t)v_fcmp_uge32x4(v21, 0)) & 1) != 0) break;
                    v24 = *(uint16_u *)(v22 + 22);
                    if (v24 <= (int16_t)v17) break;
                    v16 = v24;
                }
            }
            v25 = (uint32_t)v_fcmp_olt32x4(v15, v21) | (uint32_t)v_fcmp_olt32x4(v21, 0);
            if (((uint8_t)v25 & 1) == 0 || v11 <= v19) {
                v26 = v25;
                v27 = as_f32((uint32_t)v21);
            } else {
                v28 = v11;
                for (;;) {
                    v29 = v3 + (int64_t)v28 * 112;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v29 + 44),   &v30);
                    v27 = as_f32((uint32_t)v21) * as_f32((uint32_t)v30);
                    v21 = insert128(v21, as_u32(v27), 0, 32);
                    v31 = (uint32_t)v_fcmp_olt32x4(v15, v21) | (uint32_t)v_fcmp_olt32x4(v21, 0);
                    if (((uint8_t)v31 & 1) == 0) {
                        v26 = v31;
                        break;
                    }
                    v32 = *(uint16_u *)(v29 + 22);
                    if (v32 <= (int16_t)v17) {
                        v26 = v31;
                        break;
                    }
                    v28 = v32;
                }
            }
            if ((v26 & 1) != 0) {
                v33 = insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v8) / v27), 0, 32);
                v34 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v12, 0) | (uint32_t)v_fcmp_olt32x4(v33, v12)) & 1) != 0;
                if (!v34) {
                    v33 = v12;
                }
                v12 = v33;
                v13 = v34 ? (uint32_t)v11 : v13;
            }
        continue_b5:
            v11 = v11 + 1;
        } while (v11 != v1);
        v4 = v4 + 1;
        __unknown("unlifted vcvtps2ph",   v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < -65504.0f), 0, 32), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, as_f32((uint32_t)v12))), 0, 32)),   &v35);
        *(uint16_u *)(v5 + 102) = v35;
        *(uint16_u *)(v5 + 104) = v13;
    } while (v4 != v1);
    return;
}

int8_t sub_145168a80(void *a1, int16_t a2, uint64_t a3, uint16_t a4)
{
    bool v1;
    int16_t v2;

    do {
        v1 = (uint16_t)a3 == a4;
        if (v1) break;
        v2 = *(uint16_u *)(a1 + (int64_t)(int16_t)a3 * 112 + 22);
        a3 = (uint16_t)v2;
    } while (v2 > a2);
    return v1;
}
