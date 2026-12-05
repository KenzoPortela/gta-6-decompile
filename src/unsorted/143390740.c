#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143390740.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/14006bc20.h"
#include "unsorted/14010e490.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ed5cb0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fb3c80.h"
#include "unsorted/14502b780.h"
#include "unsorted/145318110.h"

uint128_t sub_143390740(struct s_143390740_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143390740_32 *v2;
    uint32_t v3;
    struct s_143390740_33 *v4;
    uint128_t v5;
    struct s_143390740_35 *v6;
    struct s_143390740_36 *v7;
    float v8;

    if (((a2 == -1) | (a1 == NULL)) != 0) {
        return 0x3f800000;
    }
    if (a3 == 0) {
        v1 = sub_144fb3c80(a1, (uint32_t)a2);
    } else {
        v1 = sub_14010e490(a1, a3);
    }
    v2 = (struct s_143390740_32 *)sub_144e258f0(a1);
    v3 = a1->f0x9c_32;
    v4 = (struct s_143390740_33 *)sub_144f1bf10(v3);
    if ((((uint32_t)v1 == -1) | (v2 == NULL)) == 0) {
        if ((uint8_t)sub_145318110(v2->f0x170_64, (uint32_t)v1) != 0) {
            v5 = *(uint32_u *)(sub_14502b780(v3) + 324);
            return v5;
        }
    }
    if (v4 == NULL) {
        return 0x3f800000;
    }
    v6 = (struct s_143390740_35 *)sub_144ed5cb0(v4->f0x24_32, v4->f0x30_64, (uint32_t)v1);
    if (v6 == NULL) {
        v5 = 0x3f800000;
    } else {
        v7 = (struct s_143390740_36 *)v6->f0x8_64;
        if ((v7->f0x18_8 & 1) != 0 || (v6->f0x58_32 & 0x40000) != 0) {
            v5 = 0x3f800000;
        } else {
            v8 = v7->f0x8_f32;
            v5 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
        }
    }
    return v5;
}
