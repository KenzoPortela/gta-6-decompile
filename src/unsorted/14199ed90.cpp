#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199ed90.h"
#include "unsorted/140a45890.h"
#include "unsorted/144d9a260.h"

void sub_14199ed90(void)
{
    struct class_146393480 *v1;

    v1 = (struct class_146393480 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146393480 *)(v1))->ctor();
    }
    return;
}

struct class_146393480 *class_146393480::ctor()
{
    this->vt = ((struct class_146393480_vtbl *)((void *)&g_146393480));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}
