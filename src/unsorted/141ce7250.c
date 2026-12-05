#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce7250.h"
#include "unsorted/140007b80.h"

void sub_141ce7250(uint32_t a1, void *a2, struct s_141ce7250_2 *a3)
{
    uint32_t v1, v2, v3, v14;
    uint64_t v4, v5, v6, v10, v11, v12, v13;
    void *v7, *v8, *v9;

    if (a3->f0x8_64 == 0) {
        return;
    }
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
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        v7 = a2 + v6;
        v8 = v7 + 8;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            if ((uint8_t)VCALL(v9, 0)(v9, 0xa5b5ecb4)   != 0) {
                v10 = a3->f0x0_64;
                v11 = a3->f0x8_64;
                v12 = *(uint64_u *)v8;
                if (v10 == 0) {
                    v13 = ((fn_t)v11)(v12, v7);
                } else {
                    v13 = ((fn_t)v11)(v10, v12, v7);
                }
                if ((uint8_t)v13 != 0) break;
            }
        }
        if (v2 == v1) {
            v14 = v1;
            goto continue_b23;
        }
        v14 = v2 + 1;
        for (;;) {
            if (v14 >= v1) {
                if (v14 == v1) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b23;
            v14 = v14 + 1;
        }
        v14 = v1;
    continue_b23:
        v6 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v2 = v14;
    } while (v6 != v4 + 16);
    return;
}
