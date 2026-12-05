#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df5100.h"
#include "unsorted/1411ca840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e659e0.h"

void sub_141df5100(struct s_141df5100_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v12, v14;
    void *v2, *v7, *v8, *v9, *v10, *v11;
    struct s_141df5100_32 *v13;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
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
                *(uint128_u *)(v7 + 32) = *(uint128_u *)(v8 + 32);
            }
            v6 = v6 + 48;
            if ((v5 << 4) + (v5 << 5) == v6) break;
        }
    }
    if (a3 != a2) {
        v12 = (v5 << 4) + (v5 << 5);
        v13 = (struct s_141df5100_32 *)(v4 + v12 + 32);
        v14 = v3 - v12;
        do {
            if ((uint64_t)v13 != 32) {
                *(uint64_u *)((void *)v13 - 32) = 0;
                *(uint32_u *)((void *)v13 - 24) = 0;
                *(uint64_u *)((void *)v13 - 16) = 0;
                *(uint32_u *)((void *)v13 - 8) = 0;
                sub_144e65ca0(v13, 0xffffffff);
                v13->f0x4_64 = 2;
                v13->f0xc_32 = 0;
            }
            v13 = (void *)v13 + 48;
            v14 = v14 - 48;
        } while (v14 != 0);
    }
    sub_141df5230(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

void sub_141df5230(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 26) != 0) {
            v4 = *(uint64_u *)(v3 + 16);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 10) == 0) goto continue_b4;
        v5 = *(uint64_u *)v3;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b4:
        v2 = v2 + 48;
    } while ((v1 << 4) + (v1 << 5) != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
