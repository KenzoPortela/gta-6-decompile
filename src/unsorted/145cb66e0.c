#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb66e0.h"
#include "unsorted/1406c9a20.h"
#include "unsorted/1407fe850.h"
#include "unsorted/141d11c60.h"
#include "unsorted/142618010.h"
#include "unsorted/145719c00.h"

void sub_145cb66e0(void *a1)
{
    uint128_t v1, v3;
    int32_t v2;
    int64_t v4;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_14766b108;
    *(uint32_u *)&g_1469c3f18 = v2;
    *(uint128_t *)&g_147669790 = v1;
    v3 = (uint128_t)as_u32((float)v2);
    *(uint128_t *)&g_147669780 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v4 = f32_to_i64_trunc(*(float_u *)&g_147669790);
    *(uint32_u *)&g_1468bba40 = (uint32_t)sub_145719c70(v4, (uint32_t)v4);
    return;
}
