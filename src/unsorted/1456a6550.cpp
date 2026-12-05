#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a6550.h"
#include "unsorted/1400ea0c0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/144d9a260.h"

struct class_146344f50 *class_146344f50::deleting_dtor(uint32_t a2)
{
    this->f0x50_64 = 256;
    this->vt = ((struct class_146344f50_vtbl *)((void *)&g_14651d140));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
