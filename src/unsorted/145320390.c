#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145320390.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140901c60.h"

void sub_145320390(struct s_145320390_0 *a1, struct s_1453204a0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v13, v14, v15;
    uint8_t v2, v7;
    void *v3, *v4, *v5;
    bool v6, v16, v17;
    int32_t v8, v9;
    int64_t v10, v11, v12;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    *(uint8_t *)v4 = 0;
    *(uint8_t *)v5 = 0;
    v6 = (int32_t)a4 < 0;
    if (v6) {
        v7 = 0;
    } else {
        v8 = a3 + 1;
        v9 = (int32_t)v1 / (int32_t)a4;
        v10 = v8 / (int64_t)(uint64_t)((uint32_t)a1->f0x10_16 + 1);
        if ((int32_t)v10 != v10) __trap("de");
        *(uint8_t *)v4 = ((uint32_t)v10 + 1 == (uint32_t)v9) | (v9 == 1);
        if (v2 != 0) {
            v7 = v8 / (int32_t)a4 >= v9;
        } else {
            v7 = 0;
        }
        *(uint8_t *)v5 = v7;
    }
    v11 = (int32_t)(a4 - 1);
    v12 = 1 / v11;
    if ((int32_t)v12 != v12) __trap("de");
    v13 = 1 % v11;
    v14 = -(uint32_t)a3;
    v15 = v7 ^ 1;
    v16 = v13 == v14;
    *(uint8_t *)v3 = v16 ? v15 : (v7 != 0 ? v15 : (uint32_t)(v1 - 2 == (uint32_t)a3));
    if (v2 != 0 && !v6 && a1->f0x10_16 < (int32_t)v1) {
        if (v1 / (uint32_t)a4 <= 1) {
            v17 = v13 != v14;
            *(uint8_t *)v5 = v16;
            *(uint8_t *)v3 = v17;
            a3 = ((uint32_t)-(int32_t)v17 | 1) + (uint32_t)a3;
        }
    }
    sub_1453204a0(a1, a2, a3, a4, a5); return;
}

uint128_t sub_1453204a0(struct s_1453204a0_0 *a1, struct s_1453204a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v8, v9, v14;
    uint16_t v2;
    uint128_t v3, v15;
    uint32_t v4, v12, v13;
    uint64_t v5, v6, v11;
    uint8_t v7;
    bool v10;
    float v16;

    v1 = a5;
    if ((int32_t)a3 < 0) {
        *(uint128_t *)a2 = 0;
        return 0;
    }
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        *(uint128_t *)a2 = 0;
        return 0;
    }
    if (v2 > a3) {
        v3 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)a3 << 4));
        *(uint128_t *)a2 = v3;
        return v3;
    }
    v4 = a3 + 1;
    if ((int32_t)a4 < 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v1 / (int32_t)a4;
        v9 = v4 / (uint32_t)a4;
        v10 = v9 < v8;
        v5 = v10 ? (uint64_t)0 : 0xbf0000003f000000;
        v6 = v10 ? (uint64_t)0 : 0x3f0000003f000000;
        v7 = v9 >= v8;
    }
    v11 = (uint64_t)v2 + 1;
    v12 = v4 / v11;
    v13 = v4 % v11;
    a2->f0x0_64 = v5;
    a2->f0x8_64 = v6;
    v14 = v13 - 1;
    if (((v14 > v2) | (v13 == 0)) == 0) {
        sub_1453204a0(a1, a2, (uint32_t)v14, a4, v1);
        v15 = a2->f0x4_32;
    } else {
        v15 = (uint32_t)(v5 >> 32);
    }
    v16 = as_f32((uint32_t)v15) + (float)(int32_t)(v12 - (v7 & (v12 > 1)));
    a2->f0x4_f32 = v16;
    return insert128(v15, as_u32(v16), 0, 32);
}
