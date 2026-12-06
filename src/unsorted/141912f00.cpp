#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141912f00.h"
#include "unsorted/144d9a260.h"

struct class_1463241e0 *sub_141912f00(void)
{
    struct class_1463241e0 *v1;

    v1 = (struct class_1463241e0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_1463241e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463241e0 *class_1463241e0::ctor()
{
    this->vt = (void *)&g_1463241e0;
    *(uint128_u *)((void *)this + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
