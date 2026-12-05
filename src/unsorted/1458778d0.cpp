#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458778d0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/142c1ff90.h"
#include "unsorted/144d9a260.h"

void sub_1458778d0(void)
{
    struct class_146348050 *v1;

    v1 = (struct class_146348050 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_146348050 *)(v1))->ctor();
    }
    return;
}

struct class_146348050 *class_146348050::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146348050_vtbl *)((void *)&g_146348050));
    this->f0xd0_32 = 0;
    return this;
}
