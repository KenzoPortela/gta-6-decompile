#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144287ac0.h"
#include "unsorted/141e71d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b34a40.h"

struct class_1465c32c0 *class_1465c32c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
