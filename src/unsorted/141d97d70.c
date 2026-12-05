#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d97d70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141d97d70(struct s_141d97d70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v15;
    uint32_t v3;
    void *v4, *v7, *v12;
    v256_t v9, v10, v11, v13;
    struct s_1403c9020_0 *v14;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 6) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v4 + 144 + v6;
                v9 = *(v256_u *)(v8 - 144);
                v10 = *(v256_u *)(v8 - 112);
                v11 = *(v256_u *)(v8 - 80);
                *(v256_u *)(v7 + 96) = *(v256_u *)(v8 - 48);
                *(v256_u *)(v7 + 64) = v11;
                *(v256_u *)(v7 + 32) = v10;
                *(v256_u *)v7 = v9;
                v12 = (void *)(v8 - 16);
                *(uint128_u *)(v7 + 128) = *(uint128_u *)v12;
                *(uint128_u *)v12 = 0;
                v13 = *(v256_u *)v8;
                *(v256_u *)(v7 + 160) = *(v256_u *)(v8 + 16);
                *(v256_u *)(v7 + 144) = v13;
            }
            v6 = v6 + 192;
        } while (v5 != v6);
        v14 = v4 + 128;
        do {
            sub_1403c9020(v14);
            v14 = (void *)v14 + 192;
            v5 = v5 - 192;
        } while (v5 != 0);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
