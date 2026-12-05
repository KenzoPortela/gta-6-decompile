#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456acad0.h"
#include "unsorted/140e7a2e0.h"
#include "unsorted/141b869d0.h"
#include "unsorted/141b86a60.h"
#include "unsorted/144d9a260.h"

struct class_14655d520 *class_14655d520::deleting_dtor(uint32_t a2)
{
    ((struct class_14655d4c0 *)((struct class_14655d4c0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
