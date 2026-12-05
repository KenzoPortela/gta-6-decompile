#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142570680.h"
#include "unsorted/140a2c890.h"
#include "unsorted/140c7a950.h"
#include "unsorted/144d9a260.h"

struct class_1461fcc50 *class_1461fcc50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
