#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aae3d0.h"
#include "unsorted/1443fa630.h"
#include "unsorted/144d9a260.h"

void sub_145aae3d0(void)
{
    struct class_146617e90 *v1;

    v1 = (struct class_146617e90 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465fd750 *)((struct class_1465fd750 *)v1))->ctor();
        v1->vt = ((struct class_146617e90_vtbl *)((void *)&g_146617e90));
    }
    return;
}

struct class_1465fd750 *class_1465fd750::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fd750_vtbl *)((void *)&g_1465fd750));
    this->f0x10_32 = 0;
    return this;
}
