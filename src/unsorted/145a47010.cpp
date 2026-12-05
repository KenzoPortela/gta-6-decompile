#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a47010.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/143e51fd0.h"
#include "unsorted/1457a1950.h"

void sub_145a47010(uint64_t a1, struct class_14655c4f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c4f0 *)(a2))->ctor(); return;
}

struct class_14655c4f0 *class_14655c4f0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c4f0_vtbl *)((void *)&g_14655c4f0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    return this;
}
