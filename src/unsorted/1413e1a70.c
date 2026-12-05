#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e1a70.h"
#include "unsorted/142e81eb0.h"

void *sub_1413e1a70(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6;
    void *v7, *v8;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 != v4) {
        v6 = v5 + 16;
        v7 = NULL;
        for (;;) {
            v8 = a2 + v6;
            if (v7 != NULL) {
                if ((uint8_t)sub_142e854a0(v8 + 4, v7 + 4) != 0) {
                    v7 = v8;
                }
            } else {
                v7 = v8;
            }
            if (v2 == v1) {
                v9 = v1;
                goto continue_b17;
            }
            v9 = v2 + 1;
            for (;;) {
                if (v9 >= v1) {
                    if (v9 == v1) {
                        v9 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        continue_b17:
            v6 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            if (v6 == v4 + 16) {
                return v7;
            }
            v2 = v9;
        }
    }
    return NULL;
}
