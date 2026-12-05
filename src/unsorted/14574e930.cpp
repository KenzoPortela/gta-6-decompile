#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574e930.h"
#include "unsorted/1402a85c0.h"
#include "unsorted/1408e8b70.h"
#include "unsorted/1412d0070.h"
#include "unsorted/142f17490.h"
#include "unsorted/144f97130.h"

void class_14639b1c0::vf1()
{
    struct class_14639b1f0 *v1;

    v1 = (struct class_14639b1f0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639b1f0 *)(v1))->ctor(this);
    }
    return;
}

struct class_14639b1f0 *class_14639b1f0::ctor(struct class_14639b1c0 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639b1f0_vtbl *)((void *)&g_14639b1f0));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_16 = 1;
    return this;
}
