#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a53470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145897670.h"

struct class_146315750 *class_146315750::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
