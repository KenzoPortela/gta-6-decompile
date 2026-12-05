#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142111040.h"
#include "unsorted/140062d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea3070.h"

struct class_146675860 *class_146675860::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
