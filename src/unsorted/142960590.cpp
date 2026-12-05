#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142960590.h"
#include "unsorted/141522490.h"
#include "unsorted/142960570.h"
#include "unsorted/144d9a260.h"

struct class_146305770 *class_146305770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
