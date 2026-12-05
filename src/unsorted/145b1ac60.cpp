#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1ac60.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/141482190.h"
#include "unsorted/1422f1050.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14573bc70.h"

void sub_145b1ac60(void)
{
    struct class_1461adf90 *v1;

    v1 = (struct class_1461adf90 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1461adf90 *)(v1))->ctor();
    }
    return;
}

struct class_1461adf90 *class_1461adf90::ctor()
{
    ((struct class_1461ade40 *)((struct class_1461ade40 *)this))->ctor();
    this->vt = ((struct class_1461adf90_vtbl *)((void *)&g_1461adf90));
    sub_14573bc70(((char *)((void *)this)) + 24);
    this->f0x20_64 = 0;
    this->f0x28_8 = 0;
    this->f0x3c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 44) = 0;
    return this;
}
