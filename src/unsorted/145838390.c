#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145838390.h"
#include "unsorted/141af5b20.h"

uint128_t sub_145838390(struct class_14669b6b0 *a1, float a2)
{
    uint128_t v1, v3;
    void *v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = (void *)a1 + 36;
    v3 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    *(uint128_u *)v2 = v3;
    return v3;
}
