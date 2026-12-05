#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d1b0.h"
#include "unsorted/140c01920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a8f20.h"

struct class_1465fccf0 *class_1465fccf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
