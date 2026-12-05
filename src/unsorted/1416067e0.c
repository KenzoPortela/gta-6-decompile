#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416067e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140340810.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/144eda820.h"
#include "unsorted/14578f8a0.h"

void sub_1416067e0(struct s_1416067e0_0 *a1)
{
    struct s_14578f8a0_0 *v1;
    struct s_141606880_0 *v2;
    struct s_1416067e0_32 *v3;
    int32_t v4;
    uint64_t v5;

    sub_141606860(a1);
    if (*(uint32_u *)(a1->f0x18_64 + 156) == 0) {
        return;
    }
    v1 = (struct s_14578f8a0_0 *)sub_144eda820(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141606880_0 *)sub_14578f8a0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1416067e0_32 *)a1->f0x18_64;
    v4 = v3->f0x9c_32;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            sub_141606880(v2, *(uint32_u *)((void *)v3 + v5 + 124));
            v5 = v5 + 4;
            if ((uint64_t)((int64_t)v4 << 2) == v5) break;
        }
    }
    return;
}

void sub_141606860(struct s_141606860_0 *a1)
{
    if (a1->f0x30_64 != 0) {
        sub_14578f920((void *)a1 + 32, a1); return;
    }
    return;
}

void sub_141606880(struct s_141606880_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6, v7;

    v1 = a1->f0x210_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 464;
        v3 = (int64_t)v1 << 3;
        v4 = v2;
        v5 = v3;
        while (*(uint32_u *)v4 != a2) {
            if (v5 == 8) {
                v4 = (void *)a1 + v3 + 464;
                break;
            }
            v4 = v4 + 8;
            v5 = v5 - 8;
        }
        if ((uint64_t)v4 != (uint64_t)v2 + v3) {
            v6 = (uint64_t)v4 - (uint64_t)v2;
            if ((uint32_t)(~v6 >> 3) != 0) {
                v7 = (uint64_t)v2 + (v6 & 0x7fffffff8) + 4;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                return;
            }
        }
        if (v1 == 8) {
            return;
        }
    }
    a1->f0x210_32 = v1 + 1;
    v8 = (void *)a1 + ((int64_t)v1 << 3);
    *(uint32_u *)(v8 + 464) = a2;
    *(uint32_u *)(v8 + 468) = 1;
    return;
}
