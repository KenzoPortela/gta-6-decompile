#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579cf70.h"
#include "unsorted/144326e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_1465c5280 *class_1465c5280::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
