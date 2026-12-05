#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b74e0.h"
#include "unsorted/142103220.h"

void sub_1459b74e0(uint64_t a1, struct class_146644f00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644f00 *)(a2))->ctor(); return;
}

struct class_146644f00 *class_146644f00::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644f00_vtbl *)((void *)&g_146644f00));
    this->f0x10_32 = 0;
    return this;
}
