#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8d590.h"
#include "unsorted/143604ab0.h"
#include "unsorted/143604ac0.h"
#include "unsorted/144d9a260.h"

void sub_145a8d590(void)
{
    struct class_146478370 *v1;

    v1 = (struct class_146478370 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146478370 *)(v1))->ctor();
    }
    return;
}

struct class_146478370 *class_146478370::ctor()
{
    this->vt = ((struct class_146478370_vtbl *)((void *)&g_146478370));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_32 = 0;
    return this;
}
