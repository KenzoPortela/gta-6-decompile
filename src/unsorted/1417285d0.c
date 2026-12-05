#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417285d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/1403c91f0.h"
#include "unsorted/140a34c60.h"
#include "unsorted/140f1f4e0.h"
#include "unsorted/140fcc180.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/141b975d0.h"
#include "unsorted/1446673a0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e71090.h"
#include "unsorted/144ef6280.h"
#include "unsorted/145049640.h"
#include "unsorted/14588b8c0.h"
#include "unsorted/145aab8f0.h"

void sub_1417285d0(struct class_14665cbc0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (sub_145049640(v1) != 0) {
        if ((uint8_t)sub_144e23920(v1) != 0) {
            sub_141728610(a1); return;
        }
    }
    return;
}

void sub_141728610(struct class_14665cbc0 *a1)
{
    struct s_14588b9c0_1 *v1;
    struct s_141728610_32 *v2;
    struct s_141728610_33 *v3;
    uint32_t v4, v7, v9;
    uint64_t v5, v6, v11, v12, v13;
    uint8_t v8;
    struct s_141728610_34 *v10;
    uint32_t local_54;
    uint8_t local_50[8];

    if ((a1->f0x132_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_14588b9c0_1 *)sub_140fcc180(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141728610_32 *)a1->f0x10_64;
    v3 = (struct s_141728610_33 *)sub_144db7b80(v2->f0x9c_32);
    v4 = v3->f0x10_32;
    if ((v4 >> 29) & 1) {
        v5 = a1->f0x130_64;
        if (((uint8_t)v5 & 0x10) == 0) {
            a1->f0x130_64 = v5 | 0x10;
        }
    }
    if ((v4 >> 30) & 1) {
        v6 = a1->f0x130_64;
        if (((uint8_t)v6 & 8) == 0) {
            a1->f0x130_64 = v6 | 8;
        }
    }
    v7 = v2->f0x9c_32;
    v8 = (uint8_t)sub_144e71090(v7);
    if ((v8 != 0 ? (v4 >> 30) & 1 : (v4 >> 29) & 1) != 0) {
        return;
    }
    if (v8 == 0) {
        if ((uint8_t)sub_141b975d0(v7) == 0 || (v3->f0x15_8 & 8) == 0) {
            v9 = v7;
        } else {
            v10 = (struct s_141728610_34 *)sub_144ef6280(v7);
            if (v10 == NULL) {
                v9 = v7;
            } else {
                v10->f0x35_8 = v10->f0x35_8 & 0xf7;
                v9 = v2->f0x9c_32;
            }
        }
        sub_1417e0260(v9, local_50);
        sub_140019da0(*(uint32_u *)&local_50[4], &local_54);
        sub_14588b9c0(v2, v1, local_54);
        sub_144667a90(a1->f0x10_64, a1->f0x130_64);
        v11 = a1->f0x130_64;
        if (((uint8_t)v11 & 0x10) != 0) {
            return;
        }
        v12 = v11 | 0x10;
    } else {
        sub_145aab8f0(v2, v1, 1, 0);
        v13 = a1->f0x130_64;
        if (((uint8_t)v13 & 8) != 0) {
            return;
        }
        v12 = v13 | 8;
    }
    a1->f0x130_64 = v12;
    return;
}
