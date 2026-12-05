#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141804a00.h"
#include "unsorted/144d9a260.h"

void sub_141804a00(void)
{
    struct class_1463b4270 *v1;

    v1 = (struct class_1463b4270 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463b4270 *)(v1))->ctor();
    }
    return;
}

struct class_1463b4270 *class_1463b4270::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4270_vtbl *)((void *)&g_1463b4270));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x3f8000003f800000;
    this->f0x28_32 = 0;
    return this;
}
