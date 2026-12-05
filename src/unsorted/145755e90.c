#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145755e90.h"
#include "unsorted/1410be730.h"
#include "unsorted/14138e0a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145755f80.h"

struct s_145755e90_0 *sub_145755e90(struct s_145755e90_0 *a1, struct s_145755e90_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5, *v7, *v8, *v9, *v10;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_1410be730(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        if ((v1 & 0xfffffff) == 2) {
            v3 = sub_145503b80(v2, 87);
            sub_145755f80(a1, (uint32_t)v3);
            v4 = a1->f0x0_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x10_64;
                v6 = 0;
                do {
                    *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                    *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                    v6 = v6 + 784;
                } while ((uint64_t)v4 * 784 != v6);
            }
            sub_1413900c0(a1, a2);
            return a1;
        }
    }
    a1->f0x0_32 = v1;
    v7 = (void *)a1 + 32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v8 = (void *)a1->f0x10_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x10_64 = (uint64_t)v7;
    v9 = (void *)a2 + 32;
    v10 = (void *)a2->f0x10_64;
    if (v9 == v10) {
        v9 = v10;
    } else {
        a1->f0x10_64 = (uint64_t)v10;
        a2->f0x10_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 2;
    *(uint64_u *)v9 = 0x8080808080808080;
    *(uint64_u *)(v9 + 8) = 0x8080808080808080;
    *(uint64_u *)(v9 + 784) = 0x8080808080808080;
    *(uint64_u *)(v9 + 792) = 0x8080808080808080;
    return a1;
}
