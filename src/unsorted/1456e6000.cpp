#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e6000.h"
#include "unsorted/140140f80.h"
#include "unsorted/1405d8710.h"

void class_14633cc60::vf4(float a2, float a3, uint32_t a4)
{
    bool v1;
    float v2;
    void *v3;

    v1 = a4 == 1;
    this->f0x14_f32 = a2 * 0.01f;
    v2 = *(float_u *)(g_1461664d0 + ((uint64_t)v1 << 2));
    this->f0x20_f32 = v2;
    this->f0xfc_f32 = v2 * this->f0x1c_f32;
    this->f0xf0_f32 = f32_max_x86(0.0f, f32_fma(a3, 0.25f, -20.0f));
    v3 = ((char *)((void *)this)) + ((uint32_t)v1 << 4);
    this->f0x100_32 = *(uint32_u *)(((char *)(v3)) + 116);
    this->f0x104_32 = *(uint32_u *)(((char *)(v3)) + 120);
    this->f0x108_32 = *(uint32_u *)(((char *)(v3)) + 124);
    this->f0x10c_32 = *(uint32_u *)(((char *)(v3)) + 128);
    return;
}
