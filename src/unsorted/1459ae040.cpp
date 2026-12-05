#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ae040.h"
#include "unsorted/140466640.h"
#include "unsorted/140f9ea60.h"
#include "unsorted/141fc3530.h"
#include "unsorted/144d9a260.h"

void sub_1459ae040(void)
{
    struct class_146325770 *v1;

    v1 = (struct class_146325770 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146325770 *)(v1))->ctor();
    }
    return;
}

struct class_146325770 *class_146325770::ctor()
{
    ((struct class_146325730 *)((struct class_146325730 *)this))->ctor();
    this->vt = ((struct class_146325770_vtbl *)((void *)&g_146325770));
    this->f0x28_32 = 0;
    this->f0x2c_16 = 257;
    return this;
}
