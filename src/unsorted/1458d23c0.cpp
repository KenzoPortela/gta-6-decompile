#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d23c0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/141e28260.h"
#include "unsorted/144d9a260.h"

void sub_1458d23c0(void)
{
    struct class_14652d7a0 *v1;

    v1 = (struct class_14652d7a0 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_14652d7a0 *)(v1))->ctor();
    }
    return;
}

struct class_14652d7a0 *class_14652d7a0::ctor()
{
    ((struct class_14652d750 *)((struct class_14652d750 *)this))->ctor();
    this->vt = ((struct class_14652d7a0_vtbl *)((void *)&g_14652d7a0));
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x40e0000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x4170000041400000;
    this->f0x88_8 = 0;
    return this;
}
