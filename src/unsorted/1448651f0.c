#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448651f0.h"
#include "unsorted/1448588e0.h"

int32_t sub_1448651f0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    uint8_t v3;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 152;
    v2 = *(uint32_u *)v1;
    v3 = (v2 >> (a2 & 0x1f)) & 1;
    if (v3 == a3) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        sub_144859480(a2, a3);
        v6 = (-(uint32_t)a3 & v5) | (~v5 & *(uint32_u *)v1);
        *(uint32_u *)v1 = v6;
        v4 = v6;
    }
    return v4;
}
