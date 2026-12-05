#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145896df0.h"
#include "unsorted/140878980.h"
#include "unsorted/142acaaa0.h"
#include "unsorted/144d9a260.h"

void sub_145896df0(void)
{
    struct class_146327160 *v1;

    v1 = (struct class_146327160 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146327160 *)(v1))->ctor();
    }
    return;
}

struct class_146327160 *class_146327160::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146327160_vtbl *)((void *)&g_146327160));
    this->f0x10_64 = 0;
    this->f0x18_16 = 0;
    return this;
}
