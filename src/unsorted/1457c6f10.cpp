#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c6f10.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402d5460.h"
#include "unsorted/141536620.h"
#include "unsorted/141c69ce0.h"
#include "unsorted/144d9a260.h"

struct class_146546488 *class_146546488::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146546488_vtbl *)((void *)&g_146546488));
    ((struct class_1461f8110 *)((struct class_1461f8110 *)((uint64_t)this + 48)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
