#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1ee00.h"
#include "unsorted/14104ea70.h"
#include "unsorted/141d56be0.h"
#include "unsorted/1433f6c10.h"
#include "unsorted/144d9a260.h"

int8_t sub_145b1ee00(void)
{
    sub_145b1ee10();
    return 1;
}

void sub_145b1ee10(void)
{
    struct class_1464011d8 *v1;

    v1 = (struct class_1464011d8 *)sub_144d9c160(32);
    ((struct class_1464011d8 *)(v1))->ctor();
    v1->vt = ((struct class_1464011d8_vtbl *)((void *)&g_1464011d8));
    *(ptr_u *)&g_14abc3b70 = v1;
    ((struct class_1464011d8 *)(v1))->sub_141d56be0(); return;
}

struct class_1464011d8 *class_1464011d8::ctor()
{
    this->vt = ((struct class_1464011d8_vtbl *)((void *)&g_1464011d8));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
