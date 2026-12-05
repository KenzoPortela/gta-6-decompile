#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b09630.h"
#include "unsorted/141cacca0.h"
#include "unsorted/1426e6a70.h"
#include "unsorted/143ba2cc0.h"
#include "unsorted/14461b510.h"
#include "unsorted/144e634f0.h"

void class_1466d53c0::vf12()
{
    struct s_144b09630_33 *v1;
    struct s_144b09630_34 *v2;
    float v3, v4;
    uint8_t local_38[8];

    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        return;
    }
    v1 = (struct s_144b09630_33 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144b09630_34 *)v1->f0x928_64;
        if (v2 != NULL && (uint8_t)(v2->f0xc_8 - 1) <= 1) {
            v3 = *(float_u *)&g_14a951438;
            *(uint128_t *)(((char *)((void *)v1)) + 2704) = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v3), 0, 1, 4, 3);
            sub_143ba2cc0(((struct s_143ba2cc0_0 *)(v2)), local_38);
            v4 = *(float_u *)&local_38[4] * 0.5f;
            v1->f0x908_f32 = f32_fma(v4, v3, v2->f0xd4_f32 - v4);
        }
    }
    return;
}
