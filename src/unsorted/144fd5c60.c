#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd5c60.h"
#include "unsorted/140901c60.h"
#include "unsorted/144f87000.h"

void sub_144fd5c60(struct s_144fd5c60_0 *a1)
{
    uint32_t v1;

    a1->f0x16c_64 = a1->f0x16c_64 & *(uint64_u *)&g_1492dd318;
    a1->f0x174_32 = a1->f0x174_32 & *(uint32_u *)&g_1492dd320;
    sub_144fd5cd0((void *)a1 + 5296);
    a1->f0x1d1c_32 = 0x3f800000;
    v1 = a1->f0x170_32;
    if (((uint8_t)v1 & 4) != 0) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xf45_8, 0) == 0) {
            a1->f0x170_32 = v1 & 0xfffffffb;
        }
    }
    return;
}

uint128_t sub_144fd5cd0(struct s_144fd5cd0_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x30_f32;
    if (v1 == 3.0f) {
        v2 = a1->f0x34_f32;
        if (v2 == 0.0f) {
            return (uint128_t)as_u32(v2);
        }
    }
    if (a1->f0x38_8 == 0) {
        a1->f0x30_32 = 0x40400000;
    }
    if (a1->f0x39_8 != 0) {
        return sub_1409072e0(a1);
    }
    a1->f0x34_32 = 0;
    return sub_1409072e0(a1);
}
