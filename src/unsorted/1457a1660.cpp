#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1660.h"
#include "unsorted/140066af0.h"
#include "unsorted/14055dce0.h"
#include "unsorted/143648d60.h"
#include "unsorted/144d9a260.h"

struct class_146483990 *class_146483990::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146483990_vtbl *)((void *)&g_146483990));
    sub_14055dec0(((void *)(this->f0x30_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
