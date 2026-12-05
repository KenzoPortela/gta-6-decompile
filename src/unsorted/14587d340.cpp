#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587d340.h"
#include "unsorted/141a15c20.h"
#include "unsorted/144d9a260.h"

void sub_14587d340(void)
{
    struct class_146476ef0 *v1;

    v1 = (struct class_146476ef0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146476ef0 *)(v1))->ctor();
    }
    return;
}

struct class_146476ef0 *class_146476ef0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476ef0_vtbl *)((void *)&g_146476ef0));
    this->f0x10_32 = 0;
    return this;
}
