#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a7f460.h"
#include "unsorted/140151c40.h"

void sub_145a7f460(struct class_146568df0 *a1, void *a2)
{
    void *v1;

    if (a1->vt->vf28(a1)   == 0) {
        return;
    }
    v1 = (void *)(a1->vt->vf28(a1)   + 24);
    VCALL(v1, 1)(v1, a2); return;
}
