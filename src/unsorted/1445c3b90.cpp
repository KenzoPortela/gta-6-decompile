#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c3b90.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141d08450.h"
#include "unsorted/1445bba60.h"
#include "unsorted/1445c3ad0.h"
#include "unsorted/14587df60.h"

struct class_146638358 *class_146638358::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146638358_vtbl *)((void *)&g_146638358));
    this->f0x10_64 = (uint64_t)&g_146638320;
    this->f0x18_64 = (uint64_t)&g_146638348;
    ((struct class_146638360 *)((struct class_146638360 *)this))->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
