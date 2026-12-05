#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14520a560.h"
#include "unsorted/140d9c530.h"

uint64_t sub_14520a560(void)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6, v7, v8, v9;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x1827564;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x2c2c2c2c2c2c2c2c, 0x2c2c2c2c2c2c2c2c)));
        if (v6 == 0) goto continue_14520a5bd;
        v7 = (uint16_t)v6;
        do {
            v8 = ctz32(v7);
            if (*(uint32_u *)(v5 + 16 + (v8 << 4)) == 0xc13ab22c) {
                return *(uint64_u *)(v1 + (uint64_t)(((v4 << 4) | v8) >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
            }
            v9 = (v7 - 1) & v7;
            v7 = v9;
        } while (v7 != 0);
    continue_14520a5bd:
        v3 = v4 + 1;
    }
}
