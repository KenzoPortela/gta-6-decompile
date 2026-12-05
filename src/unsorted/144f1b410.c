#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f1b410.h"
#include "unsorted/14001a4e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/143102ac0.h"

uint128_t sub_144f1b410(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7;
    float v6;

    if (*(uint8_t *)&g_14a210ca8 == 0) {
        v1 = *(uint128_t *)&g_14a15dff0;
        *(uint128_t *)a1 = v1;
        return v1;
    }
    v2 = *(uint128_t *)&g_14a210c80;
    v3 = *(uint128_t *)&g_14a210c90;
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v2), v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (0.0f >= v6) {
        v7 = *(uint128_t *)&g_14a210c80;
        *(uint128_t *)a1 = v7;
        return v7;
    }
    if (!(v6 >= *(float_u *)&g_14a210ca0)) {
        *(uint128_t *)a1 = v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v2);
        return v2;
    }
    v1 = *(uint128_t *)&g_14a15dff0;
    *(uint128_t *)a1 = v1;
    return v1;
}
