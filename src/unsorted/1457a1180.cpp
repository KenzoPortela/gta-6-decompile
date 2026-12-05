#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1180.h"
#include "unsorted/1416a8c40.h"
#include "unsorted/141913ee0.h"
#include "unsorted/14222dd10.h"
#include "unsorted/144d9a260.h"

struct class_1461958e0 *class_1461958e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461958e0_vtbl *)((void *)&g_1461958e0));
    sub_1416a8c40(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
