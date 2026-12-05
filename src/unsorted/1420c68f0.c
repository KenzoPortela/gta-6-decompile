#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c68f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401ea900.h"
#include "unsorted/141256450.h"
#include "unsorted/1420bfbf0.h"
#include "unsorted/144d9f7c0.h"

int8_t sub_1420c68f0(uint32_t a1)
{
    struct s_1420c68f0_32 *v1;
    struct s_1420c68f0_33 *v2;
    void *v3, *v7;
    uint32_t v4, v5, v6, v8, v9, v10, v13, v14;
    struct s_1420c68f0_34 *v11;
    struct s_1420c68f0_35 *v12;

    v1 = (struct s_1420c68f0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c68f0_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x4f8_64;
    v4 = v2->f0x4f0_32 - 1;
    v5 = 0x774b77;
    for (;;) {
        v6 = v5 & v4;
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = movemask8x16(v_eq8x16(*(uint128_u *)v7, u128(0x1818181818181818, 0x1818181818181818)));
        if (v8 == 0) goto continue_1420c6a11;
        v9 = (uint16_t)v8;
        do {
            v10 = ctz32(v9);
            if (*(uint32_u *)(v7 + 16 + (uint64_t)v10 * 24) != 0x12110fe4) goto continue_1420c6a06;
            v11 = *(ptr_u *)(v3 + (uint64_t)(((v6 << 4) | v10) >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 24);
            if (v11 == NULL) {
                return 0;
            }
            if (v11->f0xf8_32 != 2) {
                return 0;
            }
            if (v11->f0x293_8 != 1) {
                return 0;
            }
            v12 = (struct s_1420c68f0_35 *)v2->f0x350_64;
            if (v12 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_141257d60(v12->f0x18_64, v12->f0x20_32, 3, 2) == 0) {
                return 0;
            }
            v13 = *(uint32_u *)&g_147c24d4c + 2;
            if ((*(uint32_u *)((void *)v2 + ((uint64_t)(v13 >> 5) << 2) + 152) >> (v13 & 0x1f)) & 1) {
                return 0;
            }
            return 1;
        continue_1420c6a06:
            v14 = (v9 - 1) & v9;
            v9 = v14;
        } while (v9 != 0);
    continue_1420c6a11:
        v5 = v6 + 1;
    }
}
