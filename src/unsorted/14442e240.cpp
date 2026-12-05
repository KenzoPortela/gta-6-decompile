#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442e240.h"
#include "unsorted/141079be0.h"
#include "unsorted/141d46810.h"
#include "unsorted/144d9a260.h"

struct class_1465fd810 *class_1465fd810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
