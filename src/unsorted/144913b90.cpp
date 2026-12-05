#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144913b90.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1448db950.h"

struct class_14669cd90 *class_14669cd90::deleting_dtor(uint32_t a2)
{
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 304);
    }
    return this;
}
