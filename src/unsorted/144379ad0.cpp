#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144379ad0.h"
#include "unsorted/140ecef00.h"
#include "unsorted/140f3c150.h"
#include "unsorted/144d9a260.h"

struct class_14669afe8 *class_14669afe8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
