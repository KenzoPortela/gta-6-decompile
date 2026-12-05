#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574b0f0.h"
#include "unsorted/141290630.h"
#include "unsorted/1444d1230.h"
#include "unsorted/144d9a260.h"

struct class_1466246c0 *class_1466246c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466246c0_vtbl *)((void *)&g_1466246c0));
    this->sub_141290bf0();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
