#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424c8ec0.h"
#include "unsorted/140526b10.h"
#include "unsorted/140526fa0.h"
#include "unsorted/140527070.h"
#include "unsorted/1424c8e30.h"

struct class_1461f5e20 *class_1461f5e20::ctor_2(struct class_1461f5e20 *a2)
{
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)this))->ctor_2(((struct class_1461f6980 *)(a2)));
    this->vt = ((struct class_1461f5e20_vtbl *)((void *)&g_1461f5e20));
    this->f0x90_64 = a2->f0x90_64;
    a2->f0x90_64 = 0;
    return this;
}
