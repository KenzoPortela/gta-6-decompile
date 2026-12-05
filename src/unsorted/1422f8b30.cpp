#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f8b30.h"
#include "unsorted/1422f8640.h"
#include "unsorted/1422f8a10.h"
#include "unsorted/144d9a260.h"

struct class_146625350 *class_146625350::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
