#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145855130.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140100770.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1412fce60.h"
#include "unsorted/1414d7220.h"
#include "unsorted/141777370.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/141a3eb30.h"
#include "unsorted/141b3b980.h"
#include "unsorted/141b3b9d0.h"
#include "unsorted/142ce8ff0.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/145324560.h"
#include "unsorted/145324a90.h"

int8_t class_1463594a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145855130_32 *v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = (struct s_145855130_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = sub_1458551d0(((struct s_1402112f0_0 *)(v2 + 16)), ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32))));
            v4 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0xe8af27dc);
            if (as_f32((uint32_t)v3) > as_f32((uint32_t)v4)) {
                return 1;
            }
        }
    }
    return 0;
}

float sub_1458551d0(struct s_1458551d0_0 *a1, uint64_t a2)
{
    uint128_t v1, v3, v6;
    float v2, v4, v5, v7;

    ((void (*)(FD_ANYARGS))sub_1451e9ee0)(a1->f0x344_32, 0,   &v1);
    v2 = as_f32((uint32_t)sub_145855410(((void *)(a1->f0x58_64)))) * as_f32((uint32_t)v1);
    ((void (*)(FD_ANYARGS))sub_1458552b0)(a1,   &v3);
    v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)sub_1458553b0(a2));
    v5 = v2 * (v4 * as_f32((uint32_t)sub_145855300(((struct s_1400016d0_33 *)(a1->f0x58_64)))));
    ((void (*)(FD_ANYARGS))sub_145855280)(  &v6);
    v7 = v5 * (as_f32((uint32_t)v6) * as_f32((uint32_t)sub_145855260(((struct s_1400016d0_33 *)(a1->f0x58_64)))));
    return v7;
}

uint128_t sub_145855260(struct s_145855350_0 *a1)
{
    if (a1 != NULL) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145855350)(a1)));
    }
    return 0x3f800000;
}

void sub_145855280(void)
{
    (void)((uint8_t)sub_144db8060() != 0);
    return;
}

void sub_1458552b0(struct s_144f01450_0 *a1)
{
    struct s_1458552b0_32 *v1;

    v1 = (struct s_1458552b0_32 *)sub_144f01450(a1);
    if (v1 != NULL) {
        (void)((uint8_t)sub_140377170(v1->f0x12d8_64) != 0);
    }
    return;
}

float sub_145855300(struct s_145855300_0 *a1)
{
    struct s_145855300_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145855300_32 *)sub_144f3a1d0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1419dc990(((void *)(v1->f0x1488_64)), v1->f0x1490_16) != 0) {
                return *(float_u *)&g_149dc5540;
            }
        }
    }
    return 1.0f;
}

void sub_145855350(struct s_145855350_0 *a1)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_141777370(&local_14, a1);
    v1 = local_14;
    sub_141b3b980(&local_18, a1->f0x9c_32);
    (void)(sub_141b3b9d0(local_18, v1) != 0);
    return;
}

float sub_1458553b0(uint64_t a1)
{
    struct s_1458553b0_32 *v1;
    uint32_t v2;
    uint8_t local_28[16];

    sub_145324580(((struct s_140d885d0_0 *)(local_28)), ((void *)(a1)));
    v1 = (struct s_1458553b0_32 *)sub_145324560(((struct s_140d885d0_0 *)(local_28)));
    if (v1 != NULL) {
        if ((uint8_t)sub_141a3ecf0(v1->f0x20_32) != 0) {
            v2 = *(uint32_u *)&g_149dc553c;
            sub_145324a90(((struct s_140006c10_32 *)(local_28)));
            return as_f32(v2);
        }
    }
    v2 = 0x3f800000;
    sub_145324a90(((struct s_140006c10_32 *)(local_28)));
    return as_f32(v2);
}

float sub_145855410(void *a1)
{
    uint32_t v1;
    struct s_145855410_32 *v2;
    struct s_145855410_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        local_38 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_145855410_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v3 = (struct s_145855410_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 116);
            if (v3 == NULL) {
                v1 = 0x3f800000;
            } else {
                v1 = v3->f0x3c_32;
            }
        }
    }
    return as_f32(v1);
}
