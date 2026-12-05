#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce3250.h"
#include "unsorted/1441f8da0.h"
#include "unsorted/1441f8dd0.h"
#include "unsorted/14420eea0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1452a1570.h"

void sub_143ce3250(uint8_t a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;
    uint8_t v2;

    if (a1 == 0) {
        sub_1441f8dd0(2);
        *(uint64_u *)(sub_145073c10() + 2604) = 0x40490fdb40c90fdb;
        return;
    }
    sub_1441f8da0(2);
    if (!(6.2831845f > as_f32((uint32_t)a2))) {
        v1 = a2;
    } else {
        v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 3.1415927f), a2, insert128(a2, as_u32(as_f32((uint32_t)a2) + 6.2831855f), 0, 32)), insert128(a2, as_u32(as_f32((uint32_t)a2) + -6.2831855f), 0, 32));
    }
    if (!(3.1415918f > as_f32((uint32_t)a3))) {
        v2 = 6.2831845f > as_f32((uint32_t)a2);
    } else {
        a3 = sub_1452a1570(a3);
        v2 = 1;
    }
    sub_14420eea0(sub_145073c10(), v1, a3, v2); return;
}
