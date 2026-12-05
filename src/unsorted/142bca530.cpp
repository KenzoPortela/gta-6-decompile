#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bca530.h"
#include "unsorted/140018d40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8350.h"

struct class_14633aaf0 *class_14633aaf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
