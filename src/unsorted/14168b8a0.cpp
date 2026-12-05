#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14168b8a0.h"
#include "unsorted/144d9a260.h"

void sub_14168b8a0(void)
{
    struct class_146484850 *v1;

    v1 = (struct class_146484850 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146484850 *)(v1))->ctor();
    }
    return;
}

struct class_146484850 *class_146484850::ctor()
{
    this->vt = ((struct class_146484850_vtbl *)((void *)&g_146484850));
    this->f0x8_64 = 0;
    return this;
}
