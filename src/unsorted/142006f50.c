#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142006f50.h"
#include "unsorted/140001000.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140d65680.h"

int8_t sub_142006f50(struct s_1406ffbb0_0 *a1)
{
    uint128_t v1;
    bool v2;

    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 1, -1.0f, -1.0f, 1,   &v1);
    v2 = as_f32((uint32_t)sub_140d65680(a1)) > as_f32((uint32_t)v1);
    return v2;
}
