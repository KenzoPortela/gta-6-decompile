#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb99d0.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/140c3ccd0.h"
#include "unsorted/144fb9a80.h"

int32_t sub_144fb99d0(struct s_144fb99d0_0 *a1, struct s_144fb99d0_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2, v4;
    uint32_t v5;

    if ((void *)a2 != a1) {
        v1 = a1->f0x28_32;
        a2->f0x28_32 = v1;
        if (v1 != 0) {
            v2 = 0;
            do {
                *(uint32_u *)((void *)a2 + v2) = *(uint32_u *)((void *)a1 + v2);
                v2 = v2 + 4;
            } while ((uint64_t)((int64_t)v1 << 2) != v2);
        }
        v3 = a1->f0x44_32;
        a2->f0x44_32 = v3;
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint32_u *)((void *)a2 + v4 + 44) = *(uint32_u *)((void *)a1 + v4 + 44);
                v4 = v4 + 4;
            } while ((uint64_t)((int64_t)v3 << 2) != v4);
        }
    }
    a2->f0x48_64 = a1->f0x48_64;
    a2->f0x50_64 = a1->f0x50_64;
    a2->f0x58_8 = a1->f0x58_8;
    *(v256_u *)((void *)a2 + 92) = *(v256_u *)((void *)a1 + 92);
    sub_144fb9a80((void *)a2 + 124, a1->f0x7c_16);
    *(uint128_u *)((void *)a2 + 126) = *(uint128_u *)((void *)a1 + 126);
    v5 = a1->f0x8d_32;
    a2->f0x8d_32 = v5;
    return v5;
}
