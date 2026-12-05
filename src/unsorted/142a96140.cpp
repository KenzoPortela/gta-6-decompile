#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a96140.h"
#include "unsorted/140fb6c20.h"
#include "unsorted/14150baa0.h"
#include "unsorted/144d9a260.h"

struct class_1466836d0 *class_1466836d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
