#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a380.h"
#include "unsorted/142cdb740.h"
#include "unsorted/142cdbe00.h"
#include "unsorted/1458c6030.h"

void sub_145a0a380(uint64_t a1, struct class_14634f030 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f030 *)(a2))->ctor(); return;
}

struct class_14634f030 *class_14634f030::ctor()
{
    ((struct class_14634ee50 *)((struct class_14634ee50 *)this))->ctor();
    this->vt = ((struct class_14634f030_vtbl *)((void *)&g_14634f030));
    this->f0x30_32 = 0;
    return this;
}
