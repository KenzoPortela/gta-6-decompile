#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b5c20.h"
#include "unsorted/143603790.h"
#include "unsorted/144d9a260.h"

void sub_1458b5c20(void)
{
    struct class_146478730 *v1;

    v1 = (struct class_146478730 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146478730 *)(v1))->ctor();
    }
    return;
}

struct class_146478730 *class_146478730::ctor()
{
    this->vt = ((struct class_146478730_vtbl *)((void *)&g_146478730));
    this->f0x8_8 = 1;
    return this;
}
