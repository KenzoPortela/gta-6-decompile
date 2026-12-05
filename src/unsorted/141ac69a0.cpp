#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac69a0.h"
#include "unsorted/140008d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_141ac69a0(void)
{
    struct class_1466975b0 *v1;

    v1 = (struct class_1466975b0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_1466975b0 *)(v1))->ctor();
    }
    return;
}

struct class_1466975b0 *class_1466975b0::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1466975b0_vtbl *)((void *)&g_1466975b0));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_8 = 1;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x50_8 = 1;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x9f_8 = 0;
    this->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x78_64 = 0xffffffffffffffff;
    this->f0x80_16 = 0xffff;
    return this;
}
