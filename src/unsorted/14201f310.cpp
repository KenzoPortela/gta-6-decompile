#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201f310.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140a173f0.h"
#include "unsorted/144d9a260.h"

struct class_146401700 *class_146401700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146401700_vtbl *)((void *)&g_146401700));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
