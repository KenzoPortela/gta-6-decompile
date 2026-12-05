#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443523b0.h"
#include "unsorted/1400546d0.h"
#include "unsorted/140899410.h"
#include "unsorted/1417362c0.h"
#include "unsorted/144d9a260.h"

void sub_1443523b0(void)
{
    struct class_1465e5ae0 *v1;

    v1 = (struct class_1465e5ae0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465e5ae0 *)(v1))->ctor_2();
    }
    return;
}

void sub_1443523e0(uint64_t a1, struct class_1465e5ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e5ae0 *)(a2))->ctor_2(); return;
}

struct class_1465e5ae0 *class_1465e5ae0::ctor_2()
{
    ((struct class_1465e5a80 *)((struct class_1465e5a80 *)this))->ctor();
    this->vt = ((struct class_1465e5ae0_vtbl *)((void *)&g_1465e5ae0));
    this->f0x28_64 = 0;
    return this;
}
