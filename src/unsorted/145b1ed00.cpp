#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1ed00.h"
#include "unsorted/1402a20c0.h"
#include "unsorted/1402a24d0.h"
#include "unsorted/141d56a00.h"
#include "unsorted/1433f6a60.h"
#include "unsorted/144d9a260.h"

int8_t sub_145b1ed00(void)
{
    sub_145b1ed10();
    return 1;
}

void sub_145b1ed10(void)
{
    struct class_146400f50 *v1;

    v1 = (struct class_146400f50 *)sub_144d9c160(32);
    ((struct class_146400f50 *)(v1))->ctor();
    v1->vt = ((struct class_146400f50_vtbl *)((void *)&g_146400f50));
    *(ptr_u *)&g_14abbe958 = v1;
    ((struct class_146400f50 *)(v1))->sub_141d56a00(); return;
}

struct class_146400f50 *class_146400f50::ctor()
{
    this->vt = ((struct class_146400f50_vtbl *)((void *)&g_146400f50));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
