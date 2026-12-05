#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428a0420.h"
#include "unsorted/141cd6a20.h"
#include "unsorted/1428a0300.h"
#include "unsorted/144d9a260.h"

struct class_1462fa8d0 *class_1462fa8d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
