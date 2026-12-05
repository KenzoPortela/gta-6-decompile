#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d19bd0.h"
#include "unsorted/141c38c50.h"
#include "unsorted/143a94d10.h"
#include "unsorted/144d9a260.h"

struct class_1465283b0 *class_1465283b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
