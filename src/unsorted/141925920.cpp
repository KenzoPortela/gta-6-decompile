#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141925920.h"
#include "unsorted/140879cc0.h"
#include "unsorted/144d9a260.h"

void sub_141925920(void)
{
    struct class_1465fd630 *v1;

    v1 = (struct class_1465fd630 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465fd630 *)(v1))->ctor();
    }
    return;
}

struct class_1465fd630 *class_1465fd630::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fd630_vtbl *)((void *)&g_1465fd630));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    return this;
}
