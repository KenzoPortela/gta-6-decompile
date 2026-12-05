#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210f400.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1417cba00.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145255c10.h"

int8_t sub_14210f400(struct s_14210f400_0 *a1, uint8_t a2)
{
    struct s_14210f400_32 *v1;
    uint128_t v2, v3, v4;
    uint8_t v5;
    uint64_t v6, v9, v10;
    uint32_t v7, v8;

    if ((a1->f0x130_16 & 0x11) != 1) {
        return 0;
    }
    if ((uint8_t)VCALL(a1, 132)(a1)   == 0) {
        return 0;
    }
    if ((a1->f0x130_8 & 2) == 0) {
        v1 = (struct s_14210f400_32 *)a1->f0x10_64;
        v2 = VCALL(a1, 141)(a1);
        v3 = VCALL(a1, 140)(a1);
        v4 = sub_145255c10(v1->f0xf8_16, v3, v2);
        if (a1->f0x4d4_f32 >= as_f32((uint32_t)v4)) {
            return 1;
        }
    } else {
        if (a2 == 0) {
            v5 = 0;
        } else {
            v6 = sub_144fd53c0();
            v7 = a1->f0x4d8_32;
            if ((uint32_t)sub_144dc06d0(v7, (uint32_t)v6) > 0x240c83ff) {
                v5 = 0;
            } else {
                v8 = a1->f0x4dc_32;
                v9 = sub_144fd53c0();
                v5 = v8 >= (uint32_t)sub_144dc06d0(v7, (uint32_t)v9);
            }
        }
        v10 = sub_1417cba00(*(uint32_u *)(a1->f0x10_64 + 156));
        if ((uint8_t)v10 == 0 && v5 == 0) {
            return 1;
        }
    }
    return 0;
}
