#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142031160.h"
#include "unsorted/140cba630.h"
#include "unsorted/14133c410.h"
#include "unsorted/141dd1f20.h"
#include "unsorted/144d9a260.h"

void sub_142031160(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v8, v12, v14;
    void *v2, *v7;
    v256_t v9, v10, v11;
    struct s_142031160_32 *v13;

    v1 = a1;
    v2 = *(ptr_u *)&g_1492aefa0;
    v3 = (v1 << 5) + (v1 << 7);
    v4 = sub_144d9c140(16, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v2 + 32 + v6;
                *(uint32_u *)v7 = *(uint32_u *)(v8 - 32);
                *(ptr_u *)(v7 + 16) = (void *)&g_14637adc8;
                v9 = *(v256_u *)v8;
                v10 = *(v256_u *)(v8 + 32);
                v11 = *(v256_u *)(v8 + 84);
                *(v256_u *)(v7 + 96) = *(v256_u *)(v8 + 64);
                *(v256_u *)(v7 + 32) = v9;
                *(v256_u *)(v7 + 64) = v10;
                *(v256_u *)(v7 + 116) = v11;
            }
            v6 = v6 + 160;
            if ((v5 << 5) + (v5 << 7) == v6) break;
        }
    }
    if (a2 != a1) {
        v12 = (v5 << 5) + (v5 << 7);
        v13 = (struct s_142031160_32 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x10_64 = (uint64_t)&g_14637adc8;
                v13->f0x58_16 = 257;
                *(uint128_t *)((void *)v13 + 32) = 0;
                *(uint64_u *)((void *)v13 + 48) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v13 + 56) = 0x3f8000003f800000;
                *(uint128_t *)((void *)v13 + 64) = 0;
                v13->f0x50_64 = 0x4120000041200000;
                v13->f0x5c_32 = 0x3f800000;
                *(uint128_t *)((void *)v13 + 96) = 0;
                v13->f0x70_64 = 0x3f80000000000000;
                v13->f0x78_16 = 0;
                v13->f0x7c_32 = 0x1ffff;
                *(uint64_u *)((void *)v13 + 128) = 0x3c23d70a00000000;
                *(uint64_u *)((void *)v13 + 136) = 0x3f8000003f800000;
                v13->f0x90_32 = 0x3f800000;
            }
            v13 = (void *)v13 + 160;
            v14 = v14 - 160;
        } while (v14 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_1492aefaa = a1;
    *(uint64_u *)&g_1492aefa0 = v4;
    return;
}
