#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363d1d0.h"
#include "unsorted/14363d160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_146484290 *class_146484290::deleting_dtor(uint32_t a2)
{
    ((struct class_14647eca0 *)((struct class_14647eca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
