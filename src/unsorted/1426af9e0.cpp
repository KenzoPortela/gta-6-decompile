#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426af9e0.h"
#include "unsorted/1406768f0.h"
#include "unsorted/140a76730.h"
#include "unsorted/140be8740.h"
#include "unsorted/144d9a260.h"

struct class_146209560 *class_146209560::deleting_dtor(uint32_t a2)
{
    ((struct class_14651fbb0 *)((struct class_14651fbb0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
