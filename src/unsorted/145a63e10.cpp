#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a63e10.h"
#include "unsorted/140ef6330.h"
#include "unsorted/141834350.h"
#include "unsorted/1457a1c90.h"

void sub_145a63e10(uint64_t a1, struct class_146641fa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641fa0 *)(a2))->ctor(); return;
}

struct class_146641fa0 *class_146641fa0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146641fa0_vtbl *)((void *)&g_146641fa0));
    this->f0x10_32 = 0;
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)this + 24)))->ctor();
    return this;
}
