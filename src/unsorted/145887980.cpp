#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145887980.h"
#include "unsorted/140a001b0.h"
#include "unsorted/144d9a260.h"

void sub_145887980(void)
{
    struct class_146393660 *v1;

    v1 = (struct class_146393660 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146393660 *)(v1))->ctor();
    }
    return;
}

struct class_146393660 *class_146393660::ctor()
{
    this->vt = ((struct class_146393660_vtbl *)((void *)&g_146393660));
    this->f0x8_32 = 3;
    return this;
}
