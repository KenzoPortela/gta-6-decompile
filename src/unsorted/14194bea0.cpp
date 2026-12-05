#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194bea0.h"
#include "unsorted/140a76730.h"
#include "unsorted/1418f9be0.h"
#include "unsorted/1418f9c10.h"
#include "unsorted/144f97130.h"

void class_14630fe20::class_14630ff60__vf8_off1()
{
    struct class_14630ff60 *v1;

    v1 = (struct class_14630ff60 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14630ff60 *)(v1))->ctor_2(this);
    }
    return;
}

struct class_14630ff60 *class_14630ff60::ctor_2(struct class_14630fe20 *a2)
{
    ((struct class_14630fe20 *)((struct class_14630fe20 *)this))->ctor(a2->f0x10_64);
    this->vt = ((struct class_14630ff60_vtbl *)((void *)&g_14630ff60));
    *(ptr_u *)(((char *)((void *)this)) + 8) = (void *)&g_14630ffb8;
    this->f0x18_64 = a2->f0x18_64;
    return this;
}
