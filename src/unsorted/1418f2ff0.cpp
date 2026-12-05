#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f2ff0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144f97130.h"

void class_1463aa770::vf1()
{
    struct class_14639f060 *v1;

    v1 = (struct class_14639f060 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639f060 *)(v1))->ctor(this);
    }
    return;
}

struct class_14639f060 *class_14639f060::ctor(struct class_1463aa770 *a2)
{
    ((struct class_14639edf0 *)((struct class_14639edf0 *)this))->ctor();
    this->vt = ((struct class_14639f060_vtbl *)((void *)&g_14639f060));
    this->f0x8_64 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x38_32 = a2->f0x8_32;
    return this;
}
