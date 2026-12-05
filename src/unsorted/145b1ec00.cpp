#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1ec00.h"
#include "unsorted/14016c040.h"
#include "unsorted/141d56820.h"
#include "unsorted/1433f6800.h"
#include "unsorted/144d9a260.h"

int8_t sub_145b1ec00(void)
{
    sub_145b1ec10();
    return 1;
}

void sub_145b1ec10(void)
{
    struct class_146400e40 *v1;

    v1 = (struct class_146400e40 *)sub_144d9c160(32);
    ((struct class_146400e40 *)(v1))->ctor();
    v1->vt = ((struct class_146400e40_vtbl *)((void *)&g_146400e40));
    *(ptr_u *)&g_14abbe948 = v1;
    ((struct class_146400e40 *)(v1))->sub_141d56820(); return;
}

struct class_146400e40 *class_146400e40::ctor()
{
    this->vt = ((struct class_146400e40_vtbl *)((void *)&g_146400e40));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    return this;
}
