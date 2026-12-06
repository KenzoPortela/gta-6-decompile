#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145829780.h"
#include "unsorted/141ac00d0.h"
#include "unsorted/141ac0190.h"
#include "unsorted/143ba15b0.h"
#include "unsorted/144d9a260.h"

struct class_1465302c0 *sub_145829780(void)
{
    struct class_1465302c0 *v1;

    v1 = (struct class_1465302c0 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        ((struct class_1465302c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465302c0 *class_1465302c0::ctor()
{
    void *v1;

    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = (void *)this + 32;
    *(uint128_u *)v1 = 0;
    this->vt = (void *)&g_1465302c0;
    sub_141ac0190(v1);
    sub_141ac00d0(this->f0x28_64, 68);
    sub_141ac00d0(this->f0x28_64 + 32, 77);
    return this;
}
