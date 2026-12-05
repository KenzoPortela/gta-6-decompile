#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145543760.h"
#include "unsorted/140007c20.h"
#include "unsorted/140031d50.h"
#include "unsorted/140047ce0.h"
#include "unsorted/141b6e120.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/145318110.h"
#include "unsorted/145318170.h"
#include "unsorted/1458025a0.h"

void sub_145543760(struct s_145543760_0 *a1)
{
    struct s_145543760_32 *v1;
    uint16_t v2;
    struct s_144e98ae0_0 *v3;
    uint32_t v4;
    struct s_145543760_34 *v5;
    uint64_t v6;
    uint128_t v7;

    v1 = (struct s_145543760_32 *)sub_144e258f0(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x58_32;
    if ((int16_t)v2 >= 0) {
        return;
    }
    v3 = (struct s_144e98ae0_0 *)v1->f0x170_64;
    v4 = *(uint32_u *)(a1->f0x8_64 + 48);
    if ((uint8_t)sub_145318110(v3, v4) != 0) {
        v5 = (struct s_145543760_34 *)sub_144e98ae0(v3);
        v6 = sub_145318170(v5->f0x78_64, v4);
        if ((uint32_t)sub_1447f6fa0(v5->f0xe0_64, v5->f0x130_64, (uint32_t)v6) != 0) {
            v7 = 0x3e4ccccd;
        } else {
            v7 = 0x40000000;
        }
        sub_1458025a0(a1, v7, 1);
    } else {
        if ((v2 >> 14) & 1) {
            return;
        }
        sub_141b6e120(a1);
    }
    a1->f0x59_8 = a1->f0x59_8 & 0x7f;
    return;
}
