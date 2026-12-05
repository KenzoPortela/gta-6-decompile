#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946410.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/141618fc0.h"
#include "unsorted/1419b3e70.h"
#include "unsorted/144d9a260.h"

void sub_145946410(void)
{
    struct class_1461b4a60 *v1;

    v1 = (struct class_1461b4a60 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1461b4a60 *)(v1))->ctor();
    }
    return;
}

struct class_1461b4a60 *class_1461b4a60::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b4a60_vtbl *)((void *)&g_1461b4a60));
    this->f0x8_64 = (uint64_t)&g_1461b4af8;
    this->f0x10_64 = (uint64_t)&g_1461b4b08;
    this->f0x18_64 = (uint64_t)&g_1461b4b18;
    this->f0x20_64 = (uint64_t)&g_1461b4b28;
    this->f0x28_64 = (uint64_t)&g_1461b4b38;
    this->f0x40_32 = 0;
    this->f0x48_32 = 0;
    this->f0x4c_8 = 0;
    return this;
}
