#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1b10.h"
#include "unsorted/140c714b0.h"
#include "unsorted/141cbbdf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146648060 *class_146648060::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146648060_vtbl *)((void *)&g_146648060));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
