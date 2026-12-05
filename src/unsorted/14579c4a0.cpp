#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c4a0.h"
#include "unsorted/143791ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3730.h"

struct class_14650db70 *class_14650db70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
