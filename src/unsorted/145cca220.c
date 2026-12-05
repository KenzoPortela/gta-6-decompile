#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cca220.h"
#include "unsorted/140001000.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1458a8660.h"

int8_t sub_145cca220(struct s_14062de50_0 *a1)
{
    uint128_t v1, v2;

    v1 = sub_1458a8660(a1);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v2);
    return as_f32((uint32_t)v1) + 10.0f >= as_f32((uint32_t)v2);
}
