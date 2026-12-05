#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d41610.h"
#include "unsorted/14042de80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456b1fd0.h"

struct class_1463dc8e0 *class_1463dc8e0::deleting_dtor(uint32_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
