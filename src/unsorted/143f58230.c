#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f58230.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140064010.h"
#include "unsorted/140073030.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1400f6aa0.h"
#include "unsorted/1401524f0.h"
#include "unsorted/1401bcc70.h"
#include "unsorted/141b7b630.h"
#include "unsorted/144e404f0.h"
#include "unsorted/145560970.h"

int8_t sub_143f58230(struct s_143f58230_0 *a1)
{
    sub_143f58290(a1->f0x0_32, a1->f0x4_8);
    return 1;
}

uint8_t sub_143f58250(void *a1)
{
    struct s_143f58250_16 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    bool v5;

    v1 = *(ptr_u *)(g_14a951468 + ((uint64_t)*(uint32_u *)a1 << 3));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v3 + (v4 << 2)) != 0;
        if (v5) break;
        if ((uint64_t)v2 - 1 != v4) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return v5;
}

void sub_143f58290(uint32_t a1, uint64_t a2)
{
    struct s_143f58290_32 *v1;
    uint16_t v2, v5, v8, v11, v12;
    uint32_t v3, v4, v10;
    uint8_t v6;
    struct s_145560970_0 *v7;
    uint64_t v9;
    uint8_t local_c8[18];
    uint8_t local_ac[4];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = *(ptr_u *)(g_14a951468 + ((uint64_t)a1 << 3));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_16;
    if ((uint8_t)a2 < 2) {
        *(ptr_u *)local_c8 = v1;
        *(uint16_u *)&local_c8[8] = v2;
        *(uint32_u *)&local_c8[12] = a1;
        *(uint16_u *)&local_c8[16] = v2;
        v1->f0x20_16 = 0;
        v3 = v2;
        v4 = v2;
    } else {
        v5 = (uint32_t)(v2 + ((uint64_t)(uint8_t)a2 << 2) - 1) / ((uint32_t)(uint8_t)a2 << 2);
        *(ptr_u *)local_c8 = v1;
        *(uint16_u *)&local_c8[8] = v2;
        *(uint32_u *)&local_c8[12] = a1;
        *(uint16_u *)&local_c8[16] = v5;
        v1->f0x20_16 = 0;
        v6 = (uint8_t)a2 - 1;
        do {
            v7 = *(ptr_u *)&g_14a210cb0;
            *(uint128_t *)local_88 = 0;
            *(uint64_u *)&local_88[16] = 5;
            *(uint32_u *)&local_88[24] = 4;
            *(uint64_u *)&local_88[32] = 0;
            *(uint32_u *)&local_88[8] = 4;
            *(ptr_u *)local_a8 = local_c8;
            *(ptr_u *)&local_a8[8] = (void *)sub_143f58430;
            *(ptr_u *)&local_a8[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1400548c0(v7, local_ac, local_a8, local_88);
            v6 = v6 - 1;
        } while (v6 != 0);
        v3 = *(uint16_u *)&local_c8[16];
        v1 = *(ptr_u *)local_c8;
        v4 = *(uint16_u *)&local_c8[8];
    }
    v8 = v1->f0x20_16;
    v1->f0x20_16 = v8 + (uint16_t)v3;
    v9 = ((uint64_t)v3 & 0xffffffffffff0000) | v8;
    for (;;) {
        if ((uint16_t)v9 >= (uint16_t)v4) break;
        v10 = v3 + (uint32_t)v9;
        sub_143f58490(v1, *(uint32_u *)&local_c8[12], v9, (uint16_t)(((uint16_t)v10 >= (uint16_t)v4 ? v4 : v10) - 1));
        v11 = *(uint16_u *)&local_c8[16];
        v1 = *(ptr_u *)local_c8;
        v12 = v1->f0x20_16;
        v1->f0x20_16 = v12 + v11;
        v9 = v12;
        v4 = *(uint16_u *)&local_c8[8];
        v3 = v11;
    }
    return;
}

void sub_143f58430(struct s_143f58430_0 *a1)
{
    uint64_t v1, v4, v7;
    uint16_t v2, v3, v6, v8, v9;
    uint32_t v5;

    v1 = a1->f0x0_64 + 32;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 + a1->f0x10_16;
    v3 = a1->f0x8_16;
    if (v2 < v3) {
        v4 = v2;
        v5 = v3;
        do {
            v6 = a1->f0x10_16 + (uint16_t)v4;
            sub_143f58490(a1->f0x0_64, a1->f0xc_32, v4, (uint16_t)((v6 >= (uint16_t)v5 ? v5 : (uint32_t)v6) - 1));
            v7 = a1->f0x0_64 + 32;
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v7 = v8 + a1->f0x10_16;
            v9 = a1->f0x8_16;
            v4 = v8;
            v5 = v9;
        } while (v8 < v9);
    }
    return;
}

void sub_143f58490(struct s_143f58490_0 *a1, uint32_t a2, uint16_t a3, uint16_t a4)
{
    void *v1, *v3, *v10, *v17, *v18;
    uint64_t v2;
    uint32_t v4, v5, v7, v8, v9, v11, v12, v14, v15, v16, v19, v20, v22, v23, v24;
    struct s_143f58490_34 *v6;
    struct s_143f58490_33 *v13;
    struct s_143f58490_32 *v21;
    uint64_t local_60;
    uint128_t local_58;

    if (a3 > a4) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = a3;
    local_60 = a4;
    if (a2 == 4) {
        for (;;) {
            v3 = v1 + (v2 << 2);
            if (*(uint32_u *)v3 == 0) goto continue_b24;
            v4 = *(uint32_u *)v3;
            *(uint32_u *)v3 = 0;
            if (v4 == 0) goto continue_b24;
            v5 = v4;
            do {
                v6 = *(ptr_u *)&g_1499aae10;
                v7 = ctz32(v5) | ((uint32_t)v2 << 5);
                v8 = v7 & 0x1ffff;
                sub_144e40a00((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) != 0 ? 0 : v8 * v6->f0x8_32 + v6->f0x0_64, &local_58);
                v9 = (v5 - 1) & v5;
                *(uint128_t *)(a1->f0x8_64 + ((uint64_t)v7 << 4)) = local_58;
                v5 = v9;
            } while (v5 != 0);
        continue_b24:
            if (v2 != local_60) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    } else if (a2 == 3) {
        for (;;) {
            v10 = v1 + (v2 << 2);
            if (*(uint32_u *)v10 == 0) goto continue_b17;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = 0;
            if (v11 == 0) goto continue_b17;
            v12 = v11;
            do {
                v13 = *(ptr_u *)&g_1499ab190;
                v14 = ctz32(v12) | ((uint32_t)v2 << 5);
                v15 = v14 & 0x1ffff;
                sub_144e40a00((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0 ? 0 : v15 * v13->f0x8_32 + v13->f0x0_64, &local_58);
                v16 = (v12 - 1) & v12;
                *(uint128_t *)(a1->f0x8_64 + ((uint64_t)v14 << 4)) = local_58;
                v12 = v16;
            } while (v12 != 0);
        continue_b17:
            if (v2 != local_60) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    } else if (a2 != 2) {
        local_60 = local_60 + 1;
        do {
            v17 = v1 + (v2 << 2);
            if (*(uint32_u *)v17 != 0) {
                *(uint32_u *)v17 = 0;
            }
            v2 = v2 + 1;
        } while (local_60 != v2);
    } else {
        for (;;) {
            v18 = v1 + (v2 << 2);
            if (*(uint32_u *)v18 == 0) goto continue_b10;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = 0;
            if (v19 == 0) goto continue_b10;
            v20 = v19;
            do {
                v21 = *(ptr_u *)&g_1499aad98;
                v22 = ctz32(v20) | ((uint32_t)v2 << 5);
                v23 = v22 & 0x1ffff;
                sub_144e40a00((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v23 << 2)) & v21->f0x30_32) != 0 ? 0 : v23 * v21->f0x8_32 + v21->f0x0_64, &local_58);
                v24 = (v20 - 1) & v20;
                *(uint128_t *)(a1->f0x8_64 + ((uint64_t)v22 << 4)) = local_58;
                v20 = v24;
            } while (v20 != 0);
        continue_b10:
            if (v2 != local_60) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
