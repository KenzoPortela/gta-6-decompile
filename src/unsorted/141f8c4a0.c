#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8c4a0.h"
#include "unsorted/140008d40.h"
#include "unsorted/140048a30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e659e0.h"

void sub_141f8c4a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v11, v14;
    struct s_1403c9020_0 *v2, *v13;
    void *v7, *v8;
    struct s_1401bd1f0_0 *v10;
    uint16_t v12;

    v1 = a1;
    v2 = *(ptr_u *)&g_14764e658;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = (void *)v2 + v6;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 + 16);
            }
            v6 = v6 + 24;
        } while ((v5 << 3) + (v5 << 4) != v6);
    }
    if (a2 != a1) {
        v9 = (v5 << 3) + (v5 << 4);
        v10 = (struct s_1401bd1f0_0 *)(v4 + v9);
        v11 = v3 - v9;
        do {
            if (v10 != NULL) {
                sub_1401bd1f0(v10, 0, 0);
                sub_144e65ca0((void *)v10 + 20, 0xffffffff);
            }
            v10 = (void *)v10 + 24;
            v11 = v11 - 24;
        } while (v11 != 0);
    }
    v12 = *(uint16_u *)&g_14764e668;
    if (v12 != 0) {
        v13 = v2;
        v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
        do {
            sub_1403c9020(v13);
            v13 = (void *)v13 + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_14764e668 = a1;
    *(uint64_u *)&g_14764e658 = v4;
    return;
}
