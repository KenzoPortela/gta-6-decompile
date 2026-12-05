#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204d110.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140dc5dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"

struct class_146500530 *class_146500530::deleting_dtor(uint32_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
