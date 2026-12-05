#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d40b0.h"
#include "unsorted/144ca27c0.h"

void sub_1459d40b0(uint64_t a1, struct class_146719ea8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719ea8 *)(a2))->ctor(); return;
}

struct class_146719ea8 *class_146719ea8::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719ea8_vtbl *)((void *)&g_146719ea8));
    this->f0x18_8 = 0;
    this->f0x1c_32 = 0;
    return this;
}
