#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433ca10.h"
#include "unsorted/144dc06c0.h"

int8_t sub_14433ca10(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v13;
    uint128_t v2, v6;
    void *v5;
    uint64_t v11, v12;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = a2 + (uint64_t)v4 * 208;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 12) != a3) goto continue_14433ca72;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return 0;
                }
                v11 = (uint64_t)a2 + (uint64_t)(v10 >> 4) * 208 + (uint64_t)(v9 & 0xf) * 12;
                if (*(uint32_u *)(v11 + 20) != a4) {
                    return 0;
                }
                if (v1 == -1) {
                    return 1;
                }
                v12 = sub_144dc06c0(*(uint32_u *)(v11 + 24));
                return (uint32_t)v12 <= v1;
            continue_14433ca72:
                v13 = (v8 - 1) & v8;
                v8 = v13;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
