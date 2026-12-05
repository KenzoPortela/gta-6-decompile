#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14197ff20.h"
#include "unsorted/140344ca0.h"
#include "unsorted/14197ff70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"

struct class_1466899e0 *class_1466899e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466899e0_vtbl *)((void *)&g_1466899e0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 360)));
    ((struct class_146686de0 *)((struct class_146686de0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
