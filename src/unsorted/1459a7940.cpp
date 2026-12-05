#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a7940.h"
#include "unsorted/1416a8a10.h"

void sub_1459a7940(uint64_t a1, struct class_1463235c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463235c0 *)(a2))->ctor(); return;
}

struct class_1463235c0 *class_1463235c0::ctor()
{
    this->vt = ((struct class_1463235c0_vtbl *)((void *)&g_1463235c0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
