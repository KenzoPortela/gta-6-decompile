#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a980.h"
#include "unsorted/141931580.h"
#include "unsorted/143177110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3910.h"

struct class_1463d2600 *class_1463d2600::deleting_dtor(uint32_t a2)
{
    ((struct class_1463cf700 *)((struct class_1463cf700 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
