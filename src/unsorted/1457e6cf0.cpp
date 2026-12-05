#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e6cf0.h"
#include "unsorted/142c2a1b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457e6ea0.h"

struct class_1463431d0 *class_1463431d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
