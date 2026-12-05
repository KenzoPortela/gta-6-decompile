#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a508e0.h"
#include "unsorted/144d9a260.h"

void sub_141a508e0(void)
{
    struct class_146347090 *v1;

    v1 = (struct class_146347090 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_146347090 *)(v1))->ctor();
    }
    return;
}

struct class_146347090 *class_146347090::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347090_vtbl *)((void *)&g_146347090));
    this->f0x10_64 = 0x4248000000000000;
    this->f0x18_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0xbf800000bf800000;
    this->f0x38_32 = 0;
    this->f0x3c_64 = 0xbf8000003f800000;
    this->f0x44_8 = 0;
    this->f0x48_64 = 0xbf800000bf800000;
    this->f0x50_32 = 0;
    return this;
}
