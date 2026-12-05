#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b0800.h"
#include "unsorted/140466640.h"
#include "unsorted/140f9ea60.h"
#include "unsorted/141fc3390.h"
#include "unsorted/144d9a260.h"

void sub_1459b0800(void)
{
    struct class_1463257f0 *v1;

    v1 = (struct class_1463257f0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463257f0 *)(v1))->ctor();
    }
    return;
}

struct class_1463257f0 *class_1463257f0::ctor()
{
    ((struct class_146325730 *)((struct class_146325730 *)this))->ctor();
    this->vt = ((struct class_1463257f0_vtbl *)((void *)&g_1463257f0));
    this->f0x28_64 = 0x4040000000000000;
    return this;
}
