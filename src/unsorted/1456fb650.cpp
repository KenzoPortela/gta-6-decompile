#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456fb650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_146315a10 *class_146315a10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146315a10_vtbl *)((void *)&g_146315a10));
    sub_144fb0750(((void *)(this->f0x80_64)));
    sub_144fb0750(((void *)(this->f0x20_64)));
    sub_144fb0750(((void *)(this->f0x18_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
