#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144396a70.h"
#include "unsorted/141223280.h"
#include "unsorted/144396ae0.h"
#include "unsorted/144d9a260.h"

struct class_1465ec940 *class_1465ec940::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
