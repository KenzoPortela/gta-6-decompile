#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456acce0.h"
#include "unsorted/14042de80.h"
#include "unsorted/140e79e40.h"
#include "unsorted/141973e10.h"
#include "unsorted/144d9a260.h"

struct class_14654d458 *class_14654d458::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654d458_vtbl *)((void *)&g_14654d438));
    sub_141973e10(((char *)((void *)this)) + 64);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
