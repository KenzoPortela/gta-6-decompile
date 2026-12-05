#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14592fab0.h"
#include "unsorted/144d9a260.h"

void sub_14592fab0(void)
{
    struct class_146323b30 *v1;

    v1 = (struct class_146323b30 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146323b30 *)(v1))->ctor();
    }
    return;
}

struct class_146323b30 *class_146323b30::ctor()
{
    this->vt = ((struct class_146323b30_vtbl *)((void *)&g_146323b30));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
