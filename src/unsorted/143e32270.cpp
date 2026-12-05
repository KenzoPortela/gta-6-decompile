#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e32270.h"
#include "unsorted/143e32230.h"
#include "unsorted/144f97130.h"

void class_146559540::vf3()
{
    struct class_146559540 *v1;

    v1 = (struct class_146559540 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559540_vtbl *)((void *)&g_146559540));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->f0x18_32 = this->f0x18_32;
    }
    return;
}
