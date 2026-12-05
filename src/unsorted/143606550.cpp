#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143606550.h"
#include "unsorted/141ba2a40.h"
#include "unsorted/14367b5e0.h"
#include "unsorted/144d9a260.h"

struct class_1464856f0 *class_1464856f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
