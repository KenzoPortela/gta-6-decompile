#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa6be0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/141bef5e0.h"
#include "unsorted/144d9a260.h"

void sub_141fa6be0(struct s_141fa6be0_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_141bef5e0_0 *v1, *v3, *v29;
    uint64_t v2, v4, v5, v25, v27, v30;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24;
    struct s_1401bd1f0_0 *v26;
    uint16_t v28;

    v1 = (struct s_141bef5e0_0 *)a1->f0x0_64;
    v2 = (int64_t)a2 * 176;
    v3 = (struct s_141bef5e0_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)v3 + v5;
            if (v6 != NULL) {
                v7 = (void *)v1 + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
                v8 = v7 + 16;
                *(uint64_u *)(v6 + 16) = *(uint64_u *)v8;
                v9 = v7 + 24;
                *(uint32_u *)(v6 + 24) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                v10 = v7 + 32;
                *(uint64_u *)(v6 + 32) = *(uint64_u *)v10;
                v11 = v7 + 40;
                *(uint32_u *)(v6 + 40) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                v12 = v7 + 48;
                *(uint64_u *)(v6 + 48) = *(uint64_u *)v12;
                v13 = v7 + 56;
                *(uint32_u *)(v6 + 56) = *(uint32_u *)v13;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v13 = 0;
                v14 = v7 + 64;
                *(uint64_u *)(v6 + 64) = *(uint64_u *)v14;
                v15 = v7 + 72;
                *(uint32_u *)(v6 + 72) = *(uint32_u *)v15;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)v15 = 0;
                v16 = v7 + 80;
                *(uint64_u *)(v6 + 80) = *(uint64_u *)v16;
                v17 = v7 + 88;
                *(uint32_u *)(v6 + 88) = *(uint32_u *)v17;
                *(uint64_u *)v16 = 0;
                *(uint32_u *)v17 = 0;
                v18 = v7 + 96;
                *(uint64_u *)(v6 + 96) = *(uint64_u *)v18;
                v19 = v7 + 104;
                *(uint32_u *)(v6 + 104) = *(uint32_u *)v19;
                *(uint64_u *)v18 = 0;
                *(uint32_u *)v19 = 0;
                v20 = v7 + 112;
                *(uint64_u *)(v6 + 112) = *(uint64_u *)v20;
                v21 = v7 + 120;
                *(uint32_u *)(v6 + 120) = *(uint32_u *)v21;
                *(uint64_u *)v20 = 0;
                *(uint32_u *)v21 = 0;
                *(uint64_u *)(v6 + 128) = *(uint64_u *)(v7 + 128);
                v22 = v7 + 136;
                *(uint64_u *)(v6 + 136) = *(uint64_u *)v22;
                v23 = v7 + 144;
                *(uint32_u *)(v6 + 144) = *(uint32_u *)v23;
                *(uint64_u *)v22 = 0;
                *(uint32_u *)v23 = 0;
                v24 = v7 + 152;
                *(uint128_u *)(v6 + 152) = *(uint128_u *)v24;
                *(uint128_u *)v24 = 0;
                *(uint8_t *)(v6 + 168) = *(uint8_t *)(v7 + 168);
            }
            v5 = v5 + 176;
            if (v4 * 176 == v5) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v25 = v4 * 176;
        v26 = (void *)v3 + v25 + 152;
        v27 = v2 - v25;
        do {
            if ((uint64_t)v26 != 152) {
                sub_1401bd1f0((void *)v26 - 152, 0, 0);
                *(uint64_u *)((void *)v26 - 136) = 0;
                *(uint32_u *)((void *)v26 - 128) = 0;
                *(uint64_u *)((void *)v26 - 120) = 0;
                *(uint32_u *)((void *)v26 - 112) = 0;
                *(uint64_u *)((void *)v26 - 104) = 0;
                *(uint32_u *)((void *)v26 - 96) = 0;
                *(uint64_u *)((void *)v26 - 88) = 0;
                *(uint32_u *)((void *)v26 - 80) = 0;
                *(uint64_u *)((void *)v26 - 72) = 0;
                *(uint32_u *)((void *)v26 - 64) = 0;
                *(uint64_u *)((void *)v26 - 56) = 0;
                *(uint32_u *)((void *)v26 - 48) = 0;
                *(uint64_u *)((void *)v26 - 40) = 0;
                *(uint32_u *)((void *)v26 - 32) = 0;
                *(uint64_u *)((void *)v26 - 16) = 0;
                *(uint32_u *)((void *)v26 - 8) = 0;
                sub_1401bd1f0(v26, 0, 0);
            }
            v26 = (void *)v26 + 176;
            v27 = v27 - 176;
        } while (v27 != 0);
    }
    v28 = a1->f0xa_16;
    if (v28 != 0) {
        v29 = v1;
        v30 = (uint64_t)v28 * 176;
        for (;;) {
            sub_141bef5e0(v29);
            if (v30 == 176) break;
            v29 = (void *)v29 + 176;
            v30 = v30 - 176;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
