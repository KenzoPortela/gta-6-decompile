#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441cd700.h"
#include "unsorted/14042de80.h"
#include "unsorted/1441cd730.h"
#include "unsorted/144d9a260.h"

struct class_1465b51e0 *class_1465b51e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
