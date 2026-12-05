#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4b9b0.h"
#include "unsorted/1406237a0.h"
#include "unsorted/142316b80.h"
#include "unsorted/142a46ec0.h"

int8_t class_146319480__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4bb20(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319480__vf1(uint64_t a1, void *a2)
{
    sub_142a4bb20(a2);
    return a2;
}

int32_t class_146319480__vf4(void)
{
    return *(uint32_u *)&g_147bc7d68;
}

int32_t class_146319480__vf14(uint64_t a1, struct s_142a4ba10_1 *a2)
{
    struct s_142a4ba10_33 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t v11, v12;
    uint8_t local_40[8];

    if (*(uint8_t *)(a2->f0x18_64 + 8) != 3) {
        return 2;
    }
    v1 = (struct s_142a4ba10_33 *)a2->f0x10_64;
    sub_142316e40((void *)v1 + 16, local_40);
    v2 = *(float_u *)local_40;
    v3 = *(float_u *)&local_40[4];
    if (!f32_lessgreater(v2, 0.0f) && !f32_unordered(v2, 0.0f) && v3 == 0.0f) {
        return 2;
    }
    v4 = f32_fma(v3, v3, v2 * v2);
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = v5 * -0.5f * f32_fma(v5, v4 * v5, -3.0f);
    if (v4 > 0.0f) {
        v7 = v6 * v3;
    } else {
        v7 = 0.0f;
    }
    v8 = as_f32((uint32_t)-(int32_t)(0.0f < v4) & as_u32(v6 * v2));
    v9 = f32_fma(v8, v8, v7 * v7);
    v10 = as_f32(rsqrtss(as_u32(v9)));
    acosf(f32_fma(-v8, 0.0f, v7) * (v10 * 0.5f) * f32_fma(v10, v9 * v10, -3.0f));
    v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 57.295776f), 0, 32);
    ((void (*)(FD_ANYARGS))sub_140623aa0)(v1->f0x18_64, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), v12, insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v11), 57.295776f, -0.0f)), 0, 32)), v12);
    return 2;
}

void sub_142a4bb20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fb98;
    return;
}
