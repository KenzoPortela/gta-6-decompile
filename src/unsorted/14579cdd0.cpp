#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579cdd0.h"
#include "unsorted/14431a960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a8120.h"

struct class_1465c5d80 *class_1465c5d80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
