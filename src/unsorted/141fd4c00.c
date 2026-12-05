#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd4c00.h"
#include "unsorted/1407e4b60.h"
#include "unsorted/140962c70.h"
#include "unsorted/1409ac800.h"

int8_t sub_141fd4c00(struct s_1409ac800_0 *a1)
{
    uint128_t v1;
    float v2;

    v1 = sub_1409ac800(a1);
    v2 = *(float_u *)&g_14a951a40;
    return v2 * v2 >= as_f32((uint32_t)v1);
}
