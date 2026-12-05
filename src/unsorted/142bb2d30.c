#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb2d30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140fcf6b0.h"

void sub_142bb2d30(struct s_142bb2d30_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc4b8bf0e06733f78;
    }
    v1 = sub_142bb2d70(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}

uint64_t sub_142bb2d70(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v13, v15;
    uint64_t v2, v6, v12;
    void *v7, *v14;
    uint8_t v9, v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147bdd6a8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_147bdd6b0;
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = ((v5 >> 16) ^ v5) & v3;
    v7 = (void *)(v2 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v2 + 16) - v2) >> 4) & v3;
            v7 = (void *)(v2 + (v6 << 4));
            v10 = *(uint32_u *)v7;
            v11 = v10 != 0;
            v9 = v11;
            if ((v11 & (v10 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return 0;
    }
    v12 = (uint64_t)v7 - v2;
    if (v1 == (uint32_t)(v12 >> 4)) {
        return 0;
    }
    v13 = v12 >> 4;
    for (;;) {
        v14 = (void *)(v2 + ((uint64_t)v13 << 4));
        if (*(uint32_u *)v14 != 0) break;
        v15 = v13 + 1;
        if (v1 == v15) {
            return 0;
        }
        v13 = v15;
    }
    if (v13 != v1) {
        return *(uint64_u *)(v14 + 8);
    }
    return 0;
}
