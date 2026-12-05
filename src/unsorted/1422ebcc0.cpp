#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ebcc0.h"
#include "unsorted/1413c2ed0.h"
#include "unsorted/1422ebd00.h"
#include "unsorted/144d9a260.h"

struct class_1461ae530 *class_1461ae530::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b1a00 *)((struct class_1461b1a00 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
