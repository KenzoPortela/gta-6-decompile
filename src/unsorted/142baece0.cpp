#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baece0.h"
#include "unsorted/141d6b990.h"
#include "unsorted/1420bb700.h"
#include "unsorted/144d9a260.h"

struct class_1465c32d0 *class_1465c32d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
