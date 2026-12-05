#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579db70.h"
#include "unsorted/141d40070.h"
#include "unsorted/1442460e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145798700.h"

struct class_146647140 *class_146647140::deleting_dtor(uint32_t a2)
{
    ((struct class_146647100 *)((struct class_146647100 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
