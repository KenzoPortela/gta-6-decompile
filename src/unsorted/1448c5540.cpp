#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c5540.h"
#include "unsorted/1448c5490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14668cff0 *class_14668cff0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
