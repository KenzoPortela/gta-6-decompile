#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422af4c0.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/144d9a260.h"

struct class_1462f2bf8 *class_1462f2bf8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
