#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a50ab0.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/142a50b00.h"
#include "unsorted/144d9a260.h"

struct class_14630d900 *class_14630d900::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
