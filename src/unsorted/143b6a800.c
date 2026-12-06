#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6a800.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140054f30.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140090e10.h"
#include "unsorted/140093d90.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/1404f7c50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/142079ad0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f91750.h"

int32_t sub_143b6a800(struct s_143b6a800_0 *a1, struct s_143b6a800_1 *a2)
{
    struct s_144ee5920_0 *v1;
    uint16_t v2;
    uint32_t v3, v7, v9;
    uint64_t v4, v11;
    struct s_143b6a800_32 *v5;
    struct s_143b6a800_33 *v6;
    struct s_143b6a800_34 *v8;
    uint128_t v10;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_144ee5920_0 *)sub_144f91750(a1->f0x180_32);
    v2 = a1->f0x170_16;
    if (sub_144f1b9b0(v2) == 0) {
        return 0;
    }
    v3 = a1->f0x1b8_32;
    v4 = sub_144ee5920(v1);
    if ((uint32_t)v4 != -1) {
        v5 = (struct s_143b6a800_32 *)sub_144ee58e0((uint32_t)v4);
        if (v5 != NULL) {
            if (v5->f0xc1_8 <= 3 && (v3 & 2) == 0) {
                return 0;
            }
            sub_14057c410(v1);
            sub_144ee59c0(v1, &local_34);
            v6 = *(ptr_u *)&g_149e576c8;
            v7 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
            sub_144ee6410(&local_38, v7, local_34);
            a2->f0x14_32 = local_38;
        }
    }
    a1->f0x4_32 = 3;
    a1->f0x65_8 = 1;
    a1->f0x118_16 = v2;
    a1->f0x120_64 = a1->f0x178_64;
    v8 = *(ptr_u *)&g_14ab7f648;
    v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    a1->f0x128_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v10 = sub_142079ad0(a1, __noarg);
    a1->f0x48_f32 = as_f32((uint32_t)v10) + a1->f0x48_f32;
    a2->f0x1c_8 = a2->f0x1c_8 | 1;
    v11 = sub_1404f7c50(a1);
    return v11;
}
