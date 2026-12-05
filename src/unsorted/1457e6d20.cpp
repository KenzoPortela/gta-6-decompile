#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e6d20.h"
#include "unsorted/142c2a3c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457e6ea0.h"

struct class_146343180 *class_146343180::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
