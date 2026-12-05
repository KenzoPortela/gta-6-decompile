#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c560.h"
#include "unsorted/14129b950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7650.h"

struct class_1465061e0 *class_1465061e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
