#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145922eb0.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/142f04300.h"
#include "unsorted/144d9a260.h"

void sub_145922eb0(void)
{
    struct class_1463a1f00 *v1;

    v1 = (struct class_1463a1f00 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463a1f00 *)(v1))->ctor();
    }
    return;
}

struct class_1463a1f00 *class_1463a1f00::ctor()
{
    ((struct class_1463a1e70 *)((struct class_1463a1e70 *)this))->ctor();
    this->vt = ((struct class_1463a1f00_vtbl *)((void *)&g_1463a1f00));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
