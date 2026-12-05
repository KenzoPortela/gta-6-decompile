#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be4fc0.h"
#include "unsorted/140a62200.h"
#include "unsorted/144d9a260.h"

struct class_14633c4f0 *class_14633c4f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
