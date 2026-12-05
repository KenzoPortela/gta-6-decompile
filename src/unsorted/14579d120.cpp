#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d120.h"
#include "unsorted/141a6e170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a4180.h"

struct class_1465fdb30 *class_1465fdb30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
