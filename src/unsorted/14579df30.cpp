#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579df30.h"
#include "unsorted/144269b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7950.h"

struct class_146646db0 *class_146646db0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
