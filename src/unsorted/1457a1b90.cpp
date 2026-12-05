#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1b90.h"
#include "unsorted/1408e9f90.h"
#include "unsorted/141bd3e40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a21c0.h"

struct class_146646fd0 *class_146646fd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146646fd0_vtbl *)((void *)&g_146646fd0));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
