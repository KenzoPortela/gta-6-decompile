#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c47d80.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144f97130.h"

void sub_144c47d80(uint64_t a1)
{
    ((struct class_146707880 *)((struct class_146707880 *)sub_144f97130(152)))->ctor(a1); return;
}

struct class_146707880 *sub_144c47db0(uint64_t a1, void *a2)
{
    struct class_146707880 *v1;

    v1 = ((struct class_146707880 *)(*(ptr_u *)a2));
    ((struct class_146707880 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146707880 *class_146707880::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146707880_vtbl *)((void *)&g_146707880));
    return this;
}
