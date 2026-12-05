#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459609d0.h"
#include "unsorted/141fe82d0.h"
#include "unsorted/144d9a260.h"

void sub_1459609d0(void)
{
    struct class_1463a2110 *v1;

    v1 = (struct class_1463a2110 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463a2110 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2110 *class_1463a2110::ctor()
{
    this->vt = ((struct class_1463a2110_vtbl *)((void *)&g_1463a2110));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
