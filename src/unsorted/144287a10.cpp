#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144287a10.h"
#include "unsorted/141e297a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b512d0.h"

struct class_1465c32e0 *class_1465c32e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
