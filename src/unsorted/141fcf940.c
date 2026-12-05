#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcf940.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140686620.h"
#include "unsorted/141124140.h"
#include "unsorted/141fcf810.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145218c40.h"

void sub_141fcf940(void *a1, uint64_t a2, struct s_141fcf940_2 *a3)
{
    uint128_t xmm0;
    uint16_t v1, v2, v5, v6;
    uint128_t v3, v4, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v29;
    void *v11;
    struct s_141fcf940_32 *v25;
    float v26, v27;
    uint64_t v28;
    struct s_141fcf940_33 *v30;

    v1 = a3->f0x7c_16;
    v2 = a3->f0x78_16;
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    __unknown("unlifted vcvtph2ps",   v1,   &v4);
    v5 = a3->f0x7a_16;
    v6 = a3->f0x76_16;
    if (!(as_f32((uint32_t)v4) > as_f32((uint32_t)v3))) {
        __unknown("unlifted vcvtph2ps",   v6,   &v7);
        __unknown("unlifted vcvtph2ps",   v5,   &v8);
        if (!(as_f32((uint32_t)v8) > as_f32((uint32_t)v7))) {
            v9 = insert128(v3, v5, 0, 16);
            v10 = insert128(xmm0, v1, 0, 16);
            goto L_b2;
        }
    }
    a3->f0x7a_16 = v6;
    a3->f0x7c_16 = v2;
    v11 = *(ptr_u *)a1;
    __unknown("unlifted vcvtph2ps",   v6,   &v12);
    __unknown("unlifted vcvtph2ps",   v5,   &v13);
    v14 = VTCALL(v11, 1)(a1, insert128(v3, v6, 0, 16), v6);
    __unknown("unlifted vcvtph2ps",   v1,   &v15);
    __unknown("unlifted vcvtps2ph",   v13,   &v9);
    __unknown("unlifted vcvtps2ph",   v15,   &v16);
    a3->f0x7a_16 = v9;
    v10 = insert128(v9, (uint16_t)v16, 0, 16);
    a3->f0x7c_16 = v16;
    if (as_f32((uint32_t)v13) > as_f32((uint32_t)v12)) {
        if (0.0f > as_f32((uint32_t)v14)) {
            if (as_f32((uint32_t)v14) > as_f32((uint32_t)v13 ^ 0x80000000)) {
                v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                __unknown("unlifted vcvtph2ps",   a3->f0x76_16,   &v18);
                __unknown("unlifted vcvtps2ph",   insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v18))), 0, 32),   &v9);
                a3->f0x7a_16 = v9;
            }
        }
    }
    __unknown("unlifted vcvtph2ps",   v1,   &v19);
    __unknown("unlifted vcvtph2ps",   v2,   &v20);
    if (as_f32((uint32_t)v19) > as_f32((uint32_t)v20)) {
        if (as_f32((uint32_t)v14) > 0.0f && as_f32((uint32_t)v15) > as_f32((uint32_t)v14)) {
            __unknown("unlifted vcvtph2ps",   a3->f0x78_16,   &v21);
            __unknown("unlifted vcvtps2ph",   insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v21))), 0, 32),   &v22);
            a3->f0x7c_16 = v22;
            v10 = insert128(v9, (uint16_t)v22, 0, 16);
        }
    }
L_b2:
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v9,   &v23);
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v10,   &v24);
    v25 = (struct s_141fcf940_32 *)a3->f0x40_64;
    if ((uint8_t)sub_144fbdf20(v25, a3->f0x50_64) != 0) {
        v26 = as_f32((uint32_t)v24 ^ 0x80000000);
        v27 = as_f32((uint32_t)v23);
    } else {
        v26 = as_f32((uint32_t)v23 ^ 0x80000000);
        v27 = as_f32((uint32_t)v24);
    }
    v28 = a3->f0x8_64;
    if (v25->f0x20_16 == 4) {
        v29 = sub_1411243c0(v28);
    } else {
        v29 = sub_140686df0(v28);
    }
    v30 = (struct s_141fcf940_33 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
    if (v30 != NULL) {
        v30->f0x80_f32 = v26 * as_f32((uint32_t)v29);
        v30->f0x84_f32 = as_f32((uint32_t)v29) * v27;
    }
    return;
}
