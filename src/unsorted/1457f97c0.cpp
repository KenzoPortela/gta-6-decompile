#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f97c0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/142c20060.h"
#include "unsorted/144d9a260.h"

void sub_1457f97c0(void)
{
    struct class_146347f90 *v1;

    v1 = (struct class_146347f90 *)sub_144d9c160(240);
    if (v1 != NULL) {
        ((struct class_146347f90 *)(v1))->ctor();
    }
    return;
}

struct class_146347f90 *class_146347f90::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146347f90_vtbl *)((void *)&g_146347f90));
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_32 = 0xbf800000;
    return this;
}
