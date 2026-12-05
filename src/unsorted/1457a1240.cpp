#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1240.h"
#include "unsorted/14055dce0.h"
#include "unsorted/14204a840.h"
#include "unsorted/144d9a260.h"

struct class_146355420 *class_146355420::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146355420_vtbl *)((void *)&g_146355420));
    sub_14055dec0(((void *)(this->f0x30_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
