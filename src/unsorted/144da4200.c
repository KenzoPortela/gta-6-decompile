#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da4200.h"

void sub_144da4200(struct s_144da4200_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;
    struct s_144da4240_0 *v3;

    v1 = (a2 + 15) >> 4;
    sub_144da4240(a1, v1);
    v2 = v1 - a1->f0x14_32;
    if (v2 >= 1) {
        v3 = (struct s_144da4240_0 *)a1->f0x28_64;
        if (v3 != NULL) {
            sub_144da4240(v3, (uint32_t)v2); return;
        }
    }
    return;
}

void sub_144da4240(struct s_144da4240_0 *a1, int32_t a2)
{
    int32_t v1, v6, v8;
    void *v2;
    uint64_t v3, v5, v7, v9, v10;
    uint32_t v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    v4 = a2 >= v1 ? v1 : a2;
    do {
        v5 = v3 + 64;
        v6 = v4 - *(uint32_u *)(v2 + v3 + 16);
        v3 = v5;
        v4 = v6;
    } while ((uint64_t)(uint32_t)v1 << 6 != v3);
    if (v6 < 1) {
        return;
    }
    v7 = 16;
    v8 = v6;
    v9 = 1;
    do {
        v10 = a1->f0x0_64 + v7;
        if (*(uint32_u *)v10 == 0) {
            *(uint32_u *)v10 = 1;
            SetEvent(*(uint64_u *)(v10 + 8));
            v8 = v8 - 1;
        }
        if (v9 >= (uint32_t)v1) break;
        v7 = v7 + 64;
        v9 = v9 + 1;
    } while (v8 > 0);
    return;
}
