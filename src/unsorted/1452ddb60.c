#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ddb60.h"
#include "unsorted/140004b40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/144d9dab0.h"

void sub_1452ddb60(void)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v8, v10;
    int32_t v9;
    struct s_1452ddb60_32 *v11;

    if (*(uint32_u *)&g_14764b4d0 == 0) {
        return;
    }
    sub_140004b40(&g_14764b4a0);
    v1 = *(uint32_u *)&g_14764b4c0;
    v2 = *(ptr_u *)&g_14764b4c8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 == v6) {
        sub_144d9dab0(&g_14764b4a0); return;
    }
    v8 = v7 + 16;
    do {
        v9 = *(uint32_u *)(v2 + v8 + 72);
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v2 + 8 + v8 + v10);
                if (v11 != NULL && v11->f0xd_8 == 1) {
                    sub_1404fa5e0(v11);
                }
                v10 = v10 + 8;
            } while ((uint64_t)((int64_t)v9 << 3) != v10);
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b22;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) {
                    v12 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b22:
        v8 = (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf) * 80 + 16;
        v4 = v12;
    } while (v8 != v6 + 16);
    sub_144d9dab0(&g_14764b4a0); return;
}
