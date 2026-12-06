#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224c060.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/144d9a260.h"

struct class_1461ac380 *class_1461ac380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 16);
    }
    return this;
}
