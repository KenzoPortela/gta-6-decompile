#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138c5e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140486630.h"
#include "unsorted/144d9a260.h"

struct class_146704030 *class_146704030::deleting_dtor(uint32_t a2)
{
    sub_14138c610(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_14138c610(struct class_146704030 *a1)
{
    ((struct class_146705a30 *)((struct class_146705a30 *)a1))->dtor(); return;
}
