#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fced70.h"
#include "unsorted/14066d030.h"
#include "unsorted/144d9a260.h"

struct class_14633e640 *class_14633e640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
