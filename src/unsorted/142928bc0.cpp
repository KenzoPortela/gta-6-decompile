#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142928bc0.h"
#include "unsorted/142928a30.h"
#include "unsorted/142928b60.h"
#include "unsorted/144d9a260.h"

struct class_1463015b0 *class_1463015b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
