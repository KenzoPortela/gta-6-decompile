#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a913c0.h"
#include "unsorted/140a45890.h"
#include "unsorted/142e7f2f0.h"
#include "unsorted/144d9a260.h"

void sub_145a913c0(void)
{
    struct class_146393630 *v1;

    v1 = (struct class_146393630 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146393630 *)(v1))->ctor();
    }
    return;
}

struct class_146393630 *class_146393630::ctor()
{
    this->vt = ((struct class_146393630_vtbl *)((void *)&g_146393630));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    return this;
}
