#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f476f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140438fa0.h"

int8_t sub_144f476f0(struct s_144f476f0_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v12;
    uint8_t v9;
    bool v10;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a2 == 0) {
        v2 = (void *)a1->f0xc0_64;
        v3 = a1->f0xb8_32 << 4;
        if (v3 != 0) {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        } else {
            v4 = 0;
        }
        v6 = (uint64_t)v3 * 9;
        v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
        if (v7 != v6) {
            v8 = v7 + 16;
            v9 = v3;
            for (;;) {
                v10 = v1 <= *(uint32_u *)(v2 + v8 + 4);
                v9 = v10;
                if (v10) {
                    return v9;
                }
                if (v4 != v3) {
                    v11 = v4 + 1;
                    for (;;) {
                        if (v11 >= v3) {
                            if (v11 == v3) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) goto L_b13;
                        v11 = v11 + 1;
                    }
                    v11 = v3;
                } else {
                    v11 = v3;
                }
            L_b13:
                v8 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16;
                if (v8 == v6 + 16) {
                    return v9;
                }
                v4 = v11;
            }
        }
        v9 = 0;
    } else {
        v12 = a2;
        v9 = v1 <= *(uint32_u *)((void *)a1 + (v12 << 2) + 116);
    }
    return v9;
}
