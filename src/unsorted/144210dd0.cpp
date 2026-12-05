#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144210dd0.h"
#include "unsorted/140abd050.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465b8b40 *class_1465b8b40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
