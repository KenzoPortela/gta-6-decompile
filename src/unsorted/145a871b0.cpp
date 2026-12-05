#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a871b0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407e13c0.h"
#include "unsorted/14101e810.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/141de4d80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14551cc70.h"

struct class_1466620d0 *class_1466620d0::vf0(uint32_t a2)
{
    struct s_145a871b0_32 *v1;

    ((struct class_146661fa0 *)((struct class_146661fa0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146661fa0::ctor_2()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146661fa0_vtbl *)((void *)&g_1466620d0));
    this->f0x110_64 = (uint64_t)&g_146662050;
    this->f0x134_32 = 0;
    v1 = this->f0x138_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->vt = ((struct class_146661fa0_vtbl *)((void *)&g_146661fa0));
    this->f0xb8_64 = (uint64_t)&g_146662050;
    this->f0xdc_32 = 0;
    v2 = this->f0xe0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0x68_64 = (uint64_t)&g_146662050;
    this->f0x8c_32 = 0;
    v3 = this->f0x90_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x20_64 = (uint64_t)&g_1466620a0;
    if (this->f0x4a_16 != 0) {
        v4 = this->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
