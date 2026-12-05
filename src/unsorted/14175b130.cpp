#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175b130.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140f56f70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145402560.h"

struct class_14647e3d8 *class_14647e3d8::deleting_dtor(uint32_t a2)
{
    sub_14175b160(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14175b160(struct class_14647e3d8 *a1)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)a1))->dtor_7(); return;
}
