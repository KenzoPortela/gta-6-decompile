#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f56510.h"
#include "unsorted/140049600.h"
#include "unsorted/1400580d0.h"
#include "unsorted/1400919e0.h"
#include "unsorted/14095c640.h"
#include "unsorted/143102ac0.h"
#include "unsorted/145285440.h"

int8_t sub_144f56510(struct s_144f56510_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = a1->f0x10_64;
    if ((((uint32_t)v1 & 0x800001) | a1->f0x6e0_64) != 0) {
        return 0;
    }
    if (((uint32_t)v1 & 0x4000004) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f565d0)(a1->f0x6d8_32,   &v2);
        if (as_f32((uint32_t)v2) >= 1.0f) {
            a1->f0x10_64 = v1 | 0x800000;
        }
        v3 = sub_144f56590();
        return as_f32((uint32_t)v3) > as_f32((uint32_t)v2);
    }
    a1->f0x10_64 = v1 | 0x800000;
    return 0;
}

float sub_144f56590(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f;
}

uint64_t sub_144f565d0(uint32_t a1)
{
    struct s_144f565d0_32 *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    uint32_t v6, v7;

    sub_144f566a0();
    v1 = (struct s_144f565d0_32 *)sub_145288ff0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_144f565d0_32 *)v1->f0x10_64;
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = v3->f0x0_32;
        v7 = v3->f0x4_32;
        if (v6 == v7) break;
        v1 = (struct s_144f565d0_32 *)sub_144f56660(v6, v7);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return v4 * 3;
        }
        if (v5 == 1) {
            return (uint64_t)v1;
        }
        v3 = (void *)v3 + 12;
        v4 = v4 + 1;
        v5 = v5 - 1;
    }
    return (uint64_t)v1;
}

int8_t sub_144f56660(uint32_t a1, uint32_t a2)
{
    return sub_144f56670(*(uint32_u *)&g_14ab5cdd0, a1, a2);
}

int8_t sub_144f56670(int32_t a1, int32_t a2, int32_t a3)
{
    if (a2 > a3) {
        if (((a1 >= a2) | (a1 < a3)) != 0) {
            return 1;
        }
    } else if (((a1 >= a2) & (a1 < a3)) != 0) {
        return 1;
    }
    return 0;
}

float sub_144f566a0(void)
{
    return f32_min_x86(*(float_u *)&g_14a4a7d20 * *(float_u *)&g_14a4a7d30 * *(float_u *)&g_14a4a7d10, *(float_u *)&g_14a4a7d24) * *(float_u *)&g_14a4a7d3c;
}
