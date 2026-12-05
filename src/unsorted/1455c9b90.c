#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c9b90.h"
#include "unsorted/145647140.h"

void sub_1455c9b90(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    void *v4;
    uint128_t v5;
    uint8_t local_10068[32];
    uint8_t local_10048[65544];

    __chkstk();
    if ((int32_t)a2 < 1) {
        memcpy(a3, local_10048, (int64_t)(int32_t)a2 << 2);
        return;
    }
    if (a2 < 8) {
        v1 = 0;
    } else {
        v2 = a2 & 0x7ffffff8;
        v3 = 0;
        do {
            v4 = a1 + v3;
            v5 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)v4 << 2)), *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 2) << 2)), 32, 32), *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 4) << 2)), 64, 32), *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 6) << 2)), 96, 32);
            v6 = (uint64_t)local_10068 + (v3 << 1);
            *(uint128_t *)(v6 + 48) = insert128(insert128(insert128((uint128_t)*(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 8) << 2)), *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 10) << 2)), 32, 32), *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 12) << 2)), 64, 32), *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 14) << 2)), 96, 32);
            *(uint128_t *)(v6 + 32) = v5;
            v3 = v3 + 16;
        } while (a2 >> 3 << 4 != v3);
        if (v2 == a2) {
            memcpy(a3, local_10048, (int64_t)(int32_t)a2 << 2);
            return;
        }
        v1 = v2;
    }
    do {
        *(uint32_u *)(local_10068 + (v1 << 2) + 32) = *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(a1 + (v1 << 1)) << 2));
        v1 = v1 + 1;
    } while (a2 != v1);
    memcpy(a3, local_10048, (int64_t)(int32_t)a2 << 2);
    return;
}
