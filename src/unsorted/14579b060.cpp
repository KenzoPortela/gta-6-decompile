#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579b060.h"
#include "unsorted/1416a4bb0.h"
#include "unsorted/144d9a260.h"

struct class_1463da678 *class_1463da678::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
