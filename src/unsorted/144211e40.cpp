#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144211e40.h"
#include "unsorted/140ed5490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465b8d20 *class_1465b8d20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
