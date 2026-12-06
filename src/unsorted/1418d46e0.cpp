#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d46e0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141694e30.h"

struct class_14626f710 *class_14626f710::vf140()
{
    struct class_14626f710 *v1;

    v1 = (struct class_14626f710 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626f710 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

struct class_14626f710 *class_14626f710::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_14626f710;
    this->f0x10_32 = 172;
    return this;
}
