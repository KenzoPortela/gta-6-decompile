#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2a470.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/143e52cc0.h"
#include "unsorted/1457a1990.h"

void sub_145a2a470(uint64_t a1, struct class_14655c3e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c3e0 *)(a2))->ctor(); return;
}

struct class_14655c3e0 *class_14655c3e0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c3e0_vtbl *)((void *)&g_14655c3e0));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return this;
}
