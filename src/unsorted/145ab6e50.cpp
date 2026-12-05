#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab6e50.h"
#include "unsorted/1402a85c0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/142f13da0.h"
#include "unsorted/142f142f0.h"
#include "unsorted/144f97130.h"

void class_1463aa910::vf1()
{
    struct class_14639ebe0 *v1;

    v1 = (struct class_14639ebe0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639ebe0 *)(v1))->ctor(this);
    }
    return;
}

struct class_14639ebe0 *class_14639ebe0::ctor(struct class_1463aa910 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639ebe0_vtbl *)((void *)&g_14639ebe0));
    this->f0x10_32 = a2->f0x10_32;
    return this;
}
