#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142106900.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1400c8100.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145647140.h"

uint128_t sub_142106900(struct s_142106900_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1400c8100_0 *v3;
    void *v4, *v6;
    uint128_t v5;
    float v7;
    uint128_t local_3b98;
    uint8_t local_3b88[15192];

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x20_64 + 612);
    *(uint64_u *)&local_3b88[15184] = 0;
    v2 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16);
    sub_144f626a0(local_3b88, (void *)v3 + 32, sub_1400c8100(v3), 0);
    v4 = *(ptr_u *)&local_3b88[15184];
    VCALL(v4, 18)(v4, &local_3b98, 1);
    v5 = local_3b98;
    v6 = *(ptr_u *)&local_3b88[15184];
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 0);
    }
    if ((uint8_t)sub_144ead9e0(v1) != 0) {
        v7 = 60.0f;
    } else {
        v7 = 20.0f;
    }
    return v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v7), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
}
