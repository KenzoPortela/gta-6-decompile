#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c15f80.h"
#include "unsorted/141390650.h"

void sub_142c15f80(void *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v11;
    void *v2;
    uint64_t v6, v7, v8, v10, v12;

    v1 = *(uint32_u *)&g_147c22950;
    v2 = *(ptr_u *)&g_147c22958;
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
        v9 = 0;
        *(uint32_u *)a1 = v9;
        return;
    }
    if (a2 != 1) {
        v10 = (v7 & 0xffffffffffffff00) | 2;
        for (;;) {
            if (v4 == v3) {
                v11 = v3;
            } else {
                v11 = v4 + 1;
                for (;;) {
                    if (v11 >= v3) {
                        if (v11 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b17;
                    v11 = v11 + 1;
                }
                v11 = v3;
            }
        L_b17:
            v12 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v12 == v6 + 16) {
                v9 = 0;
                *(uint32_u *)a1 = v9;
                return;
            }
            if ((uint8_t)v10 == a2) {
                v9 = *(uint32_u *)(v2 + v12);
                *(uint32_u *)a1 = v9;
                return;
            }
            v4 = v11;
            v10 = (uint32_t)(v10 + 1);
        }
    }
    v12 = v8 + 16;
    v9 = *(uint32_u *)(v2 + v12);
    *(uint32_u *)a1 = v9;
    return;
}
