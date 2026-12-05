#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8c6c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"
#include "unsorted/14581d470.h"

struct class_146500d50 *class_146500d50::deleting_dtor(uint32_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
