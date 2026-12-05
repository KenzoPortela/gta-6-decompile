#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8c9f0.h"
#include "unsorted/140040120.h"
#include "unsorted/1405372c0.h"
#include "unsorted/144d9a260.h"

void sub_141f8c9f0(struct s_141f8c9f0_0 *a1, struct s_141f8c9f0_1 *a2)
{
    uint16_t v1, v2, v3;
    void *v4, *v5, *v8, *v14, *v18, *v19;
    uint64_t v6, v7, v9, v10, v11, v12, v13;
    v256_t v15, v16, v17;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (void *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = (void *)sub_144d9c140(4, (uint32_t)v2 << 2);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = v3;
    v7 = (v6 - 1) & 0x3fffffffffffffff;
    if (v7 < 31 || (uint64_t)v4 - (uint64_t)v5 < 128) {
        v8 = v5;
    } else {
        v9 = v7 + 1;
        v10 = v9 & 0xffffffffffffffe0;
        v11 = v10 << 2;
        v12 = 0;
        do {
            v13 = v12 << 2;
            v14 = v5 + v13;
            v15 = *(v256_u *)(v14 + 32);
            v16 = *(v256_u *)(v14 + 64);
            v17 = *(v256_u *)(v14 + 96);
            v18 = v4 + v13;
            *(v256_u *)v18 = *(v256_u *)v14;
            *(v256_u *)(v18 + 32) = v15;
            *(v256_u *)(v18 + 64) = v16;
            *(v256_u *)(v18 + 96) = v17;
            v12 = v12 + 32;
        } while (v10 != v12);
        if (v9 == v10) {
            return;
        }
        v8 = v5 + v11;
        v4 = v4 + v11;
    }
    for (;;) {
        v19 = v8 + 4;
        *(uint32_u *)v4 = *(uint32_u *)v8;
        if ((uint64_t)v19 == (uint64_t)v5 + (v6 << 2)) {
            return;
        }
        v8 = v19;
        v4 = v4 + 4;
    }
}
