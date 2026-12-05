#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca1db0.h"
#include "unsorted/144619060.h"
#include "unsorted/144ca1d40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146719fe0 *class_146719fe0::deleting_dtor(uint32_t a2)
{
    ((struct class_14671a138 *)((struct class_14671a138 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
