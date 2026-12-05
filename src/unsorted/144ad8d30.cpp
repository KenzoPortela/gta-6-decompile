#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad8d30.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144d9a260.h"

struct class_1466d16f8 *class_1466d16f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
