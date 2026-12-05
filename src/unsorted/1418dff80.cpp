#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418dff80.h"
#include "unsorted/141223250.h"
#include "unsorted/141223280.h"
#include "unsorted/144d9a260.h"

void sub_1418dff80(void)
{
    struct class_1465ec9a0 *v1;

    v1 = (struct class_1465ec9a0 *)sub_144d9c160(496);
    if (v1 != NULL) {
        ((struct class_1465ec9a0 *)(v1))->ctor();
    }
    return;
}

struct class_1465ec9a0 *class_1465ec9a0::ctor()
{
    ((struct class_1465ec970 *)((struct class_1465ec970 *)this))->ctor();
    this->vt = ((struct class_1465ec9a0_vtbl *)((void *)&g_1465ec9a0));
    this->f0x18c_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1e0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    return this;
}
