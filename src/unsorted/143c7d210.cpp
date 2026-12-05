#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7d210.h"
#include "unsorted/14013d990.h"
#include "unsorted/14099ada0.h"
#include "unsorted/144d9a260.h"

struct class_14653d470 *class_14653d470::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
