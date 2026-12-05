#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e2240.h"
#include "unsorted/140358c00.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/144d9a260.h"

struct class_1465fb960 *class_1465fb960::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
