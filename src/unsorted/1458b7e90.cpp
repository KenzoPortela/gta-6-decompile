#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b7e90.h"
#include "unsorted/1419a3090.h"
#include "unsorted/141bceb30.h"
#include "unsorted/144d9a260.h"

struct class_1466867e0 *class_1466867e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
