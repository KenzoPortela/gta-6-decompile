#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac3270.h"
#include "unsorted/144d9a260.h"

void sub_142ac3270(void)
{
    struct class_146327cd0 *v1;

    v1 = (struct class_146327cd0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146327cd0 *)(v1))->ctor();
    }
    return;
}

void sub_142ac32a0(uint64_t a1, struct class_146327cd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146327cd0 *)(a2))->ctor(); return;
}

struct class_146327cd0 *class_146327cd0::ctor()
{
    this->vt = ((struct class_146327cd0_vtbl *)((void *)&g_146327cd0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
