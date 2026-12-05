#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c0b0.h"
#include "unsorted/1416a84a0.h"
#include "unsorted/144d9a260.h"

struct class_14647b838 *class_14647b838::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
