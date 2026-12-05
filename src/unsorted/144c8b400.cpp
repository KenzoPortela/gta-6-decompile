#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8b400.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/144f97130.h"

void sub_144c8b400(uint64_t a1)
{
    ((struct class_1466ff8c0 *)((struct class_1466ff8c0 *)sub_144f97130(168)))->ctor(a1); return;
}

struct class_1466ff8c0 *sub_144c8b430(uint64_t a1, void *a2)
{
    struct class_1466ff8c0 *v1;

    v1 = ((struct class_1466ff8c0 *)(*(ptr_u *)a2));
    ((struct class_1466ff8c0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_1466ff8c0 *class_1466ff8c0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1466ff8c0_vtbl *)((void *)&g_1466ff8c0));
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    return this;
}
