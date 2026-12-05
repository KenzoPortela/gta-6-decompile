#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586dba0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/1422fa4d0.h"
#include "unsorted/1422fa6b0.h"

void class_1461b07e0::vf8(struct class_1463178b0 *a2)
{
    sub_14586dbb0(((struct class_1461b0660 *)(this)), a2); return;
}

void sub_14586dbb0(struct class_1461b0660 *a1, struct class_1463178b0 *a2)
{
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1405916c0(&local_28);
    if (local_24 == local_28) {
        if (a2->f0x28_8 != 1) {
            ((struct class_1461b0660 *)(a1))->vf12();
        } else {
            ((struct class_1461b0660 *)(a1))->vf11();
        }
    }
    return;
}
