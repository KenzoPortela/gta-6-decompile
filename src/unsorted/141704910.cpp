#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141704910.h"
#include "unsorted/144d9a260.h"

void sub_141704910(void)
{
    struct class_1463b4260 *v1;

    v1 = (struct class_1463b4260 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1463b4260 *)(v1))->ctor();
    }
    return;
}

struct class_1463b4260 *class_1463b4260::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4260_vtbl *)((void *)&g_1463b4260));
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 84) = v256(0, 0, 0, 0);
    return this;
}
