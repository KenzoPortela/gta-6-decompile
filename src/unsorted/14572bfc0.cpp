#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572bfc0.h"
#include "unsorted/140358c00.h"
#include "unsorted/141068dd0.h"
#include "unsorted/144d9a260.h"

struct class_1466e56b8 *class_1466e56b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 72);
    }
    return this;
}
