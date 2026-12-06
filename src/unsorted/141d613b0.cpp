#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d613b0.h"
#include "unsorted/141b6f320.h"
#include "unsorted/14599c1c0.h"

struct class_1465470f0 *class_1465470f0::ctor()
{
    uint64_t v1;
    void *v2;

    ((struct class_146547000 *)((struct class_146547000 *)this))->ctor();
    this->vt = (void *)&g_1465470f0;
    v1 = 48;
    do {
        v2 = (void *)this + v1;
        *(uint64_u *)(v2 - 16) = 0xffffffff;
        *(uint64_u *)(v2 - 8) = 0;
        *(uint8_t *)v2 = 0;
        v1 = v1 + 24;
    } while (v1 != 6192);
    this->f0x1820_64 = 0;
    return this;
}
