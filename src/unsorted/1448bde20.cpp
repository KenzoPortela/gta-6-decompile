#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448bde20.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/144d9a260.h"

struct class_14671b360 *class_14671b360::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
