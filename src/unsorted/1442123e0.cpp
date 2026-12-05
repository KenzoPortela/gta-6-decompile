#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442123e0.h"
#include "unsorted/1406e2430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1466e1890 *class_1466e1890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
