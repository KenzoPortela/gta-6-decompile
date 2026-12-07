#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133db30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/143747b00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"

struct class_146500d10 *class_146500d10::deleting_dtor(uint32_t a2)
{
    sub_14133db60(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_14133db60(struct class_146500d10 *a1)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (v1 != -1) {
        sub_14374ba90(v1);
    }
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}
