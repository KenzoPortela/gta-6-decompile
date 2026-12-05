#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a2e50.h"
#include "unsorted/140d2da30.h"
#include "unsorted/144d9a260.h"

struct class_1465147e0 *class_1465147e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
