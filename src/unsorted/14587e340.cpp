#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587e340.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1400708e0.h"
#include "unsorted/140070920.h"
#include "unsorted/1407421e0.h"
#include "unsorted/1407423b0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/141b851e0.h"
#include "unsorted/1454a7930.h"

struct class_1465b8590 *class_146646620::vf2(uint64_t a2)
{
    struct class_1465b8590 *v1;

    v1 = (struct class_1465b8590 *)sub_141b851e0();
    if (v1 != NULL) {
        ((struct class_1465b8590 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1465b8590 *class_1465b8590::ctor(struct class_146646620 *a2, uint64_t a3)
{
    struct s_140c71100_0 *v1;

    ((struct class_1465b8540 *)((struct class_1465b8540 *)this))->ctor(((struct class_146646640 *)(a2)), a3);
    this->vt = ((struct class_1465b8590_vtbl *)((void *)&g_1465b8590));
    this->f0xc0_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    this->f0xe8_64 = 0xffffffffffffffff;
    this->f0xf0_64 = 0;
    v1 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v1, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 216)), a2->f0xa0_64, ((void *)(this->f0xb0_64)), 5);
    return this;
}
