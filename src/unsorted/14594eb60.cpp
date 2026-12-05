#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594eb60.h"
#include "unsorted/1409dd740.h"

void sub_14594eb60(uint64_t a1, struct class_1463fe8c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fe8c0 *)(a2))->ctor_2(); return;
}

struct class_1463fe8c0 *class_1463fe8c0::ctor_2()
{
    this->vt = ((struct class_1463fe8c0_vtbl *)((void *)&g_1463fe8c0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
