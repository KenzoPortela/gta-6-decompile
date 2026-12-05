#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413997a0.h"
#include "unsorted/140489030.h"

void class_146544e10::vf12()
{
    this->vt->vf1__purecall(this, ((char *)((void *)this)) + 16, ((char *)((void *)this)) + 20);
    sub_1413997d0(this); return;
}

void sub_1413997d0(struct class_146544e10 *a1)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a1->vt->vf3__purecall(a1, 0));
    a1->f0x8_f32 = v1;
    if (v1 > 1.0f) {
        v2 = 0x3f800000;
    } else {
        if (!(0.0f > v1)) {
            return;
        }
        v2 = 0;
    }
    sub_140489030(((struct class_146544f20 *)(a1)), v2); return;
}
