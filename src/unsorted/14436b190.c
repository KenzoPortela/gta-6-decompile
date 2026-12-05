#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14436b190.h"

int8_t sub_14436b190(uint32_t a1, void *a2, struct s_14436b190_2 *a3)
{
    uint32_t v1, v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8, v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (((a3 == NULL) | (v5 == v4)) != 0) {
        return 0;
    }
    v6 = a3->f0x8_64;
    v7 = a3->f0x4_32 & 0x7fffffff;
    v8 = v5 + 16;
    do {
        if (v7 != 0) {
            v9 = *(uint32_u *)(a2 + v8);
            v10 = 0;
            do {
                if (*(uint32_u *)((v6 != 1 ? v6 + (uint64_t)a3 + 8 : 0) + v10) == v9) {
                    return 1;
                }
                v10 = v10 + 4;
            } while ((uint64_t)v7 << 2 != v10);
        }
        if (v2 == v1) {
            v11 = v1;
            goto continue_b21;
        }
        v11 = v2 + 1;
        for (;;) {
            if (v11 >= v1) {
                if (v11 == v1) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b21;
            v11 = v11 + 1;
        }
        v11 = v1;
    continue_b21:
        v8 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v2 = v11;
    } while (v8 != v4 + 16);
    return 0;
}
