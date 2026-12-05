#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccbb20.h"
#include "unsorted/1402e3f20.h"

void class_14653f470::vf3()
{
    ((struct class_14653f3f0 *)((struct class_14653f3f0 *)((uint64_t)this + 32)))->vf3(); return;
}

void class_14653f470::vf4()
{
    return;
}

void class_14653f3f0::vf3()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        v2 = 32;
    } else {
        if (v1 != 2) {
            return;
        }
        v2 = 36;
    }
    this->f0x28_f32 = *(float_u *)(((char *)((void *)this)) + v2) + 1e-6f;
    return;
}
