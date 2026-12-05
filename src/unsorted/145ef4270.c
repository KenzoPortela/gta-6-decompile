#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ef4270.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141f8bad0.h"
#include "unsorted/141fbb710.h"
#include "unsorted/1425ad550.h"
#include "unsorted/144d9a260.h"

struct s_145ef4270_0 *sub_145ef4270(struct s_145ef4270_0 *a1, struct s_145ef42c0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_145ef42c0(a1, a2);
    }
    return a1;
}

int32_t sub_145ef42c0(struct s_145ef42c0_0 *a1, struct s_145ef42c0_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v7, *v8;
    uint64_t v6, v9;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_1425ad5e0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                v7 = v5 + v6;
                if (v7 != NULL) {
                    v8 = v4 + v6;
                    *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 + 16);
                    *(uint128_u *)v7 = *(uint128_u *)v8;
                }
                v6 = v6 + 24;
            } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v6);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
