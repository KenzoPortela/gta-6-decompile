#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144587500.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141abbe40.h"
#include "unsorted/144d9a260.h"

struct class_1466324c0 *class_1466324c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
