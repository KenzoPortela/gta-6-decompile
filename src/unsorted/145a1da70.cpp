#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a1da70.h"
#include "unsorted/1413db070.h"
#include "unsorted/1413db210.h"
#include "unsorted/143e51a60.h"

void sub_145a1da70(uint64_t a1, struct class_14655c5f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c5f0 *)(a2))->ctor(); return;
}

struct class_14655c5f0 *class_14655c5f0::ctor()
{
    ((struct class_14655c5e0 *)((struct class_14655c5e0 *)this))->ctor();
    this->vt = ((struct class_14655c5f0_vtbl *)((void *)&g_14655c5f0));
    this->f0xb8_32 = 0;
    return this;
}
