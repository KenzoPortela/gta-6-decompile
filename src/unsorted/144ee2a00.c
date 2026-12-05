#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ee2a00.h"
#include "unsorted/140075480.h"
#include "unsorted/145647140.h"

void sub_144ee2a00(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v4, v5, v7, v8;
    void *v3;
    uint8_t v6;
    uint8_t local_58[24];
    uint8_t local_38[24];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    *(uint32_u *)local_38 = 1;
    v1 = a2 & 0x3ffffff;
    *(uint32_u *)&local_38[4] = ((a2 >> 29) & 3) | *(uint32_u *)(g_1461e0748 + ((uint64_t)((a2 >> 26) & 3) << 2));
    __chkstk();
    v2 = (uint64_t)local_58 - (((uint64_t)(v1 * 56) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_38[16] = v2;
    *(uint32_u *)&local_38[8] = v1;
    *(uint32_u *)&local_38[12] = 0;
    if (v1 != 0) {
        v3 = a1 + 40;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 4) = (*(uint32_u *)(v3 - 40) >> 1) & 1;
            *(uint32_u *)v5 = 0;
            *(uint64_u *)(v5 + 8) = -(int32_t)(*(uint64_u *)v3 != 0);
            v6 = *(uint8_t *)(v3 - 15);
            *(uint64_u *)(v5 + 16) = v_zext8to32x4((uint32_t)insert128((uint128_t)(v6 == 53 ? 57 : (uint32_t)v6), *(uint8_t *)(v3 - 16), 8, 8));
            v7 = *(uint64_u *)(v3 - 12);
            *(uint32_u *)(v5 + 24) = (uint32_t)(v7 >> 32);
            *(uint32_u *)((void *)(v5 + 24) + 4) = v7;
            *(uint64_u *)(v5 + 32) = *(uint64_u *)(v3 - 24);
            *(uint64_u *)(v5 + 40) = *(uint32_u *)(v3 - 4) + *(uint64_u *)(v3 - 32);
            *(uint64_u *)(v5 + 48) = *(uint16_u *)(v3 - 14);
            v4 = v4 + 56;
            v3 = v3 + 48;
        } while ((uint64_t)v1 * 56 != v4);
    }
    v8 = *(uint64_u *)&g_1475df0a8;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    XboxBvhBuilder__GetRaytracingAccelerationStructurePrebuildInfo(v8, local_38, 0, local_58);
    *(uint64_u *)a3 = *(uint64_u *)local_58;
    *(uint64_u *)a4 = *(uint64_u *)&local_58[8];
    return;
}
