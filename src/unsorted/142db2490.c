#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db2490.h"
#include "unsorted/1407cae10.h"
#include "unsorted/141416f80.h"
#include "unsorted/142db2510.h"
#include "unsorted/144df2420.h"
#include "unsorted/1457e6290.h"

void sub_142db2490(struct s_142db2490_0 *a1)
{
    float v1;
    int32_t v2;

    sub_142db2510(a1->f0x8_64);
    v1 = *(float_u *)(sub_144df8430(a1) + 64);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))) {
        return;
    }
    if ((a1->f0x10_8 & 1) == 0 && (a1->f0x14_8 & 1) == 0) {
        v2 = a1->f0xc0_32;
        if (v2 >= 0) {
            if ((uint8_t)sub_1407caee0(a1->f0xbc_32, (uint32_t)v2) == 0) {
                return;
            }
        }
        sub_1457e62f0(a1, 0xffffffff); return;
    }
    return;
}
