#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f820f0.h"
#include "unsorted/140d9c530.h"

uint64_t sub_144f820f0(void)
{
    return sub_144f82100();
}

uint64_t sub_144f82100(void)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6, v7, v8, v9;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0xa5aecd;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x3a3a3a3a3a3a3a3a, 0x3a3a3a3a3a3a3a3a)));
        if (v6 == 0) goto continue_144f82120;
        v7 = (uint16_t)v6;
        do {
            v8 = ctz32(v7);
            if (*(uint32_u *)(v5 + 16 + (v8 << 4)) == 0x52d766ba) {
                return *(uint64_u *)(v1 + (uint64_t)(((v4 << 4) | v8) >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
            }
            v9 = (v7 - 1) & v7;
            v7 = v9;
        } while (v7 != 0);
    continue_144f82120:
        v3 = v4 + 1;
    }
}
