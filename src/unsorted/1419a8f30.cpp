#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a8f30.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1418cfe70.h"
#include "unsorted/144d9a260.h"

void sub_1419a8f30(void)
{
    struct class_1461b7930 *v1;

    v1 = (struct class_1461b7930 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_1461b7930 *)(v1))->ctor();
    }
    return;
}

struct class_1461b7930 *class_1461b7930::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b7930_vtbl *)((void *)&g_1461b7930));
    this->f0x8_64 = (uint64_t)&g_1461b7108;
    this->f0x10_64 = (uint64_t)&g_1461b7118;
    this->f0x18_64 = (uint64_t)&g_1461b7128;
    this->f0x20_64 = (uint64_t)&g_1461b7138;
    this->f0x28_64 = (uint64_t)&g_1461b7148;
    this->f0x40_64 = 0;
    this->f0x47_32 = 0;
    this->f0x4c_64 = 0xffffffff;
    return this;
}
