#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e7700.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401edba0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144d9a260.h"

struct class_14651cb70 *class_14651cb70::deleting_dtor(uint32_t a2)
{
    ((struct class_146622660 *)((struct class_146622660 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
