#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1bd0.h"
#include "unsorted/141c096f0.h"
#include "unsorted/144212980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579dfc0.h"

struct class_146646b40 *class_146646b40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146646b40_vtbl *)((void *)&g_146646b40));
    ((struct class_146646b20 *)((struct class_146646b20 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
