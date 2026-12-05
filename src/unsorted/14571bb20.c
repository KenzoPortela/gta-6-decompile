#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571bb20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140e6a070.h"
#include "unsorted/1452a3c20.h"

struct s_14571bb20_1 *sub_14571bb20(struct s_14571bb20_0 *a1, struct s_14571bb20_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = (v2 << 5) + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        sub_1452a3c20(a2, *(uint64_u *)v3);
        a2->f0x18_64 = *(uint64_u *)(v3 + 24);
        *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)(v3 + 8);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    sub_140e6c1c0(v1 + (v2 << 5));
    return a2;
}
