#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580fe40.h"
#include "unsorted/141f6a870.h"
#include "unsorted/144d9a260.h"

void sub_14580fe40(void)
{
    struct class_14619c610 *v1;

    v1 = (struct class_14619c610 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14619c610 *)(v1))->ctor();
    }
    return;
}

struct class_14619c610 *class_14619c610::ctor()
{
    this->vt = ((struct class_14619c610_vtbl *)((void *)&g_14619c610));
    this->f0x8_32 = 0xffffffff;
    return this;
}
