#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419c710.h"
#include "unsorted/141750880.h"
#include "unsorted/14419c770.h"
#include "unsorted/144d9a260.h"

struct class_1465b08e0 *class_1465b08e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
