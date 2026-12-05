#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433e3d0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014650.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140462760.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/144d9e2f0.h"

int8_t sub_14433e3d0(struct s_14433e3d0_0 *a1, struct s_14433e3d0_1 *a2)
{
    struct s_14433e3d0_32 *v1;
    uint64_t v2, v3, v5, v7;
    uint8_t v4;
    struct s_14433e3d0_33 *v6;
    struct s_14433e3d0_34 *v8;
    struct s_14433e3d0_35 *v9;

    if (a1 != NULL) {
        v1 = (struct s_14433e3d0_32 *)a1->f0x48_64;
        v2 = v1->f0x20_64;
        v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
        if (v3 == 0) {
            v4 = 0;
            return v4 & (uint8_t)v3;
        }
        v5 = v3 << 3;
        v6 = (struct s_14433e3d0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
        v7 = v5 + (v3 << 6);
        while (v6->f0x40_32 != 0x5d751dbc) {
            if (v7 == 72) {
                v3 = v5;
                v4 = 0;
                return v4 & (uint8_t)v3;
            }
            v6 = (void *)v6 + 72;
            v7 = v7 - 72;
        }
        v8 = (struct s_14433e3d0_34 *)sub_144d9e2f0(v6, 0x2927259a);
        v9 = (struct s_14433e3d0_35 *)sub_144d9e2f0(v6, 0xf2fdb384);
        v4 = 1;
        if (v8 == NULL) {
            v3 = 0;
            return v4 & (uint8_t)v3;
        }
        if (v8->f0x4_8 == 1) {
            a2->f0x0_32 = v8->f0x8_32;
            if (v9 != NULL && v9->f0x4_8 == 1) {
                a2->f0x4_32 = v9->f0x8_32;
                v3 = v4;
                return v4 & (uint8_t)v3;
            }
        }
        v3 = 0;
        return v4 & (uint8_t)v3;
    }
    return 0;
}

void sub_14433e490(struct class_1463cc000 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_48;

    v1 = (void *)a1->f0x2a0_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)a2 = 0;
    if (a1->f0x15c_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        local_48 = 0;
        if ((uint8_t)sub_14433e3d0(VCALL(v1, 37)(v1, *(uint16_u *)(a1->f0x160_64 + (v2 << 1))), &local_48) == 0) goto continue_b7;
        if (v2 >= a1->f0x15c_32) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)(a1->f0x170_64 + (v2 << 2));
        }
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), local_48, *(uint128_u *)a2);
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < a1->f0x15c_32);
    return;
}
