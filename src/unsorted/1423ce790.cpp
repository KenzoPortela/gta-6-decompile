#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce790.h"
#include "unsorted/1416ace30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c3a980.h"

struct class_14655c9a0 *class_14655c9a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
