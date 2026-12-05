#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e6560.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400fac80.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1412c5900.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"
#include "unsorted/144ee2e80.h"

void sub_1412e6560(struct s_144ede720_0 *a1, struct s_1412e6560_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1412e65a0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1412e65a0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_1412e65a0(v1, local_c); return;
        }
    }
    return;
}

void sub_1412e65a0(struct s_1412e65a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    float v2, v6;
    void *v3, *v7;
    struct s_1412e65a0_32 *v4;
    uint128_t v8, v9;

    v1 = (uint32_t)sub_1412e6690(a2);
    if (a1->f0x65c_32 == v1) {
        return;
    }
    v2 = a1->f0x664_f32;
    if (v2 != 0.0f) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    if ((uint8_t)VTCALL(v3, 1)(a1, v3)   != 0) {
        v4 = (struct s_1412e65a0_32 *)sub_144ee2e80(a1->f0x10_64, a1->f0x18_64, 7);
        if (v4 == NULL) {
            v5 = v1;
        } else {
            v6 = v4->f0x5c_f32;
            if (v6 != 1.0f && v6 != 0.0f && (v4->f0x50_8 != 0 || v4->f0x51_8 == 1)) {
                v7 = (void *)v4 + 64;
                v8 = sub_1400fac80(v7, v6);
            } else {
                v8 = (uint128_t)as_u32(v6);
            }
            if (!(as_f32((uint32_t)v8) > 0.0f)) {
                v5 = v1;
            } else {
                v9 = *(uint128_t *)((void *)a1 + 1392);
                *(uint128_t *)((void *)a1 + 1520) = *(uint128_t *)((void *)a1 + 1344);
                *(uint128_t *)((void *)a1 + 1536) = v9;
                v5 = a1->f0x65c_32;
            }
        }
    } else {
        v5 = v1;
    }
    a1->f0x610_32 = v5;
    a1->f0x65c_32 = v1;
    a1->f0x664_32 = 0;
    return;
}

uint64_t sub_1412e6690(int32_t a1)
{
    if (a1 <= 501289386) {
        if (a1 == -455129387) {
            return 0;
        }
        if (a1 == -1439997029) {
            return 3;
        }
        if (a1 != -26230764) {
            return (uint64_t)(a1 == 916082243) * 5;
        }
        return 1;
    }
    if (a1 == 1788823072) {
        return 2;
    }
    if (a1 != 501289387) {
        return (uint64_t)(a1 == 916082243) * 5;
    }
    return 4;
}
