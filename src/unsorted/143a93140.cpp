#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a93140.h"
#include "unsorted/144d9a260.h"

void sub_143a93140(void)
{
    struct class_146528378 *v1;

    v1 = (struct class_146528378 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146528378 *)(v1))->ctor();
    }
    return;
}

void sub_143a93170(uint64_t a1, struct class_146528378 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146528378 *)(a2))->ctor(); return;
}

struct class_146528378 *class_146528378::ctor()
{
    this->vt = ((struct class_146528378_vtbl *)((void *)&g_146528378));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
