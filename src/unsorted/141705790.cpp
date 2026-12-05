#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141705790.h"
#include "unsorted/1417057f0.h"
#include "unsorted/144d9a260.h"

void sub_141705790(void)
{
    struct class_1461c9e40 *v1;

    v1 = (struct class_1461c9e40 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1461c9e40 *)(v1))->ctor();
    }
    return;
}

struct class_1461c9e40 *class_1461c9e40::ctor()
{
    ((struct class_1461c9e10 *)((struct class_1461c9e10 *)this))->ctor();
    this->vt = ((struct class_1461c9e40_vtbl *)((void *)&g_1461c9e40));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
