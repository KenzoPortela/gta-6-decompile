#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142620060.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c41f0.h"

void *sub_142620060(uint64_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    bool v12;

    v1 = *(uint32_u *)&g_14909ebf0;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14909ebf8;
    } else {
        v3 = *(ptr_u *)&g_14909ebf8;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (v11 << 4)) == a1) {
                        v2 = v11 | (v6 << 4);
                        v12 = v2 != -1;
                        return (void *)(v12 ? (v12 ? ((v2 & 0xf) << 4) + ((uint64_t)(v2 >> 4) * 272 + (uint64_t)v3) + 16 : 0) + 8 : (uint64_t)&g_14909ebd8);
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
    }
    v12 = v2 != -1;
    return (void *)(v12 ? (v12 ? ((v2 & 0xf) << 4) + ((uint64_t)(v2 >> 4) * 272 + (uint64_t)v3) + 16 : 0) + 8 : (uint64_t)&g_14909ebd8);
}
