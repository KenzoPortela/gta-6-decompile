#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142069410.h"
#include "unsorted/140004b40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401141c0.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/1417dc4c0.h"
#include "unsorted/144d9dab0.h"

void sub_142069410(struct s_142069410_0 *a1, struct s_142069410_1 *a2)
{
    uint32_t v1, v3, v4, v5, v10, v11, v14;
    void *v2, *v9, *v12;
    uint64_t v6, v7, v8, v13;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 6928;
    v7 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v7 == v6) {
        sub_144d9dab0(&g_14a945300); return;
    }
    v8 = v7 + 16;
    for (;;) {
        v9 = v2 + v8;
        v10 = *(uint32_u *)(v9 + 8);
        if (v10 != 0) {
            v11 = a2->f0x14_32;
            v12 = v2 + 16 + v8;
            v13 = 0;
            do {
                if (*(uint32_u *)v12 == v11) {
                    sub_1417dc960(a1);
                    sub_1414a4330(v9 + 4, (uint32_t)v13);
                    sub_144d9dab0(&g_14a945300); return;
                }
                v13 = v13 + 1;
                v12 = v12 + 52;
            } while (v10 != v13);
        }
        if (v4 != v3) {
            v14 = v4 + 1;
            for (;;) {
                if (v14 >= v3) {
                    if (v14 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 6928 + (v14 & 0xf)))) goto L_b14;
                v14 = v14 + 1;
            }
            v14 = v3;
        } else {
            v14 = v3;
        }
    L_b14:
        v8 = (uint64_t)(v14 >> 4) * 6928 + (v14 & 0xf) * 432 + 16;
        if (v8 == v6 + 16) break;
        v4 = v14;
    }
    sub_144d9dab0(&g_14a945300); return;
}
