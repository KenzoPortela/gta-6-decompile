#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c13d70.h"
#include "unsorted/141e278a0.h"

uint64_t sub_142c13d70(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v11, v12;
    void *v2;
    uint64_t v6, v7, v8, v9, v10;

    v1 = *(uint32_u *)&g_147c22970;
    v2 = *(ptr_u *)&g_147c22978;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return 0;
    }
    v9 = v8 + 16;
    v10 = (v7 & 0xffffffffffffff00) | 1;
    do {
        v11 = *(uint32_u *)(v2 + v9);
        if (v11 == a1) {
            return v10;
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b17;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b17;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b17:
        v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        v4 = v12;
        v10 = (v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + (v11 != a1));
    } while (v9 != v6 + 16);
    return 0;
}
