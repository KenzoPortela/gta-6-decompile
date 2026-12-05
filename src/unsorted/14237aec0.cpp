#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237aec0.h"
#include "unsorted/14031f700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145820310.h"

void sub_14237aec0(void)
{
    struct class_1461ca060 *v1;

    v1 = (struct class_1461ca060 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1461ca060 *)(v1))->ctor();
    }
    return;
}

void sub_14237aef0(uint64_t a1, struct class_1461ca060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ca060 *)(a2))->ctor(); return;
}

struct class_1461ca060 *class_1461ca060::ctor()
{
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->ctor();
    this->vt = ((struct class_1461ca060_vtbl *)((void *)&g_1461ca060));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
