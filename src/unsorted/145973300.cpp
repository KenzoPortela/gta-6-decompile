#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973300.h"
#include "unsorted/142ef03b0.h"
#include "unsorted/144d9a260.h"

void sub_145973300(void)
{
    struct class_1463a3e90 *v1;

    v1 = (struct class_1463a3e90 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1463a3e90 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3e90 *class_1463a3e90::ctor()
{
    this->vt = ((struct class_1463a3e90_vtbl *)((void *)&g_1463a3e90));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 0;
    return this;
}
