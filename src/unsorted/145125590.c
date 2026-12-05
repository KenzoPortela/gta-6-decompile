#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145125590.h"
#include "unsorted/140263e80.h"

void *sub_145125590(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v8, v11;
    uint64_t v4, v5, v6, v10;
    void *v7, *v9;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 != v4) {
        v6 = v5 + 16;
        for (;;) {
            v7 = a2 + v6;
            v8 = *(uint32_u *)(v7 + 28);
            if (v8 != 0) {
                v9 = *(ptr_u *)(v7 + 32);
                v10 = (uint64_t)v8 << 5;
                do {
                    if (sub_140263e80(*(uint64_u *)v9) == (uint64_t)a3) {
                        return v9;
                    }
                    v9 = v9 + 32;
                    v10 = v10 - 32;
                } while (v10 != 0);
            }
            if (v2 == v1) {
                v11 = v1;
            } else {
                v11 = v2 + 1;
                for (;;) {
                    if (v11 >= v1) {
                        if (v11 == v1) {
                            v11 = v1;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 656 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            }
            v6 = (uint64_t)(v11 >> 4) * 656 + (v11 & 0xf) * 40 + 16;
            if (v6 == v4 + 16) {
                v9 = NULL;
                break;
            }
            v2 = v11;
        }
    } else {
        v9 = NULL;
    }
    return v9;
}
