#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a15e0.h"
#include "unsorted/14055dce0.h"
#include "unsorted/141cd9a10.h"
#include "unsorted/144d9a260.h"

struct class_14647d4b0 *class_14647d4b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14647d4b0_vtbl *)((void *)&g_14647d4b0));
    sub_14055dec0(((void *)(this->f0x38_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
