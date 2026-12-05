#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14241d400.h"
#include "unsorted/141558bd0.h"
#include "unsorted/141558d00.h"
#include "unsorted/144d9a260.h"

struct class_1461d2230 *class_1461d2230::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
