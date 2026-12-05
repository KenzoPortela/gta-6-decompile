#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb6960.h"
#include "unsorted/140001000.h"
#include "unsorted/1408907d0.h"
#include "unsorted/140bb5230.h"
#include "unsorted/141876950.h"
#include "unsorted/141ced8e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/1455350b0.h"

void sub_145bb6960(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_145bb6960_32 *v1;
    uint32_t v2, v6, v7, v9;
    void *v3, *v4, *v8, *v12, *v13;
    uint64_t v5, v10, v11;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_145bb6960_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 42);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14a9f3f7c;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9f3f80;
    v4 = v3 + 4;
    v5 = 0;
    v6 = 0xffffffff;
    v7 = 0;
    do {
        if (*(uint32_u *)(v4 - 4) == a1) {
            v6 = v5;
            v7 = *(uint32_u *)v4;
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v2 != v5);
    if ((int32_t)v6 < 0 || v7 != a3) {
        return;
    }
    v1->f0x4_32 = (v1->f0x4_32 & 0xfffffff3) | 8;
    if (a2 != 0) {
        v8 = *(ptr_u *)&g_14a9f3fa0;
        v9 = *(uint32_u *)&g_14a9f3f9c;
        if (v9 != 0) {
            v10 = 0;
            do {
                if (*(uint32_u *)(v8 + v10) == a1) goto L_b10;
                v10 = v10 + 4;
            } while ((uint64_t)v9 << 2 != v10);
        }
        if (v9 != *(uint32_u *)&g_14a9f3f98) {
            v11 = v9;
        } else {
            sub_1455350b0(&g_14a9f3f98, (v9 > 1 ? v9 >> 1 : 1) + v9);
            v11 = *(uint32_u *)&g_14a9f3f9c;
            v8 = *(ptr_u *)&g_14a9f3fa0;
        }
        *(uint32_u *)&g_14a9f3f9c = (uint32_t)v11 + 1;
        *(uint32_u *)(v8 + (v11 << 2)) = a1;
        v3 = *(ptr_u *)&g_14a9f3f80;
    }
L_b10:
    v12 = v3 + (uint64_t)v6 * 12;
    v13 = v12 + 12;
    memmove(v12, v13, v3 + (uint64_t)*(uint32_u *)&g_14a9f3f7c * 12 - (uint64_t)v13);
    *(uint32_u *)&g_14a9f3f7c = *(uint32_u *)&g_14a9f3f7c - 1;
    *(uint8_t *)&g_14a9f49d4 = 1;
    return;
}
