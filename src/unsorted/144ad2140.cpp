#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad2140.h"
#include "unsorted/144ad20a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1466d2110 *class_1466d2110::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d2110_vtbl *)((void *)&g_1466d2110));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
