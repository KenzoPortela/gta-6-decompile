#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ffc20.h"
#include "unsorted/1407c6310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465b8d70 *class_1465b8d70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b8d70_vtbl *)((void *)&g_1465b8d70));
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 40)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
