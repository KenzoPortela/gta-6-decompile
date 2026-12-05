#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144791a00.h"
#include "unsorted/140062da0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea4790.h"

struct class_1466755b0 *class_1466755b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
