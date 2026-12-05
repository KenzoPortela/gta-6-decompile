#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf0f70.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401e5630.h"
#include "unsorted/1401e6890.h"
#include "unsorted/140604a50.h"
#include "unsorted/1406ae160.h"
#include "unsorted/140d25920.h"
#include "unsorted/141713c10.h"
#include "unsorted/141fede50.h"
#include "unsorted/142657680.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/142f75220.h"
#include "unsorted/142f77e70.h"
#include "unsorted/142fe8fb0.h"
#include "unsorted/144d9a260.h"

void sub_145bf0f70(void)
{
    struct s_145bf0f70_33 *v1;
    uint32_t v2, v3, v4, v5, v9, v11;
    uint128_t v6;
    uint64_t v7, v8;
    struct s_145bf0f70_37 *v10;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v2 = v1->f0x534_32;
    if (*(uint32_u *)&g_149e24c98 < v2) {
        sub_145bf1250(v2);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    }
    *(uint32_u *)&g_147f00b70 = 0;
    *(uint32_u *)&g_147f00b74 = 0;
    *(uint32_u *)&g_147f00b78 = 0;
    *(uint32_u *)&g_147f00b7c = 0;
    v3 = v1->f0x538_32;
    if (*(uint32_u *)&g_147f00bb0 < v3) {
        sub_145bf1150(v3);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    }
    v4 = v1->f0x534_32;
    if (*(uint32_u *)&g_147f00b84 < v4 && *(uint32_u *)&g_147f00b80 < v4) {
        sub_145bf10e0(v4);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    }
    *(uint32_u *)&g_147f00b84 = v4;
    v5 = v1->f0x53c_32;
    if (*(uint32_u *)&g_147f00c18 < v5) {
        sub_140d25920(&g_147f00c18, v5);
    }
    v6 = *(uint128_t *)&g_147f00d40;
    v7 = *(uint64_u *)&g_147f00d50 | *(uint64_u *)&g_149e714c0;
    *(uint32_u *)&g_147f00c28 = 0;
    v8 = v7 | *(uint64_u *)&g_1492dfb60 | *(uint64_u *)&g_147f00e10 | *(uint64_u *)&g_1490904d0;
    v9 = *(uint32_u *)&g_147f00c48;
    *(uint128_t *)&g_147f00d40 = v6 | *(uint128_u *)&g_149e714b0 | *(uint128_u *)&g_1492dfb50 | *(uint128_u *)&g_147f00e00 | *(uint128_u *)&g_1490904c0;
    *(uint64_u *)&g_147f00d50 = v8;
    if (v9 <= 49) {
        sub_140d25920(&g_147f00c48, 50);
    }
    v10 = *(ptr_u *)&g_14abbeef0;
    *(uint32_u *)&g_147f00c58 = 0;
    v11 = *(uint32_u *)(v10->f0x20_64 + 1344);
    if (*(uint32_u *)&g_147f00c78 >= v11) {
        return;
    }
    sub_145bf11d0(v11); return;
}

void sub_145bf10e0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147f00b84;
    v3 = *(ptr_u *)&g_147f00b88;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147f00b88 = v1;
    *(uint32_u *)&g_147f00b80 = a1;
    return;
}

void sub_145bf1150(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_147f00bb4;
    v4 = *(ptr_u *)&g_147f00bb8;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_147f00bb8 = v2;
    *(uint32_u *)&g_147f00bb0 = a1;
    return;
}

void sub_145bf11d0(uint32_t a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5, *v6;

    v1 = sub_144d9c140(4, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147f00c7c;
    v3 = *(ptr_u *)&g_147f00c80;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = v3 + v4;
                *(uint32_u *)v5 = *(uint32_u *)v6;
                *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147f00c80 = v1;
    *(uint32_u *)&g_147f00c78 = a1;
    return;
}

void sub_145bf1250(uint32_t a1)
{
    uint64_t v1, v4, v6, v8, v9, v13, v17, v18, v20, v22, v23;
    uint32_t v2;
    void *v3, *v5, *v14;
    uint128_t v7, v11;
    v256_t v10, v12, v15, v16, v19, v21, v24, v25;

    v1 = sub_144d9c140(16, (uint64_t)a1 << 6);
    v2 = *(uint32_u *)&g_149e24c9c;
    v3 = *(ptr_u *)&g_149e24ca0;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = (uint64_t)v3 + 36 + v4;
                *(v256_u *)v5 = *(v256_u *)(v6 - 36);
                *(uint32_u *)(v5 + 32) = *(uint32_u *)(v6 - 4);
                *(uint64_u *)(v5 + 52) = *(uint64_u *)(v6 + 16);
                *(uint128_u *)(v5 + 36) = *(uint128_u *)v6;
            }
            v4 = v4 + 64;
        } while ((uint64_t)v2 << 6 != v4);
        v7 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v8 = (uint64_t)v2 + 0x3ffffffffffffff;
        v9 = v8 & 0x3ffffffffffffff;
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v11 = trunc128_256(v10) | u128(0x8000000000000000, 0x8000000000000000);
        v12 = or256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = v3 + 448;
        do {
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v7);
            if (((uint8_t)v18 & 1) != 0) {
                *(uint32_u *)(v14 - 448) = 0x1ffff;
            }
            if (((uint8_t)(v18 >> 16) & 1) != 0) {
                *(uint32_u *)(v14 - 384) = 0x1ffff;
            }
            v19 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), 128) ^ v7);
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(v14 - 320) = 0x1ffff;
            }
            if (((uint8_t)(v20 >> 16) & 1) != 0) {
                *(uint32_u *)(v14 - 256) = 0x1ffff;
            }
            v21 = or256(v15, v256(0x7, 0x6, 0x5, 0x4));
            v22 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v7);
            if (((uint8_t)(v23 >> 32) & 1) != 0) {
                *(uint32_u *)(v14 - 192) = 0x1ffff;
            }
            if (((uint8_t)(v23 >> 48) & 1) != 0) {
                *(uint32_u *)(v14 - 128) = 0x1ffff;
            }
            v24 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v25 = concat256_128(v_truncsats32to16x8(v24), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v7) >> 32) & 1) != 0) {
                *(uint32_u *)(v14 - 64) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7) >> 48) & 1) != 0) {
                *(uint32_u *)v14 = 0x1ffff;
            }
            v13 = v13 + 8;
            v14 = v14 + 512;
        } while (v9 - ((uint32_t)v8 & 7) + 8 != v13);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_149e24ca0 = v1;
    *(uint32_u *)&g_149e24c98 = a1;
    return;
}
