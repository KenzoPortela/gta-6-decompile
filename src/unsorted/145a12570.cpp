#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a12570.h"
#include "unsorted/1421027f0.h"

void sub_145a12570(uint64_t a1, struct class_146646480 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646480 *)(a2))->ctor(); return;
}

struct class_146646480 *class_146646480::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146646480_vtbl *)((void *)&g_146646480));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
