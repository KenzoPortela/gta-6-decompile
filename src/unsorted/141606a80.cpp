#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141606a80.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1413746c0.h"

struct class_14629fb30 *class_14629fb30::vf140()
{
    struct class_14629fb30 *v1;

    v1 = (struct class_14629fb30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629fb30 *)(v1))->ctor_2();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

struct class_14629fb30 *class_14629fb30::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_14629fb30;
    this->f0x10_32 = 540;
    return this;
}
