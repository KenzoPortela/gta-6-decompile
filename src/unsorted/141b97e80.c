#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b97e80.h"
#include "unsorted/140007d70.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14018ad80.h"
#include "unsorted/14018d860.h"
#include "unsorted/140253860.h"
#include "unsorted/142a8ffe0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145008a70.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/1452cbb00.h"

void sub_141b97e80(struct s_141b97e80_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1452cda60_0 *v4;
    struct s_1452cda60_1 *v5;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_30;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    a1->f0xb4_16 = 1;
    a1->f0x98_64 = 0xffffffffffffffff;
    v1 = (void *)a1 + 164;
    v2 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(v1, local_40);
    if (*(uint32_u *)local_40 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_40 = v2 | 0xffffffff00000000;
        sub_145213ee0(local_40, &local_30);
        v3 = local_30;
        sub_145213ee0(v1, &local_38);
        if (v3 != local_38) {
            v4 = (struct s_1452cda60_0 *)a1->f0x48_64;
            v5 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            sub_1452cda60(v4, v5, 0, 0); return;
        }
    }
    sub_141b97f50(a1);
    v4 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v5 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
    sub_1452cda60(v4, v5, 0, 0); return;
}

uint64_t sub_141b97f50(struct s_141b97f50_0 *a1)
{
    uint32_t v1, v3, v8, v9;
    uint64_t v2, v10;
    struct s_144dd3550_0 *v4;
    uint16_t v5, v6;
    void *v7;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = sub_145009180(v1);
    if (v2 == 0) {
        return v2;
    }
    v2 = VCALL(v2, 8)(v2);
    if (v2 == 0) {
        return v2;
    }
    sub_142a94ad0(v2, local_28);
    v3 = *(uint32_u *)local_28;
    v2 = sub_144dd3550(sub_144ddb100(0), v3, 30);
    if (v2 == 0) {
        return v2;
    }
    v4 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_145213fe0((uint8_t)*(uint32_u *)(v2 + 6), *(uint32_u *)(v2 + 10), &local_20);
    v2 = sub_144dd3550(v4, local_20, 52);
    if (v2 != 0) {
        v5 = *(uint16_u *)(v2 + 7);
        if (v5 == 0) {
            v2 = v5;
        } else {
            v6 = *(uint16_u *)(v2 + 5);
            if (v6 >= v5) {
                v2 = v5;
            } else {
                v7 = (void *)(v2 + ((uint64_t)v6 << 3));
                sub_145213fe0((uint8_t)*(uint32_u *)(v7 + 9), *(uint32_u *)(v7 + 13), local_28);
                a1->f0xa4_64 = *(uint64_u *)local_28;
                v8 = (uint32_t)*(uint16_u *)(v2 + 5) + 1;
                v9 = *(uint16_u *)(v2 + 7);
                v10 = v8 / v9;
                *(uint16_u *)(v2 + 5) = v8 % v9;
                v2 = v10;
            }
        }
    }
    return v2;
}
