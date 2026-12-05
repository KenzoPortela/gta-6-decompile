#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b3410.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140350610.h"
#include "unsorted/141cbd500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f65410.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145220e30.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453159b0.h"

void sub_1456b3410(struct s_1456b3410_0 *a1, struct s_1456b3410_1 *a2)
{
    struct s_1456b3410_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9;
    uint64_t v4, v11;
    void *v10;
    uint128_t local_918;
    uint8_t local_908[32];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    if (a1->f0x28_32 != 0) {
        return;
    }
    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_141cbd500(local_8e8);
    *(uint64_u *)&local_8e8[1136] = 0x800000000;
    *(uint32_u *)&local_2b8[568] = 384;
    v1 = *(ptr_u *)local_8e8;
    v1->f0x1f_8 = (v1->f0x1f_8 & 0xf8) | 6;
    v1->f0x8_64 = sub_1452b3730(384);
    sub_144f65410(local_8e8, (void *)a1 + 8);
    v2 = *(uint128_t *)a2->f0x8_64;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = sub_145220e30();
    v5 = (uint128_t)as_u32(*(float_u *)(a1->f0x0_64 + 12) * *(float_u *)&g_14abbef4c);
    v6 = *(uint128_t *)a2->f0x20_64;
    v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v4 + 112), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2));
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = a2->f0x28_32;
    v10 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_908 = v7;
    local_918 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)&local_908[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v6);
    sub_1453159b0(v10, local_908, &local_918);
    sub_1400d0610(local_8e8, 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v11 = *(uint64_u *)&local_8e8[1576];
    if ((uint64_t)local_2b8 != v11 && v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(local_8e8);
    return;
}
