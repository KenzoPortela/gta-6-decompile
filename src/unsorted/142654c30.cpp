#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142654c30.h"
#include "unsorted/141a741f0.h"
#include "unsorted/1428c1580.h"
#include "unsorted/144d9a260.h"

struct class_1462faea0 *class_1462faea0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
