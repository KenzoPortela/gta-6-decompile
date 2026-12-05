#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef0ef0.h"

void sub_143ef0ef0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    v256_t v3;

    if (a3 >= 8) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            v3 = v_fcmp_une32x8(v_zext8to32x8(*(uint64_u *)(a2 + v2) & 0x101010101010101), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint64_u *)(a1 + v2) = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v3, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v3))) & 0x101010101010101;
            v1 = v1 + 1;
        } while (a3 >> 3 != v1);
    }
    return;
}
