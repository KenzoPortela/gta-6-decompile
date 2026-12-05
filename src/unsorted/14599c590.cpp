#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599c590.h"
#include "unsorted/142ae9590.h"

void sub_14599c590(uint64_t a1, struct class_146323380 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323380 *)(a2))->ctor(); return;
}

struct class_146323380 *class_146323380::ctor()
{
    this->vt = ((struct class_146323380_vtbl *)((void *)&g_146323380));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0x333014ff;
    return this;
}
