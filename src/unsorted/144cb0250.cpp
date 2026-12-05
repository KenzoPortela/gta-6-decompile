#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb0250.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144d9a260.h"

void sub_144cb0250(void)
{
    struct class_14671eec0 *v1;

    v1 = (struct class_14671eec0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14671eec0 *)(v1))->ctor();
    }
    return;
}

void sub_144cb0280(uint64_t a1, struct class_14671eec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671eec0 *)(a2))->ctor(); return;
}

struct class_14671eec0 *class_14671eec0::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671eec0_vtbl *)((void *)&g_14671eec0));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}
