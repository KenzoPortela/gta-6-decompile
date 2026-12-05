#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd9770.h"
#include "unsorted/1411870f0.h"
#include "unsorted/144ecf830.h"

uint128_t sub_141cd9770(struct s_141cd9770_0 *a1, struct s_141cd9770_1 *a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    uint8_t v2;
    uint64_t v3, v24;
    struct s_141cd9770_32 *v16;
    void *v25;
    uint8_t local_130[258];

    v1 = a1->f0xc_32;
    v2 = a1->f0x24_32;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v1 & a2->f0x20_32;
        v5 = popcnt32(v4);
        if ((v2 & 8) == 0 && v5 < ((v2 & 1) == 0 ? popcnt32(v1) : 1)) {
            a3 = 0x7f7fffff;
            return a3;
        }
        if (v4 == 0) {
            v3 = v5;
        } else {
            a3 = insert128(xmm0, as_u32((float)(int32_t)v5 + as_f32((uint32_t)a3)), 0, 32);
            v3 = v5;
        }
    }
    v6 = a1->f0x0_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = v6 & a2->f0x1c_32;
        v9 = popcnt32(v8);
        if ((v2 & 8) == 0 && v9 < ((v2 & 2) == 0 ? popcnt32(v6) : 1)) {
            a3 = 0x7f7fffff;
            return a3;
        }
        if (v8 == 0) {
            v7 = v9;
        } else {
            v7 = v9;
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)v9), 0, 32);
        }
    }
    if ((v2 & 8) != 0 && (uint32_t)v3 == -v7) {
        a3 = 0x7f7fffff;
        return a3;
    }
    v10 = a1->f0x10_32;
    if (v10 != 0) {
        v11 = v10 & a2->f0x20_32;
        if (v11 != 0) {
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)popcnt32(v11)), 0, 32);
        }
    }
    v12 = a1->f0x4_32;
    if (v12 != 0) {
        v13 = v12 & a2->f0x1c_32;
        if (v13 != 0) {
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)popcnt32(v13)), 0, 32);
        }
    }
    v14 = a1->f0x14_32;
    if (v14 != 0 && (a2->f0x20_32 & v14) != 0) {
        a3 = 0x7f7fffff;
        return a3;
    }
    v15 = a1->f0x8_32;
    if (v15 != 0 && (a2->f0x1c_32 & v15) != 0) {
        a3 = 0x7f7fffff;
        return a3;
    }
    v16 = (struct s_141cd9770_32 *)a2->f0x28_64;
    if (v16 != NULL) {
        v17 = v16->f0x14_32;
        v18 = a1->f0x18_32;
        if (v18 == 0) {
            v3 = v18;
        } else {
            v19 = v18 & v17;
            v20 = popcnt32(v19);
            if (v20 < ((v2 & 4) == 0 ? popcnt32(v18) : 1)) {
                a3 = 0x7f7fffff;
                return a3;
            }
            if (v19 == 0) {
                v3 = v19;
            } else {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)v20), 0, 32);
                v3 = v19;
            }
        }
        v21 = a1->f0x1c_32;
        if (v21 != 0) {
            v22 = v21 & v17;
            if (v22 != 0) {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)popcnt32(v22)), 0, 32);
            }
        }
        v23 = a1->f0x20_32;
        if (v23 != 0) {
            if ((v23 & v17) != 0) {
                a3 = 0x7f7fffff;
                return a3;
            }
        }
    }
    if (a1->f0x28_64 == 0) {
        return a3;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    v24 = a2->f0x8_64;
    sub_144ed0120(local_130, 0, v24);
    v25 = (void *)a2->f0x10_64;
    sub_144ed0120(local_130, 1, VCALL(v25, 1)(v25, 0, v24, v3));
    if ((uint8_t)sub_1411870f0(*(uint64_u *)a1->f0x28_64, local_130) == 0) {
        a3 = 0x7f7fffff;
        return a3;
    }
    a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + *(float_u *)(a1->f0x28_64 + 8)), 0, 32);
    return a3;
}
