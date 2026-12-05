#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14170ec40.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

void sub_14170ec40(void)
{
    struct class_146327060 *v1;

    v1 = (struct class_146327060 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146327060 *)(v1))->ctor();
    }
    return;
}

struct class_146327060 *class_146327060::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146327060_vtbl *)((void *)&g_146327060));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_8 = 0;
    return this;
}
