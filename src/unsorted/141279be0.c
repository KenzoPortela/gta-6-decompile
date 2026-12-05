#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141279be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140084d70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140a9ae40.h"
#include "unsorted/144ed8740.h"
#include "unsorted/144ffea40.h"
#include "unsorted/1451040e0.h"
#include "unsorted/1451048f0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145461e90.h"
#include "unsorted/145506fb0.h"

void sub_141279be0(struct s_141279be0_0 *a1, uint8_t a2)
{
    struct s_141279be0_32 *v1;
    struct s_141279be0_33 *v2;
    struct s_141279d30_0 *v3;
    struct s_141279be0_34 *v4;
    uint32_t v5;
    uint128_t v6;
    uint16_t v7;
    void *v8;
    uint16_t local_22;

    v1 = (struct s_141279be0_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_141279be0_33 *)sub_144ed8740(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ffea40(v2->f0x54_32) == 0 || a2 == 0) {
            if ((v2->f0x5c_8 & 2) != 0) {
                sub_145461e90(v1, 1, 0);
            }
        } else {
            sub_140a9ae40(v1, 1, 0, 0);
            v3 = (struct s_141279d30_0 *)sub_1451041e0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_141279d30(v3, __noarg, __noarg);
            }
        }
    }
    v4 = (struct s_141279be0_34 *)a1->f0x40_64;
    v5 = v4->f0x34_32;
    if ((((v5 & 0x280000) == 0x80000) | (((uint8_t)v5 & 1) == 0)) == 0) {
        __unknown("unlifted vcvtph2ps",   v4->f0xe4_16,   &v6);
        if (0.0f > as_f32((uint32_t)v6)) {
            v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v7 = a1->f0x74_16;
        if (v7 <= 2047) {
            if (!(0.65f > as_f32((uint32_t)v6))) {
                return;
            }
            sub_141279d20(v7);
            a1->f0x74_16 = 0xffff;
            return;
        }
        if (0.65f > as_f32((uint32_t)v6)) {
            return;
        }
        v8 = (void *)a1 + 116;
    } else {
        if (a1->f0x74_16 <= 2047) {
            return;
        }
        v8 = (void *)a1 + 116;
    }
    sub_145506fb0(&local_22, v1);
    *(uint16_u *)v8 = local_22;
    return;
}

void sub_141279d20(uint16_t a1)
{
    sub_1403375f0(a1); return;
}

void sub_141279d30(struct s_141279d30_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_141279d40(a1->f0x8_64 & 0xfffffffffffffff0, a1, a3); return;
}

uint64_t sub_141279d40(struct s_141279d40_0 *a1, struct s_141279d40_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    int32_t v4;

    v1 = sub_1451042b0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = a2->f0xed_8;
        if (v2 == 0) {
            v3 = *(uint32_u *)&g_14abbef40;
            v4 = v3 - a2->f0x90_32;
            a2->f0x90_32 = v3;
            return sub_1451048f0(*(uint64_u *)*(uint64_u *)&g_149975a58, a1, (a3 & 0xffffffffffffff00) | 2, (uint32_t)(v4 < 200 ? -(v4 - 200) : 0));
        }
        v1 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v1;
}
