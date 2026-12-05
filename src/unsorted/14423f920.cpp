#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423f920.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1403099a0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/14423f8a0.h"
#include "unsorted/144a1e5f0.h"
#include "unsorted/145073c10.h"

void class_1465b9980::vf14()
{
    struct s_14423f920_32 *v1;
    void *v2;
    float v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_14423f920_34 *v6;

    v1 = (struct s_14423f920_32 *)this->f0x48_64;
    v2 = (void *)sub_140309e30(((struct s_140007f80_0 *)(this)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 1)(v2, 0xb5c4028c)   == 0) {
        return;
    }
    v3 = *(float_u *)((uint8_t)sub_1407fbdd0(this->f0x20_32, ((void *)(this->f0x28_64)), v1->f0x48_32) != 0 ? (uint64_t)v1 + 76 : (uint64_t)v1 + 20);
    if ((this->f0x90_8 & 1) == 0) {
        v4 = *(float_u *)&g_14a958364;
        v5 = v1->f0x50_f32;
    } else if (*(uint8_t *)(((char *)(sub_145073c10())) + 3057) != 1) {
        v6 = (struct s_14423f920_34 *)sub_145073c10();
        v4 = *(float_u *)&g_14a958364;
        if (v6->f0xbf2_8 == 0) {
            v5 = v1->f0x50_f32;
        } else {
            v5 = 0.0f;
        }
    } else {
        v5 = 0.0f;
        v4 = *(float_u *)&g_14a958364;
    }
    this->f0x80_f32 = v3;
    this->f0x88_f32 = v5;
    this->f0x8c_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
        this->f0x78_f32 = v3;
        v7 = as_f32(this->f0x84_32);
    } else {
        v8 = this->f0x7c_f32;
        v9 = f32_fma(v5 * v4, 2.0f, 1.0f);
        v10 = v5 * v5 * v4;
        v11 = v10 * v4;
        v12 = 1.0f / (v11 + v9);
        v13 = this->f0x78_f32;
        this->f0x78_f32 = f32_fma(v8, v4, f32_fma(v13, v9, v11 * v3)) * v12;
        v7 = f32_fma(v10, v3 - v13, v8) * v12;
    }
    this->f0x7c_f32 = v7;
    v14 = this->f0x78_f32;
    this->f0x60_f32 = v14;
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v14 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return;
}
