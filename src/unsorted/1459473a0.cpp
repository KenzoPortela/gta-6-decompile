#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459473a0.h"
#include "unsorted/141ffe3c0.h"
#include "unsorted/14579e940.h"

void sub_1459473a0(uint64_t a1, struct class_14671a460 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a460 *)(a2))->ctor(); return;
}

struct class_14671a460 *class_14671a460::ctor()
{
    this->vt = ((struct class_14671a460_vtbl *)((void *)&g_14671a460));
    this->f0x8_64 = 0;
    return this;
}
