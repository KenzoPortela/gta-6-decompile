#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142648ba0.h"
#include "unsorted/140982670.h"
#include "unsorted/1412b32b0.h"
#include "unsorted/144d9a260.h"

struct class_1462051f0 *class_1462051f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
