#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b8620.h"
#include "unsorted/140066ae0.h"
#include "unsorted/140c7a9e0.h"
#include "unsorted/144d9a260.h"

struct class_1465f5ad0 *class_1465f5ad0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
