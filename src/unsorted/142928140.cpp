#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142928140.h"
#include "unsorted/14190fa50.h"
#include "unsorted/1429280e0.h"
#include "unsorted/144d9a260.h"

struct class_1463016d0 *class_1463016d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
