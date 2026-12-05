#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c63f40.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/144d9a260.h"

struct class_146538870 *class_146538870::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
