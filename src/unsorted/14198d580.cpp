#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14198d580.h"
#include "unsorted/144d9a260.h"

void sub_14198d580(void)
{
    struct class_146393330 *v1;

    v1 = (struct class_146393330 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146393330 *)(v1))->ctor();
    }
    return;
}

struct class_146393330 *class_146393330::ctor()
{
    this->vt = ((struct class_146393330_vtbl *)((void *)&g_146393330));
    this->f0x8_32 = 0x3f800000;
    return this;
}
