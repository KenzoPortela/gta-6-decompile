#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dafd90.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_145dafd90(void *a1, struct s_145dafd90_1 *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;
    int16_t v3, v4;
    uint64_t v5;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = a3;
    v2 = *(ptr_u *)*(uint64_u *)(a2->f0x20_64 + 248);
    v3 = *(uint16_u *)(v2 + ((uint64_t)(452 - v1) << 1));
    if (v3 == -1) {
        v4 = *(uint16_u *)(v2 + ((uint64_t)(v1 ^ 0x1f) << 1));
        if (v4 == -1) {
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, a1);
            return (uint64_t)a2;
        }
        v5 = (uint32_t)v4;
    } else {
        v5 = (uint32_t)v3;
    }
    a2 = (struct s_145dafd90_1 *)VCALL(a2, 29)(a2, v5, local_58);
    *(uint128_t *)a1 = *(uint128_t *)&local_58[48];
    return (uint64_t)a2;
}
