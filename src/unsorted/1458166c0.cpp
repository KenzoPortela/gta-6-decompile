#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458166c0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409487d0.h"
#include "unsorted/144d9a260.h"

struct class_1465ce930 *class_1465ce930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
