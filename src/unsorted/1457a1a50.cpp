#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1a50.h"
#include "unsorted/14055dce0.h"
#include "unsorted/1442bba20.h"
#include "unsorted/144d9a260.h"

struct class_1465d8290 *class_1465d8290::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465d8290_vtbl *)((void *)&g_1465d8290));
    sub_14055dec0(((void *)(this->f0x30_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
