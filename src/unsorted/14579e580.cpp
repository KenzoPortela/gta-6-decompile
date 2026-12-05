#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e580.h"
#include "unsorted/14089ba40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a35f0.h"

struct class_1466459d0 *class_1466459d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
