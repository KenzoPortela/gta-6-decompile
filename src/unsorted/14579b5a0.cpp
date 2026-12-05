#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579b5a0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402d9490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1464880d0 *class_1464880d0::deleting_dtor(uint32_t a2)
{
    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
