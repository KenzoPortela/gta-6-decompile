#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445842f0.h"
#include "unsorted/140180fe0.h"

void sub_1445842f0(struct class_14658da80 *self)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 16) + 88);
    if (v1 == NULL || self->f0x40_32 != 2) {
        return;
    }
    VCALL(v1, 3)(v1, self); return;
}
