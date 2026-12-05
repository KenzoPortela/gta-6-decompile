#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144164ec0.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1407391f0.h"
#include "unsorted/144d9a260.h"

struct class_1465adf70 *class_1465adf70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
