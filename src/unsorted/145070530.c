#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145070530.h"
#include "unsorted/1401a7930.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144ef3620.h"

float sub_145070530(uint32_t a1, float a2)
{
    uint128_t v1;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = sub_144e67210(sub_144ef3620(a1));
    sub_1401a7930(35, &local_3c, &local_40);
    return as_f32((uint32_t)v1) * as_f32(local_3c) * f32_max_x86(a2 * as_f32(local_40), 1.0f);
}
