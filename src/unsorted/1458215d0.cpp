#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458215d0.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144c65b20.h"

struct class_146706740 *sub_1458215d0(uint64_t a1, void *a2)
{
    struct class_146706740 *v1;

    v1 = ((struct class_146706740 *)(*(ptr_u *)a2));
    ((struct class_146706740 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146706740 *class_146706740::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146706740_vtbl *)((void *)&g_146706740));
    return this;
}
