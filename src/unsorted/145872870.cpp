#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145872870.h"
#include "unsorted/1412d0070.h"
#include "unsorted/142f19360.h"
#include "unsorted/144f97130.h"

void class_14639f0c0::vf1()
{
    struct class_14639f110 *v1;

    v1 = (struct class_14639f110 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14639f110 *)(v1))->ctor(this);
    }
    return;
}

struct class_14639f110 *class_14639f110::ctor(struct class_14639f0c0 *a2)
{
    ((struct class_14639edf0 *)((struct class_14639edf0 *)this))->ctor();
    this->vt = ((struct class_14639f110_vtbl *)((void *)&g_14639f110));
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_8 = a2->f0xc_8;
    return this;
}
