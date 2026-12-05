#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599d290.h"
#include "unsorted/142105300.h"

void sub_14599d290(uint64_t a1, struct class_146642000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642000 *)(a2))->ctor(); return;
}

struct class_146642000 *class_146642000::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642000_vtbl *)((void *)&g_146642000));
    this->f0x10_8 = 0;
    return this;
}
