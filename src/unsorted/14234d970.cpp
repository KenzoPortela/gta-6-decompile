#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234d970.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/144d9a260.h"

void sub_14234d970(void)
{
    struct class_1461b3fc0 *v1;

    v1 = (struct class_1461b3fc0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1461b3fc0 *)(v1))->ctor();
    }
    return;
}

void sub_14234d9a0(uint64_t a1, struct class_1461b3fc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b3fc0 *)(a2))->ctor(); return;
}

struct class_1461b3fc0 *class_1461b3fc0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b3fc0_vtbl *)((void *)&g_1461b3fc0));
    this->f0x8_64 = (uint64_t)&g_1461b3568;
    this->f0x10_64 = (uint64_t)&g_1461b3578;
    this->f0x18_64 = (uint64_t)&g_1461b3588;
    this->f0x20_64 = (uint64_t)&g_1461b3598;
    this->f0x28_64 = (uint64_t)&g_1461b35a8;
    return this;
}
