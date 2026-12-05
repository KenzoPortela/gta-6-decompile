#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa6eb0.h"
#include "unsorted/141bef740.h"
#include "unsorted/144d9a260.h"

void sub_141fa6eb0(struct s_141fa6eb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v20, v22;
    struct s_141bef740_0 *v2, *v4;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    struct s_141fa6eb0_32 *v21;

    v1 = a2;
    v2 = (struct s_141bef740_0 *)a1->f0x0_64;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = (struct s_141bef740_0 *)sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)v4 + v6;
            if (v7 != NULL) {
                v8 = (void *)v2 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                v10 = v8 + 16;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v10;
                v11 = v8 + 24;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                v12 = v8 + 32;
                *(uint64_u *)(v7 + 32) = *(uint64_u *)v12;
                v13 = v8 + 40;
                *(uint32_u *)(v7 + 40) = *(uint32_u *)v13;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v13 = 0;
                v14 = v8 + 48;
                *(uint64_u *)(v7 + 48) = *(uint64_u *)v14;
                v15 = v8 + 56;
                *(uint32_u *)(v7 + 56) = *(uint32_u *)v15;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)v15 = 0;
                v16 = v8 + 64;
                *(uint64_u *)(v7 + 64) = *(uint64_u *)v16;
                v17 = v8 + 72;
                *(uint32_u *)(v7 + 72) = *(uint32_u *)v17;
                *(uint64_u *)v16 = 0;
                *(uint32_u *)v17 = 0;
                v18 = v8 + 80;
                *(uint64_u *)(v7 + 80) = *(uint64_u *)v18;
                v19 = v8 + 88;
                *(uint32_u *)(v7 + 88) = *(uint32_u *)v19;
                *(uint64_u *)v18 = 0;
                *(uint32_u *)v19 = 0;
            }
            v6 = v6 + 96;
            if ((v5 << 5) + (v5 << 6) == v6) break;
        }
    }
    if (a3 != a2) {
        v20 = (v5 << 5) + (v5 << 6);
        v21 = (void *)v4 + v20;
        v22 = v3 - v20;
        do {
            if (v21 != NULL) {
                v21->f0x0_64 = 0;
                v21->f0x8_32 = 0;
                v21->f0x10_64 = 0;
                v21->f0x18_32 = 0;
                v21->f0x20_64 = 0;
                v21->f0x28_32 = 0;
                v21->f0x30_64 = 0;
                v21->f0x38_32 = 0;
                v21->f0x40_64 = 0;
                v21->f0x48_32 = 0;
                v21->f0x50_64 = 0;
                v21->f0x58_32 = 0;
            }
            v21 = (void *)v21 + 96;
            v22 = v22 - 96;
        } while (v22 != 0);
    }
    sub_141bef740(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
