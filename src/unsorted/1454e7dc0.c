#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e7dc0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1410373a0.h"
#include "unsorted/144ed46f0.h"

void sub_1454e7dc0(void)
{
    uint32_t v1, v6, v8, v11, v12, v18, v20, v23, v24, v30, v31, v37, v44, v46, v49;
    struct s_1454e7dc0_32 *v2;
    uint64_t v3, v4, v10, v34;
    float v5, v9, v15, v21, v22, v25, v26, v27, v28, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43,
        v45, v47, v48, v50, v51, v53, v55, v56, v58, v59, v60;
    uint8_t v7;
    int64_t v13;
    bool v14;
    uint128_t v16, v17, v19, v29, v52, v54, v57, v61, v62;

    v1 = *(uint32_u *)&g_149a9d4c8;
    v2 = *(ptr_u *)&g_149fe6540;
    *(uint32_u *)&g_149a9d4c8 = v1 + 1;
    v3 = v2->f0x40_64;
    v4 = v2->f0x48_64;
    if (v3 != 0) {
        v5 = as_f32((uint32_t)((fn_t)v4)(v3));
    } else {
        v5 = as_f32((uint32_t)((fn_t)v4)(v3));
    }
    v6 = *(uint32_u *)&g_149a9d5cc;
    *(uint32_u *)&g_149a9d5cc = 0;
    v7 = 1;
    v8 = *(uint32_u *)&g_149a9d5d0;
    *(uint32_u *)&g_149a9d5d0 = 0;
    v9 = f32_fma((float)(int64_t)(uint64_t)v6 - (float)(int64_t)(uint64_t)v8, 0.001f, v5);
    v10 = (uint64_t)(v1 & 0x1f) << 2;
    *(float_u *)(g_149a9d4cc + v10) = v9;
    v11 = *(uint32_u *)&g_149a9d4c8;
    v12 = *(uint32_u *)&g_149a9d4c4;
    v13 = v11 - v12;
    v14 = v11 == v12;
    if (v14) {
        v15 = 0.0f;
        v16 = 0x7fc00000;
        v17 = 0;
        v13 = 0;
    } else {
        v18 = v12;
        v19 = 0;
        for (;;) {
            v20 = v18 + 1;
            v21 = as_f32((uint32_t)v19) + *(float_u *)(g_149a9d4cc + ((uint64_t)(v18 & 0x1f) << 2));
            if (v11 != v20) {
                v18 = v20;
                v19 = insert128(v19, as_u32(v21), 0, 32);
            } else {
                break;
            }
        }
        v15 = (float)v13;
        v22 = v21 / v15;
        v16 = insert128(v19, as_u32(v22), 0, 32);
        if (v14) {
            v17 = 0;
            v13 = 0;
        } else {
            v23 = v12;
            v17 = 0;
            do {
                v24 = v23 + 1;
                v25 = *(float_u *)(g_149a9d4cc + ((uint64_t)(v23 & 0x1f) << 2)) - v22;
                v17 = insert128(v17, as_u32(f32_fma(v25, v25, as_f32((uint32_t)v17))), 0, 32);
                v23 = v24;
            } while (v11 != v23);
            v7 = 0;
        }
    }
    v26 = f32_sqrt(as_f32((uint32_t)v17));
    v27 = (v26 + v26) / v15;
    v28 = as_f32((uint32_t)v16) - v27;
    *(uint32_u *)(g_149a9d54c + v10) = v_select32x4(insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v9 < v28), 0, 32), insert128(v16, as_u32(v28), 0, 32), insert128(v17, as_u32(f32_min_x86(v27 + as_f32((uint32_t)v16), v9)), 0, 32));
    if (v14) {
        v29 = 0;
    } else {
        v30 = v12;
        v29 = 0;
        do {
            v31 = v30 + 1;
            v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) + *(float_u *)(g_149a9d54c + ((uint64_t)(v30 & 0x1f) << 2))), 0, 32);
            v30 = v31;
        } while (v11 != v30);
    }
    if (v7 != 0) {
        v32 = 0.0f;
        v33 = 0.0f;
    } else {
        v34 = 0;
        v35 = 0.0f;
        v33 = 0.0f;
        do {
            v36 = *(float_u *)(g_149a9d54c + ((uint64_t)((uint32_t)(v12 + v34) & 0x1f) << 2));
            v37 = (uint32_t)v34 + 1;
            v32 = f32_fma(v36, (float)(int64_t)(uint64_t)(uint32_t)v34, v35);
            v33 = v36 + v33;
            v34 = v37;
            v35 = v32;
        } while ((uint32_t)v13 != v37);
    }
    v38 = as_f32((uint32_t)v29) / v15;
    v39 = v15 * (float)(int64_t)(uint64_t)(uint32_t)(v13 - 1);
    v40 = v39 * 0.5f;
    v41 = -v33;
    v42 = f32_fma(v41, v40, v32 * v15) / f32_fma(v39, v15 * 0.16666667f * f32_fma(v15, 2.0f, -1.0f), -(v40 * v40));
    if (v14) {
        v43 = 0.0f;
    } else {
        v44 = v12;
        v45 = 0.0f;
        do {
            v46 = v44 + 1;
            v47 = f32_fma(-v42, (float)(int64_t)(uint64_t)v44, f32_fma(v42, v40, v41) / v15) + *(float_u *)(g_149a9d54c + ((uint64_t)(v44 & 0x1f) << 2));
            v43 = f32_fma(v47, v47, v45);
            v44 = v46;
            v45 = v43;
        } while (v11 != v44);
    }
    *(float_u *)&g_149a9d5ec = v38;
    *(float_u *)&g_149a9d5f0 = f32_sqrt(v43) / v15;
    *(float_u *)&g_149a9d5f8 = v42;
    v48 = v42 - *(float_u *)&g_149a9d5e0;
    *(float_u *)&g_149a9d5fc = v48;
    v49 = *(uint32_u *)&g_149a9d494;
    if ((uint32_t)v13 >= v49) {
        *(uint32_u *)&g_149a9d4c4 = v12 + (uint32_t)v13 - v49 + 1;
    }
    *(uint8_t *)&g_149a9d601 = 0;
    v50 = *(float_u *)&g_149a9d49c;
    if (v38 > v50) {
        v51 = v38 - v50;
        if (*(uint8_t *)&g_149a9d600 != 1) {
            *(uint16_u *)&g_149a9d600 = 513;
            *(uint32_u *)&g_149a9d5f4 = 0;
            v52 = insert128(v29, as_u32(v51 * *(float_u *)&g_149a9d4a4), 0, 32);
            sub_1410373a0(v52);
        } else if (v48 > as_f32(*(uint32_u *)&g_149a9d4b0 ^ 0x80000000)) {
            v53 = *(float_u *)&g_149a9d4ac;
            if (v42 > v53) {
                v54 = insert128(v29, as_u32(v51 * *(float_u *)&g_149a9d4a4), 0, 32);
                sub_1410373a0(v54);
            } else {
                v55 = v51 * 0.05f;
                v56 = v55 * v53;
                if (v42 > as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v56 < 0.1f), 0, 32), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v56), 0, 32), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), (uint128_t)as_u32(f32_fma(-v55, v53, -0.0f)))))) {
                    v57 = insert128(v29, as_u32(v51 * *(float_u *)&g_149a9d4a8 * *(float_u *)&g_149a9d4a4), 0, 32);
                    sub_1410373a0(v57);
                }
            }
        }
    } else if (*(uint8_t *)&g_149a9d600 == 1) {
        v58 = *(float_u *)&g_149a9d4a0;
        if (v58 > v38 && *(float_u *)&g_149a9d4b0 > v48) {
            v59 = v38 - v58;
            v60 = *(float_u *)&g_149a9d4ac;
            if (as_f32(as_u32(v60) ^ 0x80000000) > v42) {
                v61 = insert128(v29, as_u32(v59), 0, 32);
                sub_1410373a0(insert128(v61, as_u32(as_f32((uint32_t)v61) * *(float_u *)&g_149a9d4a4), 0, 32));
            } else if (v60 > v42) {
                v62 = insert128(v29, as_u32(v59 * *(float_u *)&g_149a9d4a8), 0, 32);
                sub_1410373a0(insert128(v62, as_u32(as_f32((uint32_t)v62) * *(float_u *)&g_149a9d4a4), 0, 32));
            }
            if (0.0f >= *(float_u *)&g_149a9d5f4) {
                *(uint8_t *)&g_149a9d600 = 0;
                *(uint8_t *)&g_149a9d601 = *(uint8_t *)&g_149a9d601 | 1;
                *(uint32_u *)&g_149a9d5f4 = 0;
            }
        }
    }
    *(uint64_u *)&g_149a9d5e4 = *(uint64_u *)&g_149a9d5fc;
    *(uint128_u *)&g_149a9d5d4 = *(uint128_u *)&g_149a9d5ec;
    return;
}
