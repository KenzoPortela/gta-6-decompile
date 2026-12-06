#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141830da0.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140c3b8f0.h"
#include "unsorted/140e06e90.h"
#include "unsorted/14144ee20.h"
#include "unsorted/14167f190.h"
#include "unsorted/1416a7280.h"
#include "unsorted/141830f70.h"
#include "unsorted/141a2a680.h"
#include "unsorted/1454352a0.h"

struct class_14637e0e0 *class_14637e0e0::vf2(uint32_t a2)
{
    struct s_141830da0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1463803e0 *)((struct class_1463803e0 *)this))->ctor_4();
    if (a2 == 0) {
        return this;
    }
    v1 = *(ptr_u *)&g_147c342c0;
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463803e0::ctor_4()
{
    struct s_141830e80_32 *v1, *v2;
    uint16_t v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_28[16];

    this->vt = (void *)&g_14637e0e0;
    v1 = (struct s_141830e80_32 *)this->f0x238_64;
    if (v1 != NULL) {
        sub_1454352a0(v1);
        v2 = (struct s_141830e80_32 *)this->f0x238_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x238_64 = 0;
    }
    v3 = this->f0x24a_16;
    if (v3 < 2048) {
        sub_140c3b8f0(v3);
    }
    sub_141a2a7c0(local_28, this);
    sub_141a2a850(local_28);
    sub_14144f040(this);
    v4 = this->f0xe4_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        v6 = 0;
        do {
            sub_141830f70(*(uint32_u *)((void *)this + v6 + 232));
            v6 = v6 + 40;
        } while (v5 != v6);
    }
    this->f0xe0_64 = 8;
    this->vt = (void *)&g_1463803e0;
    ((struct class_14637ffa0 *)((struct class_14637ffa0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2();
    return;
}
