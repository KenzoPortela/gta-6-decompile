#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e6de0.h"
#include "unsorted/141fe2030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457e6ea0.h"

struct class_14638b370 *class_14638b370::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
