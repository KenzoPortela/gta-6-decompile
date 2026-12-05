#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450a3b20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1452be290.h"

int32_t sub_1450a3b20(struct s_1450a3b20_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14004d4a0_0 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    struct s_1450a3b20_32 *v13;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1->f0x0_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_1450a3ba1;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL || (v13->f0x1a_8 == 0 && v13->f0x18_16 == 0)) {
                    return 0;
                }
                return sub_14004d4a0(v1, (uint64_t)a2 | 0x500000000, a3);
            continue_1450a3ba1:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
