#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be4f90.h"
#include "unsorted/140a62200.h"
#include "unsorted/144d9a260.h"

struct class_14633c410 *class_14633c410::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
