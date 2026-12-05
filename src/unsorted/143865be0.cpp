#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143865be0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140b49d70.h"
#include "unsorted/142e5d1d0.h"
#include "unsorted/143865780.h"
#include "unsorted/144f97130.h"

void class_14638aef0::vf1(uint64_t a2, uint32_t a3)
{
    struct class_146514430 *v1;

    v1 = (struct class_146514430 *)sub_144f97130(280);
    if (v1 != NULL) {
        ((struct class_146514430 *)(v1))->ctor(a2, this, a3);
    }
    return;
}

struct class_146514430 *class_146514430::ctor(uint64_t a2, struct class_14638aef0 *a3, uint32_t a4)
{
    ((struct class_1465158d0 *)((struct class_1465158d0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_146514430_vtbl *)((void *)&g_146514430));
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x110_64 = 0;
    return this;
}

struct class_1465158d0 *class_1465158d0::ctor(uint64_t a2, struct class_14638aef0 *a3, uint32_t a4)
{
    ((struct class_146514310 *)((struct class_146514310 *)this))->ctor(a2, ((struct class_14638ae70 *)(a3)), a4);
    this->vt = ((struct class_1465158d0_vtbl *)((void *)&g_1465158d0));
    return this;
}
