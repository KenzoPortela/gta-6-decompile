#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e490.h"
#include "unsorted/144604610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_146645ab0 *class_146645ab0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
