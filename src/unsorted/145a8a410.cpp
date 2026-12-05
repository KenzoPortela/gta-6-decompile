#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8a410.h"
#include "unsorted/140a21470.h"
#include "unsorted/1457a72c0.h"
#include "unsorted/145a8a460.h"

void sub_145a8a410(uint64_t a1, struct class_1465066c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465066c0 *)(a2))->ctor(); return;
}

struct class_1465066c0 *class_1465066c0::ctor()
{
    ((struct class_146506680 *)((struct class_146506680 *)this))->ctor(0);
    this->vt = ((struct class_1465066c0_vtbl *)((void *)&g_1465066c0));
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    return this;
}
