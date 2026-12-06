#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141945960.h"
#include "unsorted/1411c4c90.h"
#include "unsorted/144d9a260.h"

struct class_1465ff2c0 *sub_141945960(void)
{
    struct class_1465ff2c0 *v1;

    v1 = (struct class_1465ff2c0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_1465ff2c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ff2c0 *class_1465ff2c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = (void *)&g_1465ff2c0;
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
