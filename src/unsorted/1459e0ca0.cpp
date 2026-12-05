#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e0ca0.h"
#include "unsorted/1408064a0.h"
#include "unsorted/1457a9730.h"

void sub_1459e0ca0(uint64_t a1, struct class_14647d470 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d470 *)(a2))->ctor(); return;
}

struct class_14647d470 *class_14647d470::ctor()
{
    this->vt = ((struct class_14647d470_vtbl *)((void *)&g_14647d470));
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return this;
}
