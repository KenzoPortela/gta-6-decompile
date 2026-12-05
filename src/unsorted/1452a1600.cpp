#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a1600.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140090640.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1452a16c0.h"

void class_1465ea340::vf29(void *a2, struct s_14001b8c0_0 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(uint32_u *)sub_144e46d50(a2);
    sub_1452a16c0(((struct class_1465e71e0 *)(this)), local_68, v1);
    local_78 = 0;
    local_a8 = *(uint128_t *)a2;
    sub_144e46d60(local_98, &local_a8);
    v2 = *(uint32_u *)local_98;
    v3 = *(uint32_u *)&local_98[4];
    v4 = *(uint32_u *)&local_98[8];
    local_88 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
    sub_144f155d0(&local_78, ((void *)(this->f0x30_64)), &local_88);
    sub_144f15670(a3, this->f0x30_64, &local_78);
    return;
}
