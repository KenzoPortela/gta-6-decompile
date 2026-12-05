#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d3840.h"
#include "unsorted/140066af0.h"

void sub_1459d3840(uint64_t a1, struct class_1464777a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464777a0 *)(a2))->ctor(); return;
}

struct class_1464777a0 *class_1464777a0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464777a0_vtbl *)((void *)&g_1464777a0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x27_64 = 0;
    return this;
}
