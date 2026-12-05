#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142030f90.h"
#include "unsorted/140cba630.h"
#include "unsorted/14133c410.h"
#include "unsorted/141dd1f20.h"
#include "unsorted/144d9a260.h"

void sub_142030f90(uint32_t a1)
{
    void *v1, *v5, *v13;
    uint64_t v2, v3, v4, v6, v10, v11, v14;
    v256_t v7, v8, v9;
    uint16_t v12;

    v1 = *(ptr_u *)&g_1492aef88;
    v2 = sub_144d9c140(16, 0x4800);
    v3 = a1;
    if (a1 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(ptr_u *)v5 = (void *)&g_14637adc8;
                v6 = (uint64_t)v1 + 16 + v4;
                v7 = *(v256_u *)v6;
                v8 = *(v256_u *)(v6 + 32);
                v9 = *(v256_u *)(v6 + 84);
                *(v256_u *)(v5 + 80) = *(v256_u *)(v6 + 64);
                *(v256_u *)(v5 + 16) = v7;
                *(v256_u *)(v5 + 48) = v8;
                *(v256_u *)(v5 + 100) = v9;
            }
            v4 = v4 + 144;
        } while ((v3 << 4) + (v3 << 7) != v4);
        if (a1 == 128) goto L_b5;
    }
    v10 = (v3 << 4) + (v3 << 7);
    do {
        if (v2 != 0) {
            v11 = v2 + 128 + v10;
            *(ptr_u *)(v11 - 128) = (void *)&g_14637adc8;
            *(uint16_u *)(v11 - 56) = 257;
            *(uint128_t *)(v11 - 112) = 0;
            *(uint64_u *)(v11 - 96) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v11 - 96) + 8) = 0x3f8000003f800000;
            *(uint128_t *)(v11 - 80) = 0;
            *(uint64_u *)(v11 - 64) = 0x4120000041200000;
            *(uint32_u *)(v11 - 52) = 0x3f800000;
            *(uint128_t *)(v11 - 48) = 0;
            *(uint64_u *)(v11 - 32) = 0x3f80000000000000;
            *(uint16_u *)(v11 - 24) = 0;
            *(uint32_u *)(v11 - 20) = 0x1ffff;
            *(uint64_u *)(v11 - 16) = 0x3c23d70a00000000;
            *(uint64_u *)((void *)(v11 - 16) + 8) = 0x3f8000003f800000;
            *(uint32_u *)v11 = 0x3f800000;
        }
        v10 = v10 + 144;
    } while (v10 != 0x4800);
L_b5:
    v12 = *(uint16_u *)&g_1492aef92;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint64_t)((uint32_t)v12 << 4) * 9;
        for (;;) {
            VCALL(v13, 0)(v13, 0);
            if (v14 == 144) break;
            v13 = v13 + 144;
            v14 = v14 - 144;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1492aef92 = 128;
    *(uint64_u *)&g_1492aef88 = v2;
    return;
}
