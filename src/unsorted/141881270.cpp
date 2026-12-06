#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141881270.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140aed170.h"

struct class_14628e5e0 *class_14628e5e0::vf140()
{
    struct class_14628e5e0 *v1;

    v1 = (struct class_14628e5e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628e5e0 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

struct class_14628e5e0 *class_14628e5e0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_14628e5e0;
    this->f0x10_32 = 229;
    this->f0x6e_16 = 0;
    return this;
}
