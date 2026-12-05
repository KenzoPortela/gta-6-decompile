#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142385360.h"
#include "unsorted/142382bf0.h"
#include "unsorted/142385200.h"
#include "unsorted/144d9a260.h"

struct class_1461cced0 *class_1461cced0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461ccba0 *)((struct class_1461ccba0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
