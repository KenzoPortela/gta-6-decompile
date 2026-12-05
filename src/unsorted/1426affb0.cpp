#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426affb0.h"
#include "unsorted/140a76730.h"
#include "unsorted/140be8330.h"
#include "unsorted/144d9a260.h"

struct class_14651fba0 *class_14651fba0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
