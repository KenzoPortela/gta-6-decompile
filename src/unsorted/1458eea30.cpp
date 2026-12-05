#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458eea30.h"
#include "unsorted/143304cb0.h"
#include "unsorted/144d9a260.h"

void sub_1458eea30(void)
{
    struct class_1463f1cf0 *v1;

    v1 = (struct class_1463f1cf0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463f1cf0 *)(v1))->ctor();
    }
    return;
}

struct class_1463f1cf0 *class_1463f1cf0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1463f1cf0_vtbl *)((void *)&g_1463f1cf0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
