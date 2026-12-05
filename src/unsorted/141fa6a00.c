#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa6a00.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141fa6a00(struct s_141fa6a00_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v14, v16, v19;
    void *v2, *v7, *v12;
    v256_t v9, v10, v11, v13;
    struct s_141fa6a00_32 *v15;
    uint16_t v17;
    struct s_1403c9020_0 *v18;
    uint32_t local_44;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 6) + (v1 << 7);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = (uint64_t)v2 + 144 + v6;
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
        } while ((v5 << 6) + (v5 << 7) != v6);
    }
    local_44 = a2;
    if (a3 != (uint32_t)a2) {
        v14 = (v5 << 6) + (v5 << 7);
        v15 = (struct s_141fa6a00_32 *)(v4 + v14 + 128);
        v16 = v3 - v14;
        do {
            if ((uint64_t)v15 != 128) {
                sub_1401bd1f0(v15, 0, 0);
                v15->f0x10_64 = 0xffffffff000002aa;
                v15->f0x18_64 = 0;
                v15->f0x1d_64 = 0;
                v15->f0x25_32 = 1;
                v15->f0x29_8 = 1;
                v15->f0x2c_64 = 0;
                v15->f0x38_64 = 0;
                *(v256_u *)((void *)v15 - 32) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v15 - 64) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v15 - 96) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v15 - 128) = v256(0, 0, 0, 0);
            }
            v15 = (void *)v15 + 192;
            v16 = v16 - 192;
        } while (v16 != 0);
    }
    v17 = a1->f0xa_16;
    if (v17 != 0) {
        v18 = v2 + 128;
        v19 = (uint64_t)((uint32_t)v17 << 6) * 3;
        do {
            sub_1403c9020(v18);
            v18 = (void *)v18 + 192;
            v19 = v19 - 192;
        } while (v19 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
