#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b88a0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140306b30.h"

float class_1465b8e30::vf3()
{
    float v1;

    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 24)))->vf10(0);
    v1 = f32_max_x86(this->f0x8_f32, 0.001f);
    this->f0x8_f32 = v1;
    return v1;
}
