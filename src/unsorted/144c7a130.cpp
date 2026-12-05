#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7a130.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144f97130.h"

void sub_144c7a130(uint64_t a1)
{
    ((struct class_146703190 *)((struct class_146703190 *)sub_144f97130(160)))->ctor(a1); return;
}

struct class_146703190 *sub_144c7a160(uint64_t a1, void *a2)
{
    struct class_146703190 *v1;

    v1 = ((struct class_146703190 *)(*(ptr_u *)a2));
    ((struct class_146703190 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146703190 *class_146703190::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146703190_vtbl *)((void *)&g_146703190));
    this->f0x98_32 = 0;
    return this;
}
