#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145220e30.h"
#include "unsorted/140d9c530.h"

uint64_t sub_145220e30(void)
{
    return sub_145220e40();
}

uint64_t sub_145220e40(void)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6, v7, v8, v9;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x174b511;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x6464646464646464, 0x6464646464646464)));
        if (v6 == 0) goto continue_145220e9d;
        v7 = (uint16_t)v6;
        do {
            v8 = ctz32(v7);
            if (*(uint32_u *)(v5 + 16 + (v8 << 4)) == 0xba5a88e4) {
                return *(uint64_u *)(v1 + (uint64_t)(((v4 << 4) | v8) >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
            }
            v9 = (v7 - 1) & v7;
            v7 = v9;
        } while (v7 != 0);
    continue_145220e9d:
        v3 = v4 + 1;
    }
}
