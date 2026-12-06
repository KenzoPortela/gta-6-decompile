#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141293cf0.h"
#include "unsorted/144d9a260.h"

struct class_146484750 *sub_141293cf0(void)
{
    struct class_146484750 *v1;

    v1 = (struct class_146484750 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_146484750 *)(v1))->ctor();
    }
    return v1;
}

struct class_146484750 *class_146484750::ctor()
{
    this->vt = (void *)&g_146484750;
    *(uint128_u *)((void *)this + 8) = 0;
    return this;
}
