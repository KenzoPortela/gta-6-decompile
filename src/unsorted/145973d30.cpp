#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973d30.h"
#include "unsorted/14069ba70.h"
#include "unsorted/144d9a260.h"

struct class_1465ffb70 *sub_145973d30(void)
{
    struct class_1465ffb70 *v1;

    v1 = (struct class_1465ffb70 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_1465ffb70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ffb70 *class_1465ffb70::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = (void *)&g_1465ffb70;
    this->f0x10_64 = 0xffffffffffffffff;
    return this;
}
