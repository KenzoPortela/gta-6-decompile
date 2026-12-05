#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142343450.h"
#include "unsorted/141973020.h"
#include "unsorted/141a344f0.h"
#include "unsorted/142343150.h"
#include "unsorted/144d9a260.h"

struct class_1461b3da0 *class_1461b3da0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461bcd90 *)((struct class_1461bcd90 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
