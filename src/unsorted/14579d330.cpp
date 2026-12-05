#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d330.h"
#include "unsorted/14154fb00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579d360.h"

struct class_1466415a0 *class_1466415a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
