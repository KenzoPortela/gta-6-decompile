#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe3550.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_141fe3550(struct s_141fe3550_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v8, *v9, *v11, *v13;
    uint64_t v2, v3, v4, v7, v10, v12, v14;
    uint16_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        if (v5 != NULL) {
            *(v256_u *)(v5 + 28) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
        }
        v4 = v4 + 64;
    } while (v2 != v4);
    v6 = a1->f0xa_16;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            v8 = v1 + v7;
            *(uint32_u *)(v8 + 44) = 0;
            v9 = v8 + 48;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 40) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v8 + 28) = 0;
            v11 = v8 + 32;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v8 + 24) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v8 + 12) = 0;
            v13 = v8 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v8 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v7 = v7 + 64;
            if ((uint32_t)v6 << 6 == v7) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
