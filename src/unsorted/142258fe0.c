#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142258fe0.h"
#include "unsorted/140008a30.h"
#include "unsorted/1409cfce0.h"

uint64_t sub_142258fe0(void *a1, void *a2, struct s_142258fe0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a5;
    ((float (*)(FD_ANYARGS))sub_1409cfce0)(&local_30, &local_2c, &local_38, &local_34,   &v2);
    if (a4 == 67) {
        v3 = (uint128_t)as_u32((as_f32(local_38) + as_f32(local_30) - a3->f0x0_f32) * 0.5f);
    } else {
        v2 = a4;
        if (a4 == 82) {
            v3 = (uint128_t)as_u32(as_f32(local_38) - a3->f0x0_f32);
        } else if (a4 != 76) {
            v3 = 0;
        } else {
            v3 = local_30;
        }
    }
    if (v1 == 66) {
        v4 = (uint128_t)as_u32(as_f32(local_34) - a3->f0x4_f32);
    } else if (v1 == 67) {
        v4 = (uint128_t)as_u32((as_f32(local_34) + as_f32(local_2c) - a3->f0x4_f32) * 0.5f);
        v2 = v1;
    } else if (v1 != 84) {
        v4 = 0;
        v2 = v1;
    } else {
        v4 = local_2c;
        v2 = v1;
    }
    *(uint64_u *)a1 = v_fadd32x4((uint128_t)*(uint64_u *)a2, v_shuffle32x4(v3, v4, 0, 4, 2, 3));
    return v2;
}
