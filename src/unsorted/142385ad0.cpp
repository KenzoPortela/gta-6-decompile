#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142385ad0.h"
#include "unsorted/142382bf0.h"
#include "unsorted/142385990.h"
#include "unsorted/144d9a260.h"

struct class_1461ccc30 *class_1461ccc30::deleting_dtor(uint32_t a2)
{
    ((struct class_1461cc960 *)((struct class_1461cc960 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
