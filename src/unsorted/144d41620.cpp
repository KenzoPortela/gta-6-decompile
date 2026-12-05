#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d41620.h"
#include "unsorted/140007de0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/144d41550.h"

struct class_146740a10 *class_146740a10::ctor(struct class_14663e220 *a2)
{
    struct s_144d41620_35 *v1;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor(a2);
    this->vt = ((struct class_146740a10_vtbl *)((void *)&g_146740a10));
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    this->f0x60_64 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    return this;
}
