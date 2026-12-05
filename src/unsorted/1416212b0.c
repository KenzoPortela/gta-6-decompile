#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416212b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/141518330.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"

void sub_1416212b0(struct s_1416212b0_0 *a1)
{
    void *v1, *v4, *v5, *v8;
    uint16_t v2;
    uint64_t v3, v6, v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;

    if (a1->f0x68_8 == 1) {
        sub_140004b40(&g_149c3b600);
        v1 = *(ptr_u *)&g_149c3b620;
        v2 = *(uint16_u *)&g_149c3b628;
        v3 = (uint64_t)v2 << 3;
        v4 = v1 + v3;
        if (v2 == 0) {
            v5 = v1;
        } else {
            v6 = 0;
            for (;;) {
                v5 = v1 + v6;
                if (*(uint64_u *)v5 == (uint64_t)a1) break;
                v6 = v6 + 8;
                if (v3 == v6) {
                    v5 = v4;
                    goto L_b14;
                }
            }
            if (v3 - 8 != v6) {
                v7 = v6 + 8;
                do {
                    v8 = *(ptr_u *)(v1 + v7);
                    if (v8 != a1) {
                        *(ptr_u *)v5 = v8;
                        v5 = v5 + 8;
                    }
                    v7 = v7 + 8;
                } while ((uint32_t)v2 << 3 != v7);
            }
        }
    L_b14:
        sub_1416213b0(v5, v4);
        sub_144d9dab0(&g_149c3b600);
    }
    v9 = (struct s_1450cb0e0_0 *)a1->f0x48_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, (void *)a1 + 72);
    }
    a1->f0x48_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, a1);
    }
    a1->f0x0_64 = 0;
    return;
}

void *sub_1416213b0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(uint16_u *)&g_149c3b628;
    v2 = (v1 << 3) + *(uint64_u *)&g_149c3b620;
    if (v2 != (uint64_t)a2) {
        v3 = a2;
        v4 = a1;
        for (;;) {
            v5 = v3 + 8;
            *(uint64_u *)v4 = *(uint64_u *)v3;
            if ((uint64_t)v5 == v2) break;
            v3 = v5;
            v4 = v4 + 8;
        }
    }
    *(uint16_u *)&g_149c3b628 = v1 - (((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)a1) >> 3);
    return a1;
}
