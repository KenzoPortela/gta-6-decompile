#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142892210.h"
#include "unsorted/1428920d0.h"
#include "unsorted/142892180.h"
#include "unsorted/144d9a260.h"

struct class_1463a7e00 *class_1463a7e00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
