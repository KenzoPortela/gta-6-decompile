#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cacfd0.h"
#include "unsorted/144cacdb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a10c0.h"

struct class_146720360 *class_146720360::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
