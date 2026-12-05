#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448a5a90.h"
#include "unsorted/140062f20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea3070.h"

struct class_14668b200 *class_14668b200::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
