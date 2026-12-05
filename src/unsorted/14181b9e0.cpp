#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14181b9e0.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"

struct class_146702490 *sub_14181b9e0(uint64_t a1, void *a2)
{
    struct class_146702490 *v1;

    v1 = ((struct class_146702490 *)(*(ptr_u *)a2));
    ((struct class_146702490 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146702490 *class_146702490::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146702490_vtbl *)((void *)&g_146702490));
    return this;
}
