#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145836ba0.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/142f06ca0.h"
#include "unsorted/142f06cb0.h"
#include "unsorted/144d9a260.h"

void sub_145836ba0(void)
{
    struct class_1463a1ea0 *v1;

    v1 = (struct class_1463a1ea0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463a1ea0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a1ea0 *class_1463a1ea0::ctor()
{
    ((struct class_1463a1e70 *)((struct class_1463a1e70 *)this))->ctor();
    this->vt = ((struct class_1463a1ea0_vtbl *)((void *)&g_1463a1ea0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 1;
    return this;
}
