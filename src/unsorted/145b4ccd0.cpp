#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4ccd0.h"
#include "unsorted/141dcdde0.h"
#include "unsorted/1432d8b30.h"

int8_t class_1463e2850::vf4()
{
    sub_145b4cce0(this);
    return 1;
}

float sub_145b4cce0(struct class_1463e2850 *a1)
{
    struct class_1463e2800 *v1;
    float v2;
    uint32_t v3;

    v1 = (struct class_1463e2800 *)a1->f0x10_64;
    v2 = 255.0f * v1->f0x14_f32;
    v3 = ((uint32_t)f32_to_i64_trunc(v2) << 24) | (((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x10_f32) & 0xff) << 16) | (uint16_t)((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x1c_f32) << 8) | ((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x18_f32) & 0xff);
    a1->f0x28_32 = v3;
    a1->f0x2c_32 = (uint32_t)v1->f0xa5_8 << 8;
    a1->f0x34_32 = 0;
    a1->f0x30_32 = v3;
    return v2;
}
