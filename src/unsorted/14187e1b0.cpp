#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14187e1b0.h"

int8_t class_1463e2920::vf4()
{
    sub_14187e1c0(this);
    return 1;
}

float sub_14187e1c0(struct class_1463e2920 *a1)
{
    struct class_1463e28d0 *v1;
    uint32_t v2, v4;
    float v3;

    v1 = (struct class_1463e28d0 *)a1->f0x10_64;
    v2 = (f32_to_i32_trunc(255.0f * v1->f0x20_f32) << 24) | (((f32_to_i32_trunc(255.0f * v1->f0x1c_f32) & 0xff) << 16) | ((f32_to_i32_trunc(255.0f * v1->f0x24_f32) & 0xff) << 8));
    a1->f0x30_32 = v2;
    v3 = 255.0f * v1->f0x18_f32;
    v4 = ((uint32_t)f32_to_i64_trunc(v3) << 24) | ((((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x14_f32) & 0xff) << 16) | (uint16_t)((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x10_f32) << 8) | ((uint32_t)f32_to_i64_trunc(255.0f * v1->f0xc_f32) & 0xff));
    a1->f0x34_32 = v4;
    a1->f0x2c_32 = v2;
    a1->f0x28_32 = v4;
    return v3;
}
