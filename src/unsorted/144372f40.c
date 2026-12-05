#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144372f40.h"
#include "unsorted/1406578a0.h"

float sub_144372f40(struct s_144372f40_0 *a1, float a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;

    a1->f0xc_8 = 0;
    local_28 = *(uint128_t *)a3;
    v1 = sub_14065c600(a1->f0x8_32, &local_28);
    a1->f0x2c_32 = v1;
    a1->f0x28_32 = v1;
    a1->f0x20_32 = as_u32(a2);
    return as_f32((uint32_t)v1);
}
