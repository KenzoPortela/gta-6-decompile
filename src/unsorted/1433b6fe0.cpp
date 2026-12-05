#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433b6fe0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/144d9a260.h"

struct class_1463fabe0 *class_1463fabe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
