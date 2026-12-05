#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142341940.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145870e60.h"

void sub_142341940(void)
{
    struct class_1461b5680 *v1;

    v1 = (struct class_1461b5680 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_1461b5680 *)(v1))->ctor();
    }
    return;
}

void sub_142341970(uint64_t a1, struct class_1461b5680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b5680 *)(a2))->ctor(); return;
}

void sub_142341980(uint64_t a1, struct class_1461b6a70 *a2)
{
    ((struct class_1461b6a70 *)(a2))->dtor(); return;
}

struct class_1461b5680 *class_1461b5680::ctor()
{
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->ctor();
    this->vt = ((struct class_1461b5680_vtbl *)((void *)&g_1461b5680));
    this->f0x8_64 = (uint64_t)&g_1461b5720;
    this->f0x10_64 = (uint64_t)&g_1461b5730;
    this->f0x18_64 = (uint64_t)&g_1461b5740;
    this->f0x20_64 = (uint64_t)&g_1461b5750;
    this->f0x28_64 = (uint64_t)&g_1461b5760;
    this->f0x64_32 = 0;
    return this;
}
