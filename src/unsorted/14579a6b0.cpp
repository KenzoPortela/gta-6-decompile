#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a6b0.h"
#include "unsorted/142d3adb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a38c0.h"

struct class_146369bd0 *class_146369bd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
