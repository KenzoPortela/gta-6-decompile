#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b123b0.h"
#include "unsorted/14178a4d0.h"
#include "unsorted/1419fdcd0.h"
#include "unsorted/14333b390.h"
#include "unsorted/14333b3a0.h"
#include "unsorted/144d9a260.h"

void sub_145b123b0(void)
{
    struct class_1463f8c50 *v1;

    v1 = (struct class_1463f8c50 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_1463f8c50 *)(v1))->ctor();
    }
    return;
}

struct class_1463f8c50 *class_1463f8c50::ctor()
{
    ((struct class_14650f5e0 *)((struct class_14650f5e0 *)this))->ctor();
    this->vt = ((struct class_1463f8c50_vtbl *)((void *)&g_1463f8c50));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x5d_64 = 0;
    return this;
}
