#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9ebd0.h"
#include "unsorted/14340ceb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145824290.h"

void sub_145a9ebd0(void)
{
    struct class_146403600 *v1;

    v1 = (struct class_146403600 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146403600 *)(v1))->ctor();
    }
    return;
}

struct class_146403600 *class_146403600::ctor()
{
    ((struct class_146403570 *)((struct class_146403570 *)this))->ctor();
    this->vt = ((struct class_146403600_vtbl *)((void *)&g_146403600));
    this->f0x18_32 = 0x3f800000;
    return this;
}
