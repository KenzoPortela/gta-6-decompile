#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ec73c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144ec73e0.h"

float sub_144ec73c0(struct s_144ec73e0_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = sub_144ec73e0(a1);
    *(uint32_u *)a2 = v1;
    return as_f32((uint32_t)v1);
}
