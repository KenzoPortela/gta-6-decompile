#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145912bf0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141f98870.h"
#include "unsorted/1426a4b60.h"

void class_146266430::vf140()
{
    struct class_146266430 *v1;

    v1 = (struct class_146266430 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146266430 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_146266430 *class_146266430::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146266430_vtbl *)((void *)&g_146266430));
    this->f0x10_32 = 182;
    return this;
}
