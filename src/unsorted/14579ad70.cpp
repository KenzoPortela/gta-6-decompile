#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579ad70.h"
#include "unsorted/1431c4d80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_1463d5560 *class_1463d5560::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
