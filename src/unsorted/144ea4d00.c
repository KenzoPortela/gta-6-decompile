#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/140d9c530.h"

uint64_t sub_144ea4d00(void)
{
    return sub_144ea4d10();
}

uint64_t sub_144ea4d10(void)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6, v7, v8, v9;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x45a483;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x7474747474747474, 0x7474747474747474)));
        if (v6 == 0) goto continue_144ea4d30;
        v7 = (uint16_t)v6;
        do {
            v8 = ctz32(v7);
            if (*(uint32_u *)(v5 + 16 + (v8 << 4)) == 0x22d241f4) {
                return *(uint64_u *)(v1 + (uint64_t)(((v4 << 4) | v8) >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
            }
            v9 = (v7 - 1) & v7;
            v7 = v9;
        } while (v7 != 0);
    continue_144ea4d30:
        v3 = v4 + 1;
    }
}
