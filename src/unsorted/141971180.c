#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141971180.h"
#include "unsorted/140001000.h"
#include "unsorted/140218100.h"
#include "unsorted/140313280.h"
#include "unsorted/140591410.h"
#include "unsorted/1408dc3e0.h"
#include "unsorted/140b2b210.h"
#include "unsorted/140b2cb00.h"
#include "unsorted/141416f80.h"
#include "unsorted/14186a7b0.h"
#include "unsorted/14290e690.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144ef6280.h"

uint64_t sub_141971180(struct s_141971180_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v6, v7;
    float v2, v8, v9;
    bool v5;
    uint128_t v10;

    v1 = sub_144df8430(a1) + 64;
    v2 = *(float_u *)v1;
    v3 = a1->f0x8_64;
    if ((uint8_t)sub_141971320(v3) != 0) {
        a1->f0x78_8 = 0;
        return sub_14186a7b0(sub_1405926e0(a1));
    }
    v4 = v3 & 0xfffffffffffffff0;
    if (v4 != 0) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v4 + 156)) != 0) {
            v5 = !(0.0f >= v2 + as_f32((uint32_t)a2));
            if (v5 || a1->f0xac_32 <= *(uint32_u *)&g_14abbef40) {
                v6 = sub_140313300(0xdabab33f);
                if (((a3 ^ 1) | v5) == 0) {
                    if ((uint8_t)v6 == 0) {
                        sub_140b2cb00(0xdabab33f, 0, 0, 1.0f, 0);
                        sub_140b2b210(0xdabab33f, 1.0f, 0);
                    }
                } else if ((uint8_t)v6 != 0) {
                    if ((uint32_t)sub_142912670(0xdabab33f) == 0) {
                        sub_142910600(0xdabab33f, 0);
                    }
                }
            }
        }
    }
    v7 = sub_1408dc3e0(sub_1405926e0(a1), a2, 0);
    if (0.0f > as_f32((uint32_t)a2)) {
        v8 = a1->f0x70_f32;
        a1->f0x98_f32 = a1->f0x98_f32 - as_f32((uint32_t)a2);
        if (!(v8 >= *(float_u *)v1)) {
            return v7;
        }
        v7 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        v9 = *(float_u *)v1;
        v7 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_141971360)(a1,   &v10)).reg[0]);
        if (!(v9 > as_f32((uint32_t)v10))) {
            return v7;
        }
        v7 = 0;
    }
    a1->f0x78_8 = v7;
    return v7;
}

int8_t sub_141971320(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 83) & 0x10) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 223) & 0x10) >> 4;
    }
    return v2;
}

__regs_t sub_141971360(struct s_141971360_0 *a1)
{
    struct s_141971360_32 *rax;
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x74_f32;
    if (a1->f0xb9_8 == 1) {
        rax = (struct s_141971360_32 *)sub_144df8430(a1);
        v2 = rax->f0x38_f32;
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= v1), (uint128_t)as_u32(v1), (uint128_t)as_u32(v2 * 0.5f));
    } else {
        v3 = (uint128_t)as_u32(v1);
    }
    return __regs(  (uint64_t)rax,   v3);
}
