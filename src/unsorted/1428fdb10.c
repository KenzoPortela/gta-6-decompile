#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428fdb10.h"
#include "unsorted/140ca8720.h"

int8_t sub_1428fdb10(void *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5;

    v1 = *(uint8_t *)&g_147b95780;
    if (v1 == 0) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)a1;
        *(uint8_t *)&g_147b95780 = 1;
        v4 = (uint64_t)v2;
        v5 = (uint64_t)v3;
        *(uint128_t *)&g_147b95790 = v_shuffle32x4(v_fadd32x4(v_shuffle64x2(v4, v4, 0, 0), v_shuffle64x2(v5, v5, 0, 0)), v_fsub32x4(v3, v2), 4, 5, 2, 3);
    }
    return v1 ^ 1;
}
