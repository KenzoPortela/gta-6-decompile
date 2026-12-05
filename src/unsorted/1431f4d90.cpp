#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f4d90.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/144d9a260.h"

struct class_1463d7650 *class_1463d7650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
