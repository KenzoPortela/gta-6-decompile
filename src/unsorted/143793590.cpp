#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143793590.h"
#include "unsorted/140057650.h"
#include "unsorted/14007a980.h"
#include "unsorted/140086830.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/143793460.h"
#include "unsorted/1443bb710.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1458d15e0.h"
#include "unsorted/1458d15f0.h"

int32_t class_14650d620::vf5(struct s_140086830_43 *a2)
{
    struct s_140a22d30_0 *v1;
    struct s_1437935f0_1 *v2;
    uint32_t v3;
    uint128_t local_28;

    v1 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v2 = (struct s_1437935f0_1 *)sub_140a22d30(v1, a2->f0x8_8);
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 2160);
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1437935f0(&local_28, v2, this->f0x10_32));
    return v3;
}

struct class_14659e650 *class_14650d620__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc03f0));
}

int8_t sub_1437935f0(void *a1, struct s_1437935f0_1 *a2, uint32_t a3)
{
    uint128_t v1, v3, v5, v6, v7;
    float v2, v4;
    uint64_t v8, v9;
    uint8_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (((uint8_t)((a3 & 0x20) >> 5) | (a3 == 0)) == 0) {
        v1 = atan2f(*(uint128_u *)(((char *)((void *)a2)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x54_32);
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v3 = fmodf(v2 + as_f32((uint32_t)v1), 6.2831855f);
        v4 = as_f32((uint32_t)v3) - v2;
        v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
        v6 = *(uint128_t *)a1;
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v7 = local_68;
        local_98 = v6;
        local_88 = v7;
        v8 = sub_1458d15f0(sub_1443bb740(&local_88, v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v1)), v1, v5), v5), &local_98));
        v9 = sub_1458d15e0((uint32_t)v8);
        v10 = (a3 >> ((uint32_t)v9 & 0x1f)) & 1;
    } else {
        v10 = 1;
    }
    return v10;
}
