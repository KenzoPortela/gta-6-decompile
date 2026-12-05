#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6ae40.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451e87f0.h"

void sub_144c6ae40(uint64_t a1)
{
    ((struct class_146704ed0 *)((struct class_146704ed0 *)sub_144f97130(168)))->ctor(a1); return;
}

struct class_146704ed0 *sub_144c6ae70(uint64_t a1, void *a2)
{
    struct class_146704ed0 *v1;

    v1 = ((struct class_146704ed0 *)(*(ptr_u *)a2));
    ((struct class_146704ed0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146704ed0 *class_146704ed0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146704ed0_vtbl *)((void *)&g_146704ed0));
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)));
    return this;
}
