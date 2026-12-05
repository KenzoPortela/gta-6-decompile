#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301ff80.h"
#include "unsorted/140674770.h"
#include "unsorted/14127e9a0.h"
#include "unsorted/141527580.h"

int8_t sub_14301ff80(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v18;
    uint8_t v3;
    uint128_t v4, v8;
    void *v7;
    uint64_t v13, v16, v17;
    struct s_14301ff80_32 *v15;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a1 == 0) {
        return 0;
    }
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a3) goto continue_14301fffd;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = (uint64_t)a2 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    return 0;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = (uint64_t)v14 * 312;
                if (v3 != 0) {
                    do {
                        if ((uint8_t)sub_14127e9a0(v15, v2) != 0) {
                            v17 = sub_141527600(v15, a4, v1);
                            if ((uint8_t)v17 != 0) {
                                return 1;
                            }
                        }
                        v15 = (void *)v15 + 312;
                        v16 = v16 - 312;
                    } while (v16 != 0);
                    return 0;
                }
                do {
                    if (v15->f0x12c_8 != 0) goto continue_b18;
                    if ((uint8_t)sub_14127e9a0(v15, v2) != 0) {
                        v17 = sub_141527600(v15, a4, v1);
                        if ((uint8_t)v17 != 0) {
                            return 1;
                        }
                    }
                continue_b18:
                    v15 = (void *)v15 + 312;
                    v16 = v16 - 312;
                } while (v16 != 0);
                return 0;
            continue_14301fffd:
                v18 = (v10 - 1) & v10;
                v10 = v18;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
