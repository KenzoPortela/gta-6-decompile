#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579bc90.h"
#include "unsorted/14364aba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14647d190 *class_14647d190::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
