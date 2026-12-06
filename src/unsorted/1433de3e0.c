#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433de3e0.h"
#include "unsorted/1406bcb70.h"
#include "unsorted/1406bce60.h"
#include "unsorted/141b85ae0.h"
#include "unsorted/144d9a260.h"

void sub_1433de3e0(struct s_1433de3e0_0 *a1)
{
    struct s_1406bce60_0 *v1;
    void *v2, *v6, *v7;
    uint32_t v3;
    uint64_t v4, v5, v8, v9;

    v1 = (struct s_1406bce60_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_1406bce60(v1);
        a1->f0x28_64 = 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x1c_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 12) = 0;
            v7 = v6 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        v2 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v9 = a1->f0x10_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
