#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579cb60.h"
#include "unsorted/1442f35a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3c50.h"

struct class_1465ca7c0 *class_1465ca7c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
