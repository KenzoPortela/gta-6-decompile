#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459c2b50.h"
#include "unsorted/140656c70.h"
#include "unsorted/1457a9730.h"

void sub_1459c2b50(uint64_t a1, struct class_14647e810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e810 *)(a2))->ctor(); return;
}

struct class_14647e810 *class_14647e810::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e810_vtbl *)((void *)&g_14647e810));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
