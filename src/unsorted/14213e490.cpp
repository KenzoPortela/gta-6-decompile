#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213e490.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14054ae20.h"
#include "unsorted/1413c9b00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1466d1480 *class_1466d1480::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d1480_vtbl *)((void *)&g_1466d1480));
    sub_144fb0750(((void *)(this->f0x1b0_64)));
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
