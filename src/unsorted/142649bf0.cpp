#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142649bf0.h"
#include "unsorted/141e3dca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bc6d20.h"

struct class_146205310 *class_146205310::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
