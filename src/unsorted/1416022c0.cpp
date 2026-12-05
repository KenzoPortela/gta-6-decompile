#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416022c0.h"
#include "unsorted/144d9a260.h"

void sub_1416022c0(void)
{
    struct class_1463b44f8 *v1;

    v1 = (struct class_1463b44f8 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_1463b44f8 *)(v1))->ctor();
    }
    return;
}

struct class_1463b44f8 *class_1463b44f8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b44f8_vtbl *)((void *)&g_1463b44f8));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    this->f0x38_64 = 0x3f800000ffffffff;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return this;
}
