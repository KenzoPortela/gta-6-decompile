#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f39610.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/144d9a260.h"

struct class_146398cb0 *class_146398cb0::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_146398cb0_vtbl *)((void *)&g_146398cb0));
    sub_1409a5150(((char *)((void *)this)) + 48);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
