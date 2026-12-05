#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f6a30.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/14161cef0.h"
#include "unsorted/144f97130.h"

int8_t class_1461e0690::sub_1417f6a30(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v9;
    v256_t v2, v4, v5, v11, v12, v13, v15;
    uint128_t v3, v6, v7, v10, v14;
    void *v8;

    v1 = ((uint64_t)(sub_1417f6ba0(a2, a3)));
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
    v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v4 = zext256_64((uint64_t)a3 - 1);
    v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
    v6 = u128(0x1, 0x0);
    v7 = u128(0x3, 0x2);
    v8 = (void *)(v1 + 56);
    v9 = (a3 + 3) & 0xfffffffc;
    do {
        v10 = v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000));
        v11 = concat256_128(v7, v6);
        v12 = v_sub64x4(v11, v_eq32x8(v2, v2));
        if (((uint8_t)~(uint32_t)v10 & 1) != 0) {
            *(uint32_u *)(((char *)(v8)) - 48) = trunc32_256(v12);
        }
        if (((uint8_t)((v_shuffle32x4(v10, v10, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v8)) - 32) = extract32_256(v12, 64);
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint32_u *)(((char *)(v8)) - 16) = extract32_256(v12, 128);
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint32_u *)v8 = extract32_256(v12, 192);
        }
        v15 = v_add64x4(v11, v256(0x4, 0x4, 0x4, 0x4));
        v6 = trunc128_256(v15);
        v7 = extract128_256(v15, 128);
        v8 = ((char *)(v8)) + 64;
        v9 = v9 - 4;
    } while (v9 != 0);
    this->f0x8_64 = v1;
    this->f0x10_64 = 0;
    this->f0x18_32 = a3;
    return v1 != 0;
}

void *sub_1417f6ba0(uint32_t a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v9, *v12;
    uint64_t v2, v3, v4, v7, v10, v11, v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1475df010;
    v2 = a2;
    if ((int32_t)VCALL(v1, 9)(v1, a1, &g_1461e0658, &local_50)   < 0) {
        return NULL;
    }
    v3 = v2 << 4;
    v4 = sub_144f97130(v3 + 8);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)v4 = v2;
        v5 = (void *)(v4 + 8);
        v6 = v5;
        v7 = v3;
        do {
            sub_1407cc710(v6);
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v3 = v3 + (uint64_t)v5;
        if (v4 != -8) {
            v8 = v5;
            for (;;) {
                if ((int32_t)sub_1417f6cf0(v1, a1, local_50, &local_48) < 0) break;
                *(uint64_u *)v8 = local_48;
                v8 = ((char *)(v8)) + 16;
                if ((uint64_t)v8 >= v3) {
                    v9 = (void *)local_50;
                    VCALL(v9, 2)(v9);
                    return v5;
                }
            }
            v10 = *(uint64_u *)v4;
            if (v10 != 0) {
                v11 = v10 << 4;
                do {
                    sub_140108660(((void *)(*(uint64_u *)(v4 + v11 - 8))));
                    v11 = v11 - 16;
                } while (v11 != 0);
            }
            sub_140108890(((void *)(v4)));
            v12 = (void *)local_50;
            VCALL(v12, 2)(v12);
            return NULL;
        }
    }
    v13 = 0;
    do {
        if ((int32_t)sub_1417f6cf0(v1, a1, local_50, &local_48) < 0) {
            v12 = (void *)local_50;
            VCALL(v12, 2)(v12);
            return NULL;
        }
        *(uint64_u *)v13 = local_48;
        v13 = v13 + 16;
    } while (v13 < v3);
    v9 = (void *)local_50;
    VCALL(v9, 2)(v9);
    return v5;
}

uint64_t sub_1417f6cf0(void *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint64_t local_28;
    uint8_t local_20[16];

    *(uint32_u *)local_20 = a2;
    *(uint64_u *)&local_20[4] = 0x100000006;
    *(uint32_u *)&local_20[12] = 0;
    v1 = VCALL(a1, 73)(a1, local_20, a3, 0, &g_1461ecfa0, &local_28);
    v2 = (void *)local_28;
    *(ptr_u *)a4 = v2;
    if ((int32_t)v1 >= 0) {
        v1 = VCALL(v2, 9)(v2);
        if ((int32_t)v1 < 0) {
            v3 = (void *)local_28;
            VCALL(v3, 2)(v3);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}
