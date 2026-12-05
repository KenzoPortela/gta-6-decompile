#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b458b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140127220.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140321c30.h"
#include "unsorted/1404933f0.h"
#include "unsorted/140a60570.h"
#include "unsorted/144db7b80.h"
#include "unsorted/145212d60.h"
#include "unsorted/1452cbb00.h"

__regs_t sub_141b458b0(struct s_141b458b0_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    struct s_141b458b0_32 *v1;
    struct s_141b458b0_33 *v2;
    struct s_141b458b0_35 *v3;
    struct s_1452cda60_0 *v4;
    struct s_1452cda60_1 *v5;

    v1 = (struct s_141b458b0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_141b458b0_33 *)sub_145213ad0(v1->f0x40_64);
    if (v2 != NULL) {
        v1 = (struct s_141b458b0_32 *)sub_144db7b80(v2->f0x9c_32);
        if (v1 != NULL && (*(uint32_u *)((void *)v1 + 20) & 0x8000880) != 0) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
    }
    if (a1->f0x28_32 == 0) {
        v3 = (struct s_141b458b0_35 *)sub_140a60be0(v2, 0);
        if (v3 != NULL) {
            sub_1452cda10(v3->f0x40_64);
            v4 = (struct s_1452cda60_0 *)v3->f0x48_64;
            v5 = (struct s_1452cda60_1 *)sub_1452cda10(v3->f0x40_64);
            sub_1452cda60(v4, v5, 1, 1);
        }
        a1->f0x28_32 = 1;
    }
    return __tailcall(sub_141b45970(a1, a2));
}

float sub_141b45970(struct s_141b45970_0 *a1, float a2)
{
    float v1;

    v1 = f32_max_x86(a1->f0x2c_f32, a2);
    a1->f0x2c_f32 = v1;
    return v1;
}
