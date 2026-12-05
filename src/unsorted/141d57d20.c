#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d57d20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/140c1df80.h"

void sub_141d57d20(void *a1, struct s_141d57d20_1 *a2, uint32_t a3)
{
    uint128_t v1, v6;
    int32_t v2, v8;
    uint64_t v3, v4, v9, v10;
    void *v5;
    struct s_141d57d20_32 *v7;

    if (a2 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v2 = a2->f0xe8_32;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = (uint64_t)a2 + 16 + (v3 << 3);
            if (*(uint32_u *)v4 == a3) {
                v5 = (void *)(v4 + 4);
                v6 = *(uint32_u *)v5;
                v1 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                *(uint128_t *)a1 = v1;
                return;
            }
            v3 = v3 + 1;
        } while ((uint64_t)v2 != v3);
    }
    v7 = *(ptr_u *)&g_14ab7f650;
    v8 = v7->f0x4c0_32;
    if (v8 < 1) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v9 = 0;
    for (;;) {
        v10 = (uint64_t)v7 + 1000 + (v9 << 3);
        if (*(uint32_u *)v10 == a3) break;
        v9 = v9 + 1;
        if ((uint64_t)v8 == v9) {
            v1 = 0;
            *(uint128_t *)a1 = v1;
            return;
        }
    }
    v5 = (void *)(v10 + 4);
    v6 = *(uint32_u *)v5;
    v1 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)a1 = v1;
    return;
}
