#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145744940.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c67960.h"
#include "unsorted/141234fa0.h"
#include "unsorted/1437a03f0.h"

void sub_145744940(struct s_141234fa0_0 *a1, struct s_145744940_1 *a2)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v9;
    uint64_t v5, v6, v7;

    if (a2 == NULL) {
        return;
    }
    sub_141234fa0(a1, a2);
    sub_141234fa0((void *)a1 + 376, (void *)a2 + 376);
    v1 = (void *)a2->f0x2f8_64;
    v2 = a2->f0x2f0_32 << 4;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 == v5) {
        return;
    }
    v7 = v6 + 16;
    for (;;) {
        v8 = v1 + v7;
        sub_1437a03f0(a1, *(uint32_u *)v8, *(uint32_u *)(v8 + 4));
        if (v3 != v2) {
            v9 = v3 + 1;
            for (;;) {
                if (v9 >= v2) {
                    if (v9 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto L_b10;
                v9 = v9 + 1;
            }
            v9 = v2;
        } else {
            v9 = v2;
        }
    L_b10:
        v7 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 16;
        if (v7 == v5 + 16) break;
        v3 = v9;
    }
    return;
}
