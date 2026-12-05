#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14355a1a0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/144d9a260.h"

struct class_146471370 *class_146471370::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146471370_vtbl *)((void *)&g_146471370));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
