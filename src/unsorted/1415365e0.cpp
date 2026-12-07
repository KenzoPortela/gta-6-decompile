#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415365e0.h"
#include "unsorted/1402d5460.h"
#include "unsorted/140cafac0.h"
#include "unsorted/141536620.h"
#include "unsorted/144d9a260.h"

struct class_1461f7c90 *class_1461f7c90::deleting_dtor(uint32_t a2)
{
    sub_141536610(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_141536610(struct class_1461f7c90 *a1)
{
    ((struct class_1461f8110 *)((struct class_1461f8110 *)a1))->dtor(); return;
}
