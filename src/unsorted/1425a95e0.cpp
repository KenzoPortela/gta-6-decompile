#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425a95e0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140690cc0.h"
#include "unsorted/144d9a260.h"

struct class_1461fec20 *class_1461fec20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
