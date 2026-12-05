#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14197caf0.h"
#include "unsorted/144d9a260.h"

void sub_14197caf0(void)
{
    struct class_1463470c0 *v1;

    v1 = (struct class_1463470c0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1463470c0 *)(v1))->ctor();
    }
    return;
}

struct class_1463470c0 *class_1463470c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463470c0_vtbl *)((void *)&g_1463470c0));
    this->f0x10_32 = 0;
    this->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 76) = v256(0, 0, 0, 0);
    return this;
}
