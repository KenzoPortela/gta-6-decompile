#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424342c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140018d40.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144e4cd10.h"

struct s_1424342c0_0 *sub_1424342c0(struct s_1424342c0_0 *a1, struct s_1424342c0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_1424342c0_32 *v3;
    void *v6, *v8;
    struct s_1424342c0_33 *v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a1 + v2 + 8);
            if (v3 != NULL) {
                sub_144dd1d70(v3->f0x30_64);
            }
            v2 = v2 + 88;
        } while ((uint64_t)v1 * 88 != v2);
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    if (a1->f0x0_32 < v4) {
        a1->f0x0_32 = v4;
    }
    v5 = 8;
    do {
        v6 = (void *)a2 + v5;
        v7 = *(ptr_u *)v6;
        v8 = (void *)a1 + v5;
        *(ptr_u *)v8 = v7;
        if (v7 != NULL) {
            sub_144e4e0f0(*(uint64_u *)(v7->f0x30_64 + 16));
        }
        *(uint32_u *)(v8 + 40) = *(uint32_u *)(v6 + 40);
        *(v256_u *)(v8 + 8) = *(v256_u *)(v6 + 8);
        *(v256_u *)(v8 + 48) = *(v256_u *)(v6 + 48);
        *(uint64_u *)(v8 + 80) = *(uint64_u *)(v6 + 80);
        v5 = v5 + 88;
    } while ((uint64_t)v6 + 88 != (uint64_t)a2 + (uint64_t)v4 * 88 + 8);
    a1->f0x4_32 = v4;
    return a1;
}
