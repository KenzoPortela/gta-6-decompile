#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed0c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143ed0c90(void)
{
    struct class_14655f4a0 *v1;

    v1 = (struct class_14655f4a0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14655f4a0 *)(v1))->ctor();
    }
    return;
}

void sub_143ed0cc0(uint64_t a1, struct class_14655f4a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f4a0 *)(a2))->ctor(); return;
}

struct class_14655f4a0 *class_14655f4a0::ctor()
{
    this->vt = ((struct class_14655f4a0_vtbl *)((void *)&g_14655f4a0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

void class_14655f4a0::vf1()
{
    struct class_14655f4a0 *v1;

    v1 = (struct class_14655f4a0 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f4a0_vtbl *)((void *)&g_14655f4a0));
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    }
    return;
}
