#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424473b0.h"
#include "unsorted/1407c39b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145434d50.h"

struct class_1461d74b0 *class_1461d74b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
