#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14165ccd0.h"
#include "unsorted/144d9a260.h"

void sub_14165ccd0(void)
{
    struct class_146321be0 *v1;

    v1 = (struct class_146321be0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146321be0 *)(v1))->ctor();
    }
    return;
}

struct class_146321be0 *class_146321be0::ctor()
{
    this->vt = ((struct class_146321be0_vtbl *)((void *)&g_146321be0));
    this->f0x8_16 = 256;
    return this;
}
