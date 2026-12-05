#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441b8f0.h"
#include "unsorted/141a3c7e0.h"
#include "unsorted/142c28760.h"
#include "unsorted/14441b8c0.h"
#include "unsorted/144d9a260.h"

struct class_146609650 *class_146609650::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146609650_vtbl *)((void *)&g_146609650));
    ((struct class_146347070 *)((struct class_146347070 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
