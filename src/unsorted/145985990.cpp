#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145985990.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/142344db0.h"
#include "unsorted/144d9a260.h"

void sub_145985990(void)
{
    struct class_1461b4cd0 *v1;

    v1 = (struct class_1461b4cd0 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_1461b4cd0 *)(v1))->ctor();
    }
    return;
}

struct class_1461b4cd0 *class_1461b4cd0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x40_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461b4cd0_vtbl *)((void *)&g_1461b4cd0));
    this->f0x8_64 = (uint64_t)&g_1461b4d68;
    this->f0x10_64 = (uint64_t)&g_1461b4d78;
    this->f0x18_64 = (uint64_t)&g_1461b4d88;
    this->f0x20_64 = (uint64_t)&g_1461b4d98;
    this->f0x28_64 = (uint64_t)&g_1461b4da8;
    this->f0x60_8 = 0;
    return this;
}
