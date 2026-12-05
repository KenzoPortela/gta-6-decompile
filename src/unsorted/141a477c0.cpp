#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a477c0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/1453ffbd0.h"

struct class_14624b950 *class_14624b950::vf1()
{
    struct class_14624b950 *v1;

    v1 = (struct class_14624b950 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14624b950 *)(v1))->ctor(((char *)((void *)this)) + 160);
    }
    return v1;
}

struct class_14624b950 *class_14624b950::ctor(void *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 692;
    this->vt = ((struct class_14624b950_vtbl *)((void *)&g_14624b950));
    this->f0xa0_32 = *(uint32_u *)a2;
    return this;
}
