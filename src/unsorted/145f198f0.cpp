#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f198f0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14403a310.h"
#include "unsorted/14503d800.h"
#include "unsorted/14529bf60.h"
#include "unsorted/1453896f0.h"

void class_146632e80::ctor()
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146632e80_vtbl *)((void *)&g_146632ec0));
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->vt = ((struct class_146632e80_vtbl *)((void *)&g_146632e80));
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x20_64 = 0;
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
