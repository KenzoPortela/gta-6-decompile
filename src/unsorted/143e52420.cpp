#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e52420.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e52420(void)
{
    struct class_14655c4a0 *v1;

    v1 = (struct class_14655c4a0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14655c4a0 *)(v1))->ctor();
    }
    return;
}

void sub_143e52450(uint64_t a1, struct class_14655c4a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c4a0 *)(a2))->ctor(); return;
}

struct class_14655c4a0 *class_14655c4a0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c4a0_vtbl *)((void *)&g_14655c4a0));
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    return this;
}
