#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993550.h"
#include "unsorted/140066af0.h"

void sub_145993550(uint64_t a1, struct class_146542b20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542b20 *)(a2))->ctor(); return;
}

struct class_146542b20 *class_146542b20::ctor()
{
    this->vt = ((struct class_146542b20_vtbl *)((void *)&g_146542b20));
    this->f0x8_64 = 0x200000001;
    return this;
}
