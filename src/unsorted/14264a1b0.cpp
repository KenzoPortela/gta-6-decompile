#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264a1b0.h"
#include "unsorted/141607680.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145baf5e0.h"

struct class_146205370 *class_146205370::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
