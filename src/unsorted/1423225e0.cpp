#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423225e0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/1416f7080.h"
#include "unsorted/144d9a260.h"

void sub_1423225e0(void)
{
    struct class_1461bafe0 *v1;

    v1 = (struct class_1461bafe0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1461bafe0 *)(v1))->ctor();
    }
    return;
}

void sub_142322610(uint64_t a1, struct class_1461bafe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bafe0 *)(a2))->ctor(); return;
}

struct class_1461bafe0 *class_1461bafe0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461bafe0_vtbl *)((void *)&g_1461bafe0));
    this->f0x8_64 = (uint64_t)&g_1461b0328;
    this->f0x10_64 = (uint64_t)&g_1461b0338;
    this->f0x18_64 = (uint64_t)&g_1461b0348;
    this->f0x20_64 = (uint64_t)&g_1461b0358;
    this->f0x28_64 = (uint64_t)&g_1461b0368;
    this->f0x40_32 = 0;
    this->f0x44_16 = 0;
    return this;
}
