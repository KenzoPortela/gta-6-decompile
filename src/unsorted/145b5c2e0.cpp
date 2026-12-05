#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b5c2e0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1416f7080.h"
#include "unsorted/14225ff80.h"
#include "unsorted/144d9a260.h"

void sub_145b5c2e0(void)
{
    struct class_1461b9600 *v1;

    v1 = (struct class_1461b9600 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1461b9600 *)(v1))->ctor();
    }
    return;
}

struct class_1461b9600 *class_1461b9600::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b9600_vtbl *)((void *)&g_1461b9600));
    this->f0x8_64 = (uint64_t)&g_1461b0328;
    this->f0x10_64 = (uint64_t)&g_1461b0338;
    this->f0x18_64 = (uint64_t)&g_1461b0348;
    this->f0x20_64 = (uint64_t)&g_1461b0358;
    this->f0x28_64 = (uint64_t)&g_1461b0368;
    this->f0x40_64 = 0xffffffff00000000;
    return this;
}
