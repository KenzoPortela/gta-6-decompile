#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce170.h"
#include "unsorted/1423ce130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1461ce4e0 *class_1461ce4e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
