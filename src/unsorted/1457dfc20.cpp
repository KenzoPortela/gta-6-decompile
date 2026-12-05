#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457dfc20.h"
#include "unsorted/14144ee20.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dd1870.h"
#include "unsorted/144d9a260.h"

void sub_1457dfc20(void)
{
    struct class_1463801c0 *v1;

    v1 = (struct class_1463801c0 *)sub_144d9c160(192);
    if (v1 != NULL) {
        ((struct class_1463801c0 *)(v1))->ctor();
    }
    return;
}

struct class_1463801c0 *class_1463801c0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_1463801c0_vtbl *)((void *)&g_1463801c0));
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_32 = 0x41400000;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    return this;
}
