#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418321f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140070400.h"
#include "unsorted/140d9a540.h"
#include "unsorted/1455db8cc.h"

int32_t class_1466503a0::class_1463ca1c0__vf29_off1()
{
    sub_141832220(this);
    this->sub_140d9a740(((char *)((void *)this)) + 2484);
    return 0;
}

float sub_141832220(struct class_1466503a0 *a1)
{
    float v1, v2, v4, v5, v6;
    uint32_t v3;
    bool v7;

    v1 = a1->f0x990_f32;
    if (!(v1 >= 0.0f)) {
        return v1;
    }
    v2 = a1->f0x98c_f32;
    if (v1 == v2) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = as_u32(v1);
    } else {
        sub_1455db994();
        v3 = a1->f0x990_32;
        v2 = a1->f0x98c_f32;
    }
    v4 = a1->f0x994_f32;
    v5 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (!(as_f32(v3) > v2)) {
        if (!(v2 > as_f32(v3))) {
            return as_f32(v3);
        }
        v6 = f32_fma(-v4, v5, v2);
        v7 = !(as_f32(v3) > v6);
    } else {
        v6 = f32_fma(v4, v5, v2);
        v7 = !(v6 > as_f32(v3));
    }
    a1->f0x98c_f32 = v6;
    if (!v7) {
        a1->f0x98c_32 = v3;
    }
    return as_f32(v3);
}
