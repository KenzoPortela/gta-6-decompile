#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc8a80.h"
#include "unsorted/140018d40.h"
#include "unsorted/140c03ec0.h"

void *sub_142bc8a80(uint32_t a1)
{
    struct s_142bc8a80_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v15, v16, v17;
    void *v3, *v8;
    uint128_t v5, v9;
    uint64_t v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a9582c0;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x28_64;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v3 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_142bc8ae9;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v4 = v2 << 4;
                        v14 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
                        if (v14 != (uint64_t)(v2 << 4) * 9) {
                            return v3 + v14 + 20;
                        }
                        return NULL;
                    }
                    v15 = v2 << 4;
                    if (v13 == v15) {
                        v4 = v13;
                        v14 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
                        if (v14 != (uint64_t)(v2 << 4) * 9) {
                            return v3 + v14 + 20;
                        }
                        return NULL;
                    }
                    v4 = v13;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_142bc8b74;
                        v14 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
                        if (v14 != (uint64_t)(v2 << 4) * 9) {
                            return v3 + v14 + 20;
                        }
                        return NULL;
                    continue_142bc8b74:
                        v16 = v4 + 1;
                        v4 = v16;
                    } while (v15 != v4);
                    v4 = v15;
                    v14 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
                    if (v14 != (uint64_t)(v2 << 4) * 9) {
                        return v3 + v14 + 20;
                    }
                    return NULL;
                continue_142bc8ae9:
                    v17 = (v11 - 1) & v11;
                    v11 = v17;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v14 != (uint64_t)(v2 << 4) * 9) {
        return v3 + v14 + 20;
    }
    return NULL;
}
