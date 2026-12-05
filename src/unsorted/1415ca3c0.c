#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415ca3c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140fa98f0.h"

int8_t sub_1415ca3c0(struct s_140faa580_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = sub_140faa580(a1);
    return as_f32((uint32_t)v1) > *(float_u *)(a2 + 92);
}
