#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b2960.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1419507d0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/144d9a260.h"

struct class_146641380 *class_146641380::deleting_dtor(uint32_t a2)
{
    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
