#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145755ff0.h"
#include "unsorted/1410be730.h"
#include "unsorted/14138e0a0.h"
#include "unsorted/145503b80.h"
#include "unsorted/145755f80.h"

struct s_145755ff0_0 *sub_145755ff0(struct s_145755ff0_0 *a1, struct s_145755ff0_1 *a2)
{
    void *v1, *v6, *v8, *v9;
    uint32_t v2, v3, v5;
    uint64_t v4, v7;

    v1 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 2;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(v1 + 8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 816) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 824) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if ((((v2 & 0xfffffff) == 2) & (v3 != 0)) == 1) {
        v4 = sub_145503b80(v3, 87);
        sub_145755f80(a1, (uint32_t)v4);
        v5 = a1->f0x0_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x10_64;
            v7 = 0;
            do {
                *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 784;
            } while ((uint64_t)v5 * 784 != v7);
        }
        sub_1413900c0(a1, a2);
    } else {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x4_32 = 0;
        a1->f0x10_64 = (uint64_t)v1;
        v8 = (void *)a2 + 32;
        v9 = (void *)a2->f0x10_64;
        if (v8 == v9) {
            v8 = v9;
        } else {
            a1->f0x10_64 = (uint64_t)v9;
            a2->f0x10_64 = (uint64_t)v8;
        }
        a2->f0x0_32 = 2;
        *(uint64_u *)v8 = 0x8080808080808080;
        *(uint64_u *)(v8 + 8) = 0x8080808080808080;
        *(uint64_u *)(v8 + 784) = 0x8080808080808080;
        *(uint64_u *)(v8 + 792) = 0x8080808080808080;
    }
    return a1;
}
