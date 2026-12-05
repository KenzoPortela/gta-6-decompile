#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baef40.h"
#include "unsorted/142baef10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14633d940 *class_14633d940::deleting_dtor(uint32_t a2)
{
    ((struct class_14633d948 *)((struct class_14633d948 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
