#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e524a0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e524a0(void)
{
    struct class_14655c490 *v1;

    v1 = (struct class_14655c490 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14655c490 *)(v1))->ctor();
    }
    return;
}

void sub_143e524d0(uint64_t a1, struct class_14655c490 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c490 *)(a2))->ctor(); return;
}

struct class_14655c490 *class_14655c490::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c490_vtbl *)((void *)&g_14655c490));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
