#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d40120.h"
#include "unsorted/141b143f0.h"

void *sub_141d40120(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v15;
    void *v4, *v8;
    uint128_t v5, v9;
    bool v14;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14ab76a78;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = *(ptr_u *)&g_14ab76a80;
        } else {
            v4 = *(ptr_u *)&g_14ab76a80;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = v4 + (uint64_t)v7 * 2192;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + 16 + ((v12 << 7) + ((uint64_t)v12 << 3))) == a1) {
                            v3 = v12 | (v7 << 4);
                            v13 = v3 & 0xf;
                            v14 = v3 == -1;
                            return (void *)(v14 ? 0 : (v14 ? 0 : (v13 << 7) + ((uint64_t)v13 << 3) + ((uint64_t)(v3 >> 4) * 2192 + (uint64_t)v4) + 16) + 8);
                        }
                        v15 = (v11 - 1) & v11;
                        v11 = v15;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v6 = v7 + 1;
            }
        }
        v13 = v3 & 0xf;
        v14 = v3 == -1;
        v1 = v14 ? 0 : (v14 ? 0 : (v13 << 7) + ((uint64_t)v13 << 3) + ((uint64_t)(v3 >> 4) * 2192 + (uint64_t)v4) + 16) + 8;
    }
    return (void *)v1;
}
