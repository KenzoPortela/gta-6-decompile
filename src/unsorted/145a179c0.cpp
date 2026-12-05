#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a179c0.h"
#include "unsorted/1421028a0.h"
#include "unsorted/1457a6a60.h"

void sub_145a179c0(uint64_t a1, struct class_1466463c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466463c0 *)(a2))->ctor(); return;
}

struct class_1466463c0 *class_1466463c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466463c0_vtbl *)((void *)&g_1466463c0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
