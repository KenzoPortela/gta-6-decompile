#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e6d80.h"
#include "unsorted/142e57950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457e6ea0.h"

struct class_14638b620 *class_14638b620::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
