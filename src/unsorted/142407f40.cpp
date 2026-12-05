#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142407f40.h"
#include "unsorted/14006b940.h"
#include "unsorted/142407cf0.h"
#include "unsorted/144d9a260.h"

struct class_1461d7020 *class_1461d7020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
