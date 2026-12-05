#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c9dc0.h"
#include "unsorted/145647140.h"

void sub_1455c9dc0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v10, v11, v13;
    uint32_t v2;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v12;
    uint8_t local_200c8[32];
    uint8_t local_200a8[131072];

    __chkstk();
    if ((int32_t)a2 < 1) {
        memcpy(a3, local_200a8, (int64_t)(int32_t)a2 << 3);
        return;
    }
    if (a2 < 16) {
        v1 = 0;
    } else {
        v2 = a2 & 0x7ffffff0;
        v3 = 0;
        do {
            v4 = a1 + v3;
            v5 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 2) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)v4 << 3));
            v6 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 10) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 8) << 3));
            v7 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 14) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 12) << 3));
            v8 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 18) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 16) << 3));
            v9 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 22) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 20) << 3));
            v10 = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 30) << 3));
            v11 = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 28) << 3));
            v12 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 26) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 24) << 3));
            v13 = (uint64_t)local_200c8 + (v3 << 2);
            *(uint64_u *)(v13 + 48) = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 4) << 3));
            *(uint64_u *)((void *)(v13 + 48) + 8) = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 6) << 3));
            *(uint128_t *)(v13 + 32) = v5;
            *(uint128_t *)(v13 + 80) = v7;
            *(uint128_t *)(v13 + 64) = v6;
            *(uint128_t *)(v13 + 112) = v9;
            *(uint128_t *)(v13 + 96) = v8;
            *(uint128_t *)(v13 + 128) = v12;
            *(uint64_u *)(v13 + 144) = v11;
            *(uint64_u *)((void *)(v13 + 144) + 8) = v10;
            v3 = v3 + 32;
        } while (a2 >> 4 << 5 != v3);
        if (v2 == a2) {
            memcpy(a3, local_200a8, (int64_t)(int32_t)a2 << 3);
            return;
        }
        v1 = v2;
    }
    do {
        *(uint64_u *)(local_200c8 + (v1 << 3) + 32) = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(a1 + (v1 << 1)) << 3));
        v1 = v1 + 1;
    } while (a2 != v1);
    memcpy(a3, local_200a8, (int64_t)(int32_t)a2 << 3);
    return;
}
