#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143605e40.h"
#include "unsorted/143605dd0.h"
#include "unsorted/14367e710.h"
#include "unsorted/144d9a260.h"

struct class_14647a0d0 *class_14647a0d0::deleting_dtor(uint32_t a2)
{
    ((struct class_146485240 *)((struct class_146485240 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
