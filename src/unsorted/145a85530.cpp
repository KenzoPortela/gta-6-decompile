#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a85530.h"
#include "unsorted/142efba10.h"
#include "unsorted/144d9a260.h"

void sub_145a85530(void)
{
    struct class_1463a2210 *v1;

    v1 = (struct class_1463a2210 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463a2210 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2210 *class_1463a2210::ctor()
{
    this->vt = ((struct class_1463a2210_vtbl *)((void *)&g_1463a2210));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
