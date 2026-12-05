#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946c30.h"
#include "unsorted/143755e20.h"

void sub_145946c30(uint64_t a1, struct class_146501a20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146501a20 *)(a2))->ctor(); return;
}

struct class_146501a20 *class_146501a20::ctor()
{
    this->vt = ((struct class_146501a20_vtbl *)((void *)&g_146501a20));
    this->f0x8_64 = 0;
    return this;
}
