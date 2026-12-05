#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145885490.h"
#include "unsorted/1422eb9c0.h"
#include "unsorted/144d9a260.h"

void sub_145885490(void)
{
    struct class_1461ae570 *v1;

    v1 = (struct class_1461ae570 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461ae570 *)(v1))->ctor();
    }
    return;
}

struct class_1461ae570 *class_1461ae570::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->vt = ((struct class_1461ae570_vtbl *)((void *)&g_1461ae570));
    return this;
}
