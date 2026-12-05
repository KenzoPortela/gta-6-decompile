#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420eda0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140e0cdc0.h"

void sub_14420eda0(struct s_14420eda0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4, *v7, *v10;
    uint64_t v3, v5, v6, v9;
    uint128_t v8;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_14073cd30(a2, &local_28[8]);
    *(ptr_u *)local_28 = a2;
    v1 = a1->f0x138_16;
    v2 = (void *)a1->f0x130_64;
    v3 = (uint32_t)v1 << 4;
    v4 = v2 + v3;
    if (v1 != 0) {
        v5 = *(uint64_u *)&local_28[8];
        v6 = 0;
        for (;;) {
            v7 = v2 + v6;
            if (*(uint64_u *)v7 == (uint64_t)a2 && *(uint64_u *)(v7 + 8) == v5) break;
            v6 = v6 + 16;
            if (v3 == v6) {
                sub_140e0da90((void *)a1 + 304, v4, v4); return;
            }
        }
        if (v3 - 16 == v6) {
            sub_140e0da90((void *)a1 + 304, v7, v4); return;
        }
        v8 = *(uint128_t *)local_28;
        v9 = v6 + 16;
        do {
            v10 = v2 + v9;
            if (v8 != *(uint128_u *)v10) {
                *(uint128_u *)v7 = *(uint128_u *)v10;
                v7 = v7 + 16;
            }
            v9 = v9 + 16;
        } while (v3 != v9);
        v2 = v7;
    }
    sub_140e0da90((void *)a1 + 304, v2, v4); return;
}
