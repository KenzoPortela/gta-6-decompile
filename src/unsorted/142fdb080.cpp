#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fdb080.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140810f10.h"
#include "unsorted/14188c450.h"
#include "unsorted/141a16520.h"
#include "unsorted/142fe6ff0.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/145404590.h"

void class_1463afad0::vf12(struct s_140067360_1 *a2)
{
    struct s_142fdb080_32 *v1;
    uint64_t v2;
    uint32_t v3, v10;
    struct s_142fdb080_33 *v4;
    struct s_143cac6a0_0 *v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];

    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return;
    }
    v1 = (struct s_142fdb080_32 *)this->f0x10_64;
    if ((this->f0x820_8 & 0x10) != 0 && (this->f0x861_8 & 0x40) != 0) {
        sub_142fe6ff0(a2, v1, ((struct s_1400044d0_32 *)(((char *)((void *)this)) + 1856)));
    }
    if ((this->f0x862_8 & 2) != 0) {
        sub_142fe7190(this, a2, v1);
    }
    v2 = sub_142fe7690(this, v1, a2->f0x0_32);
    v3 = v1->f0x9c_32;
    v4 = (struct s_142fdb080_33 *)sub_1450ed6c0(v3);
    if (v4 == NULL || v4->f0x14c_8 == 0 || v4->f0x10_64 == 0) {
        return;
    }
    v5 = (struct s_143cac6a0_0 *)sub_144e63d10(v3);
    if ((uint8_t)v2 == 0) {
        sub_145404590(v3, local_38);
        v6 = *(uint32_u *)local_38;
        v7 = *(uint32_u *)&local_38[4];
        v8 = *(uint32_u *)&local_38[8];
        v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64))));
    } else {
        v9 = *(uint128_t *)(((char *)((void *)v5)) + 1568);
    }
    v10 = a2->f0x0_32;
    local_58 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 1584), 0, 1, 6, 3);
    local_48 = v9;
    sub_143cac6a0(v5, v10, &local_48, &local_58, 0, 1);
    a2->f0x4_8 = 1;
    return;
}
