#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488d030.h"
#include "unsorted/140005420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529ffb0.h"

struct class_14671af50 *class_14671af50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
