#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea2d70.h"
#include "unsorted/140062b10.h"
#include "unsorted/140062b20.h"
#include "unsorted/140062b50.h"
#include "unsorted/140090b80.h"
#include "unsorted/140513ea0.h"
#include "unsorted/1430e44d0.h"
#include "unsorted/144f56510.h"

int32_t sub_144ea2d70(void)
{
    float v1, v5;
    uint64_t v2, v3, v6;
    int64_t v4;

    v1 = as_f32((uint32_t)sub_144f566a0());
    *(float_u *)&g_14a951c90 = v1;
    v2 = sub_144ea2ec0();
    v3 = sub_140062b10();
    v4 = (uint32_t)v2;
    v5 = (float)(int32_t)v3 / (float)v4;
    *(float_u *)&g_14a951c90 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v5 < 0.4f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32))) * v1;
    if (*(uint32_u *)&g_14a951ccc != 0) {
        v6 = 0;
        do {
            sub_144ea2e10(*(uint64_u *)(*(uint64_u *)&g_14a951cd0 + (v6 << 3)));
            v4 = *(uint32_u *)&g_14a951ccc;
            v6 = v6 + 1;
        } while (v6 < (uint64_t)v4);
    }
    return v4;
}

void sub_144ea2e10(struct s_144ea2e10_0 *a1)
{
    uint128_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_144ea2e10_32 *v5;

    v1 = sub_144ea2e50(a1);
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            v4 = v4 + 1;
            v5->f0x38_f32 = as_f32((uint32_t)v1) * v5->f0x24_f32;
        } while (v2 != v4);
    }
    return;
}

float sub_144ea2e50(struct s_144ea2e70_0 *a1)
{
    uint128_t v1;

    v1 = sub_144ea2e70(a1);
    return as_f32((uint32_t)v1) * *(float_u *)&g_14a951c90;
}

float sub_144ea2e70(struct s_144ea2e70_0 *a1)
{
    float v1, v3;
    void *v2;
    uint32_t v4;

    v1 = a1->f0x10c_f32;
    if (v1 != 3.4028235e38f) {
        v2 = (void *)a1 + 268;
    } else {
        v2 = (void *)a1->f0xd0_64;
    }
    v3 = *(float_u *)v2;
    if (v3 > 1.0f) {
        v4 = 0x3f800000;
    } else {
        v4 = as_u32(v3);
    }
    if (0.0f > v3) {
        v4 = 0;
    }
    return as_f32(v4);
}

int32_t sub_144ea2ec0(void)
{
    uint128_t v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_144ea2ec0_32 *v6;
    float v7;

    v1 = sub_140513ea0();
    v2 = *(uint32_u *)&g_14a951ccc;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a951cd0;
        v5 = 0;
        v3 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if (as_f32((uint32_t)v1) * as_f32((uint32_t)v1) > v6->f0x100_f32) {
                v7 = (float)(int64_t)(uint64_t)(uint32_t)sub_140062b20(v6);
                v3 = v3 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_140062b50(v6)) * v7);
            }
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    return v3;
}
