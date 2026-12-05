#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442004a0.h"
#include "unsorted/140260530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457739e0.h"

struct class_1465b8b00 *class_1465b8b00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
