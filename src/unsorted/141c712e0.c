#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c712e0.h"
#include "unsorted/1408820a0.h"
#include "unsorted/145794200.h"
#include "unsorted/145948f80.h"

void *sub_141c712e0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6;
    struct s_141c712e0_32 *v7, *v9;
    void *v8;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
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
    v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
    v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
    if (v5 != v4) {
        v6 = v5 + 16;
        v7 = NULL;
        for (;;) {
            v8 = a2 + v6;
            v9 = (struct s_141c712e0_32 *)sub_145948f80(*(uint32_u *)(v8 + 36), *(uint64_u *)(v8 + 40));
            if (v9 != NULL) {
                if (v7 != NULL) {
                    if ((uint8_t)sub_145794210(v9->f0x150_64, v9->f0x158_16, v7->f0x150_64, v7->f0x158_16, 0) != 0) {
                        v7 = v9;
                    }
                } else {
                    v7 = v9;
                }
            }
            if (v2 == v1) {
                v10 = v1;
            } else {
                v10 = v2 + 1;
                for (;;) {
                    if (v10 >= v1) {
                        if (v10 == v1) {
                            v10 = v1;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf)))) break;
                    v10 = v10 + 1;
                }
            }
            v6 = (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf) * 448 + 16;
            if (v6 == v4 + 16) {
                return (void *)v7;
            }
            v2 = v10;
        }
    }
    return NULL;
}
