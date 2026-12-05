#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c260.h"
#include "unsorted/1437315b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1040.h"

struct class_1464ecaa0 *class_1464ecaa0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
