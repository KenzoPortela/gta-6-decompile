#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad1310.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0760.h"

struct class_1466d0fd0 *class_1466d0fd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
