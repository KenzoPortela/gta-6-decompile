#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459933d0.h"
#include "unsorted/143728d40.h"

void sub_1459933d0(uint64_t a1, struct class_1464ecf10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecf10 *)(a2))->ctor(); return;
}

struct class_1464ecf10 *class_1464ecf10::ctor()
{
    this->vt = ((struct class_1464ecf10_vtbl *)((void *)&g_1464ecf10));
    this->f0x8_64 = 0x200000000;
    return this;
}
