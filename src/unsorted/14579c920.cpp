#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c920.h"
#include "unsorted/143e521f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3c00.h"

struct class_14655c4c0 *class_14655c4c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
