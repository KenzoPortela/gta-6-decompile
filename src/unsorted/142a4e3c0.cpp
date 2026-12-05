#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4e3c0.h"
#include "unsorted/141b17990.h"
#include "unsorted/14225baf0.h"
#include "unsorted/1427f4410.h"
#include "unsorted/142a4e350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_14630df00 *class_14630df00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630df00_vtbl *)((void *)&g_14630df00));
    sub_144fb0750(((void *)(this->f0x158_64)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)this + 40)))->dtor();
    sub_1427f46c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
