#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db2490.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1407cae10.h"
#include "unsorted/141416f80.h"
#include "unsorted/142db2510.h"
#include "unsorted/144df2420.h"
#include "unsorted/1457e6290.h"

uint64_t sub_142db2490(struct s_142db2490_0 *a1)
{
    struct s_142db2490_32 *v1;
    float v2;
    int32_t v3;

    sub_142db2510(a1->f0x8_64);
    v1 = (struct s_142db2490_32 *)sub_144df8430(a1);
    v2 = v1->f0x40_f32;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        return (uint64_t)v1;
    }
    if ((a1->f0x10_8 & 1) == 0 && (a1->f0x14_8 & 1) == 0) {
        v3 = a1->f0xc0_32;
        if (v3 >= 0) {
            v1 = (struct s_142db2490_32 *)sub_1407caee0(a1->f0xbc_32, (uint32_t)v3);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return (uint64_t)v1;
            }
        }
        return sub_1457e62f0(a1, 0xffffffff);
    }
    return (uint64_t)v1;
}
