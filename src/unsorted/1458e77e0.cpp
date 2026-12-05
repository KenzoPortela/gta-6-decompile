#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e77e0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/143b79640.h"
#include "unsorted/144d9a260.h"

void sub_1458e77e0(void)
{
    struct class_14652d830 *v1;

    v1 = (struct class_14652d830 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14652d830 *)(v1))->ctor();
    }
    return;
}

struct class_14652d830 *class_14652d830::ctor()
{
    ((struct class_14652d710 *)((struct class_14652d710 *)this))->ctor();
    this->vt = ((struct class_14652d830_vtbl *)((void *)&g_14652d830));
    this->f0x48_8 = 0;
    return this;
}
