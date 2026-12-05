#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419176d0.h"
#include "unsorted/144d9a260.h"

void sub_1419176d0(void)
{
    struct class_14633f010 *v1;

    v1 = (struct class_14633f010 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14633f010 *)(v1))->ctor();
    }
    return;
}

struct class_14633f010 *class_14633f010::ctor()
{
    this->vt = ((struct class_14633f010_vtbl *)((void *)&g_14633f010));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
