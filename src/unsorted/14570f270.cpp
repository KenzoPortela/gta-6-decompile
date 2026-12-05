#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570f270.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/144595f90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503d800.h"

struct class_146638df0 *class_146638df0::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_146638df0_vtbl *)((void *)&g_146638df0));
    v1 = (struct s_14503e5c0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
