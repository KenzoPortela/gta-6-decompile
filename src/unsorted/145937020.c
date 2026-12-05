#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145937020.h"
#include "unsorted/141af5b20.h"

uint128_t sub_145937020(struct s_145937020_0 *a1, void *a2, float a3)
{
    uint128_t v1;
    uint128_t local_48;

    if (!(a1->f0x28_f32 >= 0.0f)) {
        v1 = *(uint128_t *)a2;
        *(uint128_t *)a1 = v1;
        *(uint128_t *)((void *)a1 + 16) = v1;
    } else {
        sub_141b030b0(a1, &local_48);
        *(uint128_t *)a1 = local_48;
        v1 = *(uint128_t *)a2;
        *(uint128_t *)((void *)a1 + 16) = v1;
    }
    a1->f0x28_32 = 0;
    if (a3 >= 0.0f) {
        a1->f0x2c_f32 = a3;
    }
    return v1;
}
