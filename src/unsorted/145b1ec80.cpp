#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1ec80.h"
#include "unsorted/14016c040.h"
#include "unsorted/141d56910.h"
#include "unsorted/1433f6930.h"
#include "unsorted/144d9a260.h"

int8_t sub_145b1ec80(void)
{
    sub_145b1ec90();
    return 1;
}

void sub_145b1ec90(void)
{
    struct class_146400f10 *v1;

    v1 = (struct class_146400f10 *)sub_144d9c160(32);
    ((struct class_146400f10 *)(v1))->ctor();
    v1->vt = ((struct class_146400f10_vtbl *)((void *)&g_146400f10));
    *(ptr_u *)&g_14abbe950 = v1;
    ((struct class_146400f10 *)(v1))->sub_141d56910(); return;
}

struct class_146400f10 *class_146400f10::ctor()
{
    this->vt = ((struct class_146400f10_vtbl *)((void *)&g_146400f10));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
