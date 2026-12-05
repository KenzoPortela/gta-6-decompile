#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141969450.h"
#include "unsorted/144d9a260.h"

void sub_141969450(void)
{
    struct class_146318e30 *v1;

    v1 = (struct class_146318e30 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14630e740 *)((struct class_14630e740 *)v1))->ctor();
        v1->vt = ((struct class_146318e30_vtbl *)((void *)&g_146318e30));
        v1->f0x14_32 = 0;
    }
    return;
}

struct class_14630e740 *class_14630e740::ctor()
{
    this->vt = ((struct class_14630e740_vtbl *)((void *)&g_14630e740));
    this->f0x8_64 = 1;
    return this;
}
