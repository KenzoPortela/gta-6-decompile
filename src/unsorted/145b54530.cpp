#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b54530.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1416f80d0.h"
#include "unsorted/142343a10.h"
#include "unsorted/144d9a260.h"

void sub_145b54530(void)
{
    struct class_1461b5790 *v1;

    v1 = (struct class_1461b5790 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1461b5790 *)(v1))->ctor();
    }
    return;
}

struct class_1461b5790 *class_1461b5790::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b5790_vtbl *)((void *)&g_1461b5790));
    this->f0x8_64 = (uint64_t)&g_1461b3968;
    this->f0x10_64 = (uint64_t)&g_1461b3978;
    this->f0x18_64 = (uint64_t)&g_1461b3988;
    this->f0x20_64 = (uint64_t)&g_1461b3998;
    this->f0x28_64 = (uint64_t)&g_1461b39a8;
    this->f0x40_32 = 0xffffffff;
    return this;
}
