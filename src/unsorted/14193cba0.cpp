#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193cba0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/141787200.h"
#include "unsorted/144d9a260.h"

void sub_14193cba0(void)
{
    struct class_14639e4a0 *v1;

    v1 = (struct class_14639e4a0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14639e4a0 *)(v1))->ctor();
    }
    return;
}

struct class_14639e4a0 *class_14639e4a0::ctor()
{
    ((struct class_14639e440 *)((struct class_14639e440 *)this))->ctor();
    this->vt = ((struct class_14639e4a0_vtbl *)((void *)&g_14639e4a0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}
