#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1ed80.h"
#include "unsorted/14016c040.h"
#include "unsorted/141d56af0.h"
#include "unsorted/1433f6b70.h"
#include "unsorted/144d9a260.h"

int8_t sub_145b1ed80(void)
{
    sub_145b1ed90();
    return 1;
}

void sub_145b1ed90(void)
{
    struct class_1464011d0 *v1;

    v1 = (struct class_1464011d0 *)sub_144d9c160(32);
    ((struct class_1464011d0 *)(v1))->ctor();
    v1->vt = ((struct class_1464011d0_vtbl *)((void *)&g_1464011d0));
    *(ptr_u *)&g_14abc3ad0 = v1;
    ((struct class_1464011d0 *)(v1))->sub_141d56af0(); return;
}

struct class_1464011d0 *class_1464011d0::ctor()
{
    this->vt = ((struct class_1464011d0_vtbl *)((void *)&g_1464011d0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
