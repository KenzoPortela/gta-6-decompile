#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b78a70.h"
#include "unsorted/14546c910.h"

uint64_t sub_144b78a70(struct s_144b78a70_0 *a1, struct s_144b78a70_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v9, v12, v13, v14, v16, v26;
    float v4, v5, v7, v8;
    uint8_t v6, v15, v17, v18, v19, v20, v21, v22, v23, v27;
    void *v10, *v11, *v24, *v25;

    if (a3 == 0) {
        v1 = a2->f0x40_32;
    } else {
        v2 = a1->f0x2e0_32;
        if (v2 != a2->f0x40_32) {
            a2->f0x40_32 = v2;
        }
        v3 = a1->f0x320_32;
        if (v3 == a2->f0x80_32) {
            v1 = v2;
        } else {
            a2->f0x80_32 = v3;
            v1 = v2;
        }
    }
    if (a1->f0x2e0_32 == v1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a2 + 96), *(uint128_u *)((void *)a1 + 768))) & 7) == 0 && a1->f0x320_32 == a2->f0x80_32 && a1->f0x338_32 == a2->f0x98_32) {
            v4 = a1->f0x36c_f32;
            v5 = a2->f0xcc_f32;
            if (!f32_lessgreater(v4, v5) && !f32_unordered(v4, v5) && a1->f0x3c0_32 == a2->f0x120_32) {
                v6 = a1->f0x420_8;
                if (v6 == a2->f0x1b0_8 && a1->f0x438_8 == a2->f0x198_8 && a1->f0x450_8 == v6) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a2 + 480), *(uint128_u *)((void *)a1 + 1152))) & 7) == 0) {
                        v7 = a1->f0x4a4_f32;
                        v8 = a2->f0x204_f32;
                        if (v7 == v8) goto L_144b78b80;
                    }
                }
            }
        }
    }
    sub_14546c910(a1, 0);
    v9 = a2->f0x40_32;
    if (v9 != a1->f0x2e0_32) {
        a1->f0x2e0_32 = v9;
    }
L_144b78b80:
    v10 = (void *)a1 + 768;
    v11 = (void *)a2 + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v10, *(uint128_u *)v11)) & 7) != 0) {
        *(uint128_t *)v10 = *(uint128_t *)v11;
    }
    v12 = a2->f0x80_32;
    if (v12 != a1->f0x320_32) {
        a1->f0x320_32 = v12;
    }
    v13 = a2->f0x98_32;
    if (v13 != a1->f0x338_32) {
        a1->f0x338_32 = v13;
    }
    v14 = a2->f0xb0_32;
    if (a1->f0x350_32 != v14) {
        a1->f0x350_32 = v14;
    }
    a1->f0x36c_32 = a2->f0xcc_32;
    a1->f0x38c_32 = a2->f0xec_32;
    v15 = a2->f0x108_8;
    if (v15 != a1->f0x3a8_8) {
        a1->f0x3a8_8 = v15;
    }
    v16 = a2->f0x120_32;
    if (v16 != a1->f0x3c0_32) {
        a1->f0x3c0_32 = v16;
    }
    v17 = a2->f0x138_8;
    if (v17 != a1->f0x3d8_8) {
        a1->f0x3d8_8 = v17;
    }
    v18 = a2->f0x150_8;
    if (v18 != a1->f0x3f0_8) {
        a1->f0x3f0_8 = v18;
    }
    v19 = a2->f0x168_8;
    if (v19 != a1->f0x408_8) {
        a1->f0x408_8 = v19;
    }
    v20 = a2->f0x180_8;
    if (v20 != a1->f0x420_8) {
        a1->f0x420_8 = v20;
    }
    v21 = a2->f0x198_8;
    if (v21 != a1->f0x438_8) {
        a1->f0x438_8 = v21;
    }
    v22 = a2->f0x1b0_8;
    if (v22 != a1->f0x450_8) {
        a1->f0x450_8 = v22;
    }
    v23 = a2->f0x1c8_8;
    if (v23 != a1->f0x468_8) {
        a1->f0x468_8 = v23;
    }
    v24 = (void *)a1 + 1152;
    v25 = (void *)a2 + 480;
    v26 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v24, *(uint128_u *)v25));
    v27 = ~(uint8_t)v26;
    if ((v27 & 7) == 0) {
        v25 = (void *)(((uint64_t)v26 & 0xffffffffffffff00) | v27);
    } else {
        *(uint128_t *)v24 = *(uint128_t *)v25;
    }
    a1->f0x4a4_32 = a2->f0x204_32;
    return (uint64_t)v25;
}
