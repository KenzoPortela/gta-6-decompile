#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141711bf0.h"
#include "unsorted/144d9a260.h"

struct class_1461ae5b0 *sub_141711bf0(void)
{
    struct class_1461ae5b0 *v1;

    v1 = (struct class_1461ae5b0 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_1461ae5b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ae5b0 *class_1461ae5b0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    *(uint128_u *)((void *)this + 24) = 0;
    this->vt = (void *)&g_1461ae5b0;
    return this;
}
