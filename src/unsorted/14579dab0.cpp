#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579dab0.h"
#include "unsorted/1411c0c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a78f0.h"

struct class_1466474e0 *class_1466474e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
