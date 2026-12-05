#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582a940.h"
#include "unsorted/1402a85c0.h"
#include "unsorted/1408e8ae0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/142f15260.h"
#include "unsorted/142f152d0.h"
#include "unsorted/144f97130.h"

void class_14639d5d0::vf1()
{
    struct class_14639d600 *v1;

    v1 = (struct class_14639d600 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639d600 *)(v1))->ctor(this);
    }
    return;
}

struct class_14639d600 *class_14639d600::ctor(struct class_14639d5d0 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639d600_vtbl *)((void *)&g_14639d600));
    this->f0x10_32 = 0;
    this->f0x14_32 = a2->f0x10_32;
    this->f0x18_8 = 0;
    return this;
}
