#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145799e20.h"
#include "unsorted/142ae42e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3820.h"

struct class_146324490 *class_146324490::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
