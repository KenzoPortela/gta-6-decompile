#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1a90.h"
#include "unsorted/14055dce0.h"
#include "unsorted/1442bcc00.h"
#include "unsorted/144d9a260.h"

struct class_1465ce940 *class_1465ce940::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ce940_vtbl *)((void *)&g_1465ce940));
    sub_14055dec0(((void *)(this->f0x30_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
