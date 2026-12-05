#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145805070.h"
#include "unsorted/142ac31e0.h"
#include "unsorted/144d9a260.h"

void sub_145805070(void)
{
    struct class_146327cf0 *v1;

    v1 = (struct class_146327cf0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146327cf0 *)(v1))->ctor();
    }
    return;
}

struct class_146327cf0 *class_146327cf0::ctor()
{
    this->vt = ((struct class_146327cf0_vtbl *)((void *)&g_146327cf0));
    this->f0x8_32 = 0;
    return this;
}
