#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a3340.h"
#include "unsorted/1400682f0.h"
#include "unsorted/141dab4b0.h"

void *sub_1431a3340(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v16, v17;
    void *v2, *v11, *v15;
    uint64_t v6, v7, v8, v12, v13, v14;
    struct s_1431a3340_32 *v9;
    uint16_t v10;

    v1 = *(uint32_u *)&g_1480086b0;
    v2 = *(ptr_u *)&g_1480086b8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 4368;
    v7 = (uint64_t)(v4 >> 4) * 4368 + (v4 & 0xf) * 272;
    if (v7 == v6) {
        return *(ptr_u *)&g_1480086c8;
    }
    v8 = v7 + 16;
    do {
        v9 = *(ptr_u *)(v2 + v8 + 8);
        if (v9 != NULL) {
            v10 = v9->f0x10_16;
            if (v10 != 0) {
                v11 = (void *)v9->f0x8_64;
                v12 = v10;
                v13 = (uint64_t)v11;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + v14 * 40);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= a1 ? v14 : ~v14 + v12;
                    v13 = v16 < a1 ? (uint64_t)v15 + 40 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 != (uint64_t)v11 + (uint64_t)v10 * 40 && *(uint32_u *)v13 == a1) {
                    return (void *)(v13 + 8);
                }
            }
        }
        if (v4 == v3) {
            v17 = v3;
            goto continue_b22;
        }
        v17 = v4 + 1;
        for (;;) {
            if (v17 >= v3) {
                if (v17 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 4368 + (v17 & 0xf)))) goto continue_b22;
            v17 = v17 + 1;
        }
        v17 = v3;
    continue_b22:
        v8 = (uint64_t)(v17 >> 4) * 4368 + (v17 & 0xf) * 272 + 16;
        v4 = v17;
    } while (v8 != v6 + 16);
    return *(ptr_u *)&g_1480086c8;
}
