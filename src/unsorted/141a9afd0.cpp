#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9afd0.h"
#include "unsorted/144d9a260.h"

void sub_141a9afd0(void)
{
    struct class_146347040 *v1;

    v1 = (struct class_146347040 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146347040 *)(v1))->ctor();
    }
    return;
}

struct class_146347040 *class_146347040::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347040_vtbl *)((void *)&g_146347040));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    this->f0x20_64 = 0x3f4ccccd00000000;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0xbf80000000000000;
    this->f0x40_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xbf800000bf800000;
    this->f0x60_32 = 0;
    return this;
}
