#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd8de0.h"

uint128_t sub_144fd8de0(void *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 << 8;
        do {
            xmm0 = sub_144fd8e20(a1);
            a1 = a1 + 256;
            v1 = v1 - 256;
        } while (v1 != 0);
    }
    return xmm0;
}

uint128_t sub_144fd8e20(void *a1)
{
    v256_t v1;

    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 80) = v256(0, 0, 0, 0);
    v1 = *(v256_u *)(a1 + 16);
    *(v256_u *)(a1 + 64) = v1;
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 112) = v1;
    *(v256_u *)(a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 224) = v256(0, 0, 0, 0);
    return 0;
}
