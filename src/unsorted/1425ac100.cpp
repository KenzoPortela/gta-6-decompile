#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ac100.h"
#include "unsorted/140263a30.h"
#include "unsorted/1408ea340.h"
#include "unsorted/144d9a260.h"

struct class_146682458 *class_146682458::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146682458_vtbl *)((void *)&g_146682458));
    this->f0x5c_64 = 32;
    this->f0x10_64 = 16;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
