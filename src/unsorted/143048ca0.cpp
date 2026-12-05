#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143048ca0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c1bad0.h"

struct class_1463c0030 *class_1463c0030::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
