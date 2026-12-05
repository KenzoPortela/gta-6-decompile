#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5d6a0.h"
#include "unsorted/140486630.h"
#include "unsorted/144c5d430.h"
#include "unsorted/144d9a260.h"

struct class_1467137d0 *class_1467137d0::deleting_dtor(uint32_t a2)
{
    ((struct class_146712d10 *)((struct class_146712d10 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
