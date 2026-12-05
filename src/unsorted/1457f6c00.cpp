#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f6c00.h"
#include "unsorted/140048c30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f6c30.h"

struct class_1462fc810 *class_1462fc810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
