#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab3e30.h"
#include "unsorted/143020a00.h"

int32_t sub_145ab3e30(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v8;
    void *v7;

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
        for (;;) {
            v7 = a2 + v6;
            v8 = sub_143021b20(*(uint32_u *)(v7 + 36), *(uint64_u *)(v7 + 40), a3);
            if ((uint8_t)v8 != 0) {
                return v8;
            }
            if (v2 != v1) {
                v9 = v2 + 1;
                for (;;) {
                    if (v9 >= v1) {
                        if (v9 == v1) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 7184 + (v9 & 0xf)))) goto L_b11;
                    v9 = v9 + 1;
                }
                v9 = v1;
            } else {
                v9 = v1;
            }
        L_b11:
            v6 = (uint64_t)(v9 >> 4) * 7184 + (v9 & 0xf) * 448 + 16;
            if (v6 == v4 + 16) {
                return v8;
            }
            v2 = v9;
        }
    }
    return 0;
}
