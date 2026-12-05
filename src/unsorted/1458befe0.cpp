#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458befe0.h"
#include "unsorted/143ae1b40.h"
#include "unsorted/144d9a260.h"

void sub_1458befe0(void)
{
    struct class_146528fc0 *v1;

    v1 = (struct class_146528fc0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146528fc0 *)(v1))->ctor();
    }
    return;
}

struct class_146528fc0 *class_146528fc0::ctor()
{
    this->vt = ((struct class_146528fc0_vtbl *)((void *)&g_146528fc0));
    this->f0x8_32 = 0;
    return this;
}
