#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367df50.h"
#include "unsorted/141a43a30.h"
#include "unsorted/14367dfc0.h"
#include "unsorted/144d9a260.h"

struct class_1464853d0 *class_1464853d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
