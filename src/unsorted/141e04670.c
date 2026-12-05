#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e04670.h"
#include "unsorted/141cc0aa0.h"
#include "unsorted/144d9a260.h"

void sub_141e04670(struct s_141e04670_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v7, *v9;
    uint64_t v3, v6, v8, v10;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 76) = 0;
            v5 = v4 + 80;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 72) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 60) = 0;
            v7 = v4 + 64;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 56) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 28) = 0;
            v9 = v4 + 32;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v9 = 0;
            v3 = v3 + 96;
        } while ((uint64_t)((uint32_t)v1 << 5) * 3 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
