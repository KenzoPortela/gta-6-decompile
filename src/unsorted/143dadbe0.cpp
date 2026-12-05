#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dadbe0.h"
#include "unsorted/140e79e40.h"
#include "unsorted/141973e10.h"
#include "unsorted/144d9a260.h"

struct class_14654d488 *class_14654d488::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654d488_vtbl *)((void *)&g_14654d438));
    sub_141973e10(((char *)((void *)this)) + 64);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
