#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b4410.h"
#include "unsorted/144d9a260.h"

void sub_1416b4410(void)
{
    struct class_14619c500 *v1;

    v1 = (struct class_14619c500 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14619c500 *)(v1))->ctor();
    }
    return;
}

struct class_14619c500 *class_14619c500::ctor()
{
    this->vt = ((struct class_14619c500_vtbl *)((void *)&g_14619c500));
    this->f0x8_64 = 0;
    this->f0x10_16 = 257;
    return this;
}
