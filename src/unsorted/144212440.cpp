#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144212440.h"
#include "unsorted/14031ed60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1466e1910 *class_1466e1910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
