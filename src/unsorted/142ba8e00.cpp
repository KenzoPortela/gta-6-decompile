#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba8e00.h"
#include "unsorted/140062b90.h"
#include "unsorted/144d9a260.h"

struct class_14668b1a0 *class_14668b1a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
