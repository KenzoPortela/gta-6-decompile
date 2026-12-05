#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141909d00.h"
#include "unsorted/144d9a260.h"

void sub_141909d00(void)
{
    struct class_1466e1448 *v1;

    v1 = (struct class_1466e1448 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1466e1448 *)(v1))->ctor();
    }
    return;
}

struct class_1466e1448 *class_1466e1448::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1466e1448_vtbl *)((void *)&g_1466e1448));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3e99999a3e99999a;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x41f00000bf800000;
    this->f0x20_64 = 0xbf800000bf800000;
    this->f0x28_64 = 0xbf800000;
    return this;
}
