#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946b70.h"
#include "unsorted/143648ff0.h"
#include "unsorted/14579bb10.h"

void sub_145946b70(uint64_t a1, struct class_14647d430 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d430 *)(a2))->ctor(); return;
}

struct class_14647d430 *class_14647d430::ctor()
{
    this->vt = ((struct class_14647d430_vtbl *)((void *)&g_14647d430));
    this->f0x8_64 = 0;
    return this;
}
