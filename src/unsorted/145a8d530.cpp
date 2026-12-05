#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8d530.h"
#include "unsorted/143604710.h"
#include "unsorted/143604720.h"
#include "unsorted/144d9a260.h"

void sub_145a8d530(void)
{
    struct class_1464783c0 *v1;

    v1 = (struct class_1464783c0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1464783c0 *)(v1))->ctor();
    }
    return;
}

struct class_1464783c0 *class_1464783c0::ctor()
{
    this->vt = ((struct class_1464783c0_vtbl *)((void *)&g_1464783c0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    return this;
}
