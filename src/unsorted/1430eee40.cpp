#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430eee40.h"
#include "unsorted/140b44b60.h"
#include "unsorted/1430eede0.h"
#include "unsorted/144d9a260.h"

struct class_1463ccb30 *class_1463ccb30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
