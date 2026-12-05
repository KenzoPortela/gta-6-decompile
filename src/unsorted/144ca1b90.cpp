#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca1b90.h"
#include "unsorted/1416a9fc0.h"
#include "unsorted/1416a9ff0.h"
#include "unsorted/14322d380.h"
#include "unsorted/144d9a260.h"

struct class_14671a100 *class_14671a100::deleting_dtor(uint32_t a2)
{
    ((struct class_146719ff0 *)((struct class_146719ff0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
