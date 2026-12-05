#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae5c40.h"
#include "unsorted/144d9a260.h"

void sub_142ae5c40(void)
{
    struct class_146323cb0 *v1;

    v1 = (struct class_146323cb0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146323cb0 *)(v1))->ctor();
    }
    return;
}

void sub_142ae5c70(uint64_t a1, struct class_146323cb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323cb0 *)(a2))->ctor(); return;
}

struct class_146323cb0 *class_146323cb0::ctor()
{
    this->vt = ((struct class_146323cb0_vtbl *)((void *)&g_146323cb0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    return this;
}
