#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579cf40.h"
#include "unsorted/141912220.h"
#include "unsorted/141af20b0.h"
#include "unsorted/144326e80.h"
#include "unsorted/144d9a260.h"

struct class_1465d2d10 *class_1465d2d10::deleting_dtor(uint32_t a2)
{
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
