#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14198d530.h"
#include "unsorted/144d9a260.h"

void sub_14198d530(void)
{
    struct class_146327d30 *v1;

    v1 = (struct class_146327d30 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146327d30 *)(v1))->ctor();
    }
    return;
}

struct class_146327d30 *class_146327d30::ctor()
{
    this->vt = ((struct class_146327d30_vtbl *)((void *)&g_146327d30));
    this->f0x8_32 = 0;
    return this;
}
