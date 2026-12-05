#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c680.h"
#include "unsorted/141a04070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146542920 *class_146542920::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
