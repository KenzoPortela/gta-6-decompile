#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459c3660.h"
#include "unsorted/14460f830.h"

void sub_1459c3660(uint64_t a1, struct class_146642f60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642f60 *)(a2))->ctor(); return;
}

struct class_146642f60 *class_146642f60::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642f60_vtbl *)((void *)&g_146642f60));
    this->f0x10_64 = 0;
    return this;
}
