#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459c7c10.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140dc6740.h"
#include "unsorted/144d9a260.h"

struct class_1463cd620 *class_1463cd620::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
