#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efd210.h"

uint128_t sub_145efd210(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint128_t v3;

    if (a3 != 81) {
        v1 = a3 - 82;
        if (v1 >= 11) {
            *(uint64_u *)a1 = 0;
            *(uint64_u *)(a1 + 8) = 0x3f800000;
            return u128(0x3f800000, 0x0);
        }
        v2 = v1 & 0x1f;
        if (lshr32(682, v2) & 1) {
            v3 = *(uint128_u *)(a2 + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
        } else if (lshr32(1364, v2) & 1) {
            v3 = *(uint128_t *)(a2 + 64);
        } else {
            v3 = *(uint128_u *)(a2 + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        v3 = *(uint128_t *)(a2 + 80);
    }
    *(uint128_t *)a1 = v3;
    return v3;
}
